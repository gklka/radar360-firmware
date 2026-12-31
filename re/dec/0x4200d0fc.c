
void FUN_4200d0fc(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (*(code *)PTR_FUN_42000164)(0x20,0x138,0x404);
  piVar3 = DAT_42000a90;
  *DAT_42000a90 = iVar4;
  iVar4 = (*(code *)PTR_FUN_42000530)(1);
  piVar1 = DAT_42000a40;
  *DAT_42000a40 = iVar4;
  iVar4 = (*(code *)PTR_FUN_420001f4)(1,0x30,0);
  piVar2 = DAT_42000a44;
  iVar5 = *piVar3;
  *DAT_42000a44 = iVar4;
  if (((iVar5 != 0) && (iVar5 = *piVar1, iVar5 != 0)) && (iVar4 != 0 && iVar5 != 0)) {
    iVar4 = (*(code *)PTR_FUN_42000110)
                      (PTR_FUN_42000b70,PTR_s_flight_route_42000b6c,DAT_42000b68,0,2,0,
                       iVar4 == 0 || iVar5 == 0);
    if (iVar4 == 1) {
      return;
    }
    iVar4 = *piVar2;
  }
  if (iVar4 != 0) {
    (*(code *)PTR_FUN_42000b74)();
  }
  if (*piVar1 != 0) {
    (*(code *)PTR_FUN_42000b74)();
  }
  (*(code *)PTR_FUN_42000138)(*piVar3);
  *piVar3 = 0;
  *piVar2 = 0;
  *piVar1 = 0;
  return;
}


