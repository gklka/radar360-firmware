
void FUN_420152c8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = (*(code *)PTR_FUN_42000030)();
  iVar2 = FUN_4201527c();
  iVar1 = DAT_420013c0;
  if (iVar2 == 0) {
    uVar4 = 0;
    uVar5 = 0;
    iVar2 = DAT_420013dc;
  }
  else {
    uVar4 = 0;
    iVar2 = DAT_420013c0 + 0x1800;
    uVar5 = 0;
    if (*(int *)(DAT_420013c0 + 0x1860) != 0) {
      iVar3 = (*DAT_42000034)((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),1000,0);
      uVar4 = 0;
      if (*(int *)(iVar1 + 0x2268) == 0) {
        uVar5 = *(uint *)(iVar1 + 0x14);
        uVar4 = ((*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 8)) - iVar3) * 0x100;
      }
      else {
        uVar5 = 3;
        iVar3 = *(int *)(iVar1 + 0x2480) - iVar3;
        if (0 < iVar3) {
          uVar4 = iVar3 * 0x100;
        }
      }
    }
  }
  memw();
  memw();
  *DAT_420014e4 = (*(uint *)(iVar2 + 0x5c) & 0xf) << 4 | uVar5 | uVar4;
  memw();
  return;
}


