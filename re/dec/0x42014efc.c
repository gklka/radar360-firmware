
void FUN_42014efc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  FUN_4201c6d8();
  iVar1 = DAT_420013c0;
  if (*(int *)(DAT_420013c0 + 0x2268) != 0) {
    *(undefined4 *)(DAT_420013c0 + 0x14) = 0;
    *(int *)(iVar1 + 8) = param_1;
  }
  (*DAT_42000534)(DAT_42001450,0,0x48);
  uVar4 = DAT_4200145c;
  puVar3 = PTR_s__s_3c132944_0xc_42001458;
  uVar2 = DAT_42001454;
  *(undefined4 *)(iVar1 + 0x2254) = 0;
  *(undefined4 *)(iVar1 + 0x2480) = 0;
  *(int *)(iVar1 + 0x2484) = param_1 + param_2;
  (*(code *)PTR_FUN_420000b0)(uVar4,9,puVar3,uVar2);
  return;
}


