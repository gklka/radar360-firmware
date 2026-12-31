#!/bin/bash
# Pull a verified backup from the Radar360 backup firmware, then send the device back to stock.
# Usage: tools/backup.sh <device-ip>
set -euo pipefail
IP=${1:?usage: backup.sh <device-ip>}
OUT="$(cd "$(dirname "$0")/.." && pwd)/backups/$(date +%Y%m%d-%H%M%S)"
mkdir -p "$OUT"
cd "$OUT"

echo "== info"
curl -fsS -m 30 "http://$IP/" -o info.json
python3 -I -m json.tool info.json

echo "== full flash dump (16 MB)"
curl -fS -m 900 "http://$IP/flash.bin" -o flash_full.bin
want=$(curl -fsS -m 300 "http://$IP/sha256" | tr -d '[:space:]')
got=$(shasum -a 256 flash_full.bin | cut -d' ' -f1)
echo "device $want"; echo "local  $got"
[ "$want" = "$got" ] || { echo "FULL DUMP MISMATCH"; exit 1; }

echo "== stock app image"
curl -fS -m 300 "http://$IP/app.bin" -o stock_app.bin
stock=$(python3 -I -c 'import json,sys;d=json.load(open("info.json"));print(d["stock"])')
want=$(python3 -I -c 'import json,sys;d=json.load(open("info.json"));print([p for p in d["partitions"] if p["label"]==sys.argv[1]][0]["sha256"])' "$stock")
# the reported SHA-256 is the hash appended to the image, covering everything before it
got=$(head -c $(( $(stat -f%z stock_app.bin) - 32 )) stock_app.bin | shasum -a 256 | cut -d' ' -f1)
echo "device $want"; echo "local  $got"
[ "$want" = "$got" ] || { echo "STOCK APP MISMATCH"; exit 1; }
ver=$(python3 -I -c 'import json,sys;d=json.load(open("info.json"));print([p for p in d["partitions"] if p["label"]==sys.argv[1]][0].get("version","unknown"))' "$stock")
mv stock_app.bin "radar21en-$ver-stock.bin"

curl -fsS -m 10 "http://$IP/log" -o device.log || true
echo "== sending the device back to stock"
curl -fsS -m 10 -X POST "http://$IP/rollback" || true
chmod 600 flash_full.bin   # contains the Wi-Fi password and settings (NVS)
echo "== saved to $OUT"
ls -l "$OUT"
