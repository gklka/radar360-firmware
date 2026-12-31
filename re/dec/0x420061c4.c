
void FUN_420061c4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int aiStack_80 [11];
  undefined1 uStack_54;
  
  puVar1 = DAT_42000548;
  if ((*(int *)PTR_PTR_42000574 == param_2) && (param_3 == 5)) {
    uVar4 = 0;
    if (param_4 != 0) {
      uVar4 = *(undefined1 *)(param_4 + 0x27);
    }
    uVar5 = *DAT_42000548;
    memw();
    *DAT_42000578 = uVar4;
    (*(code *)PTR_FUN_4200016c)(uVar5,0xffffffff);
    piVar2 = DAT_4200054c;
    if (*DAT_4200054c == 2) {
      *DAT_4200054c = 1;
      *(undefined1 *)(piVar2 + 1) = 0x14;
      *(undefined1 *)((int)piVar2 + 0x26) = 0;
    }
  }
  else {
    if (*(int *)PTR_PTR_42000580 != param_2) {
      return;
    }
    if (param_3 != 1) {
      if (param_3 != 0) {
        return;
      }
      (*(code *)PTR_FUN_4200016c)(*DAT_42000548,0xffffffff);
      (*(code *)PTR_FUN_420000b0)
                (DAT_42000558,0x10,PTR_s__d__d__d__d_42000584,*(undefined1 *)(param_4 + 4),
                 *(undefined1 *)(param_4 + 5),*(undefined1 *)(param_4 + 6),
                 *(undefined1 *)(param_4 + 7));
      piVar2 = DAT_4200054c;
      *DAT_4200054c = 2;
      *(undefined1 *)(piVar2 + 1) = 100;
      uVar6 = (*(code *)PTR_FUN_42000030)();
      iVar3 = (*DAT_42000034)((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),1000,0);
      piVar2[0x1f] = iVar3;
      aiStack_80[0] = param_3;
      iVar3 = (*(code *)PTR_FUN_42000590)(aiStack_80);
      if (iVar3 == 0) {
        *(undefined1 *)(piVar2 + 0x1e) = uStack_54;
      }
      (*(code *)PTR_FUN_420004c0)(*puVar1,0,0);
      (*(code *)PTR_FUN_4200058c)(*DAT_4200057c,1);
      FUN_42010ee4();
      return;
    }
    (*(code *)PTR_FUN_4200016c)(*DAT_42000548,0xffffffff);
    piVar2 = DAT_4200054c;
    if (*DAT_4200054c == 2) {
      *(undefined1 *)(DAT_4200054c + 1) = 0x14;
      *piVar2 = 1;
      *(undefined1 *)((int)piVar2 + 0x26) = 0;
    }
  }
  (*(code *)PTR_FUN_420004c0)(*puVar1,0,0);
  puVar1 = DAT_4200057c;
  (*(code *)PTR_FUN_42000588)(*DAT_4200057c,1);
  (*(code *)PTR_FUN_4200058c)(*puVar1,2);
  return;
}


