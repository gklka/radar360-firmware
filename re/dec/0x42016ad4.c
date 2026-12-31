
/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_42016ad4(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if ((*DAT_420013c0 == 0) || (iVar1 = (*(code *)PTR_FUN_420016e4)(*DAT_420013c0,1), iVar1 != 0)) {
    return 0;
  }
  uVar4 = (*(code *)PTR_FUN_42000030)();
  iVar1 = (*DAT_42000034)((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000,0);
  if (*(int *)(DAT_420014dc + 0x58) != 0) {
    uVar3 = iVar1 - *(int *)(DAT_420014dc + 0x58);
    if (uVar3 < 0x1e) {
      return 0;
    }
    uVar2 = (*DAT_42000234)((float)(int)((uVar3 < 0xfa) * uVar3 + (uint)(uVar3 >= 0xfa) * 0xfa) /
                            1.0,DAT_420016dc);
    (*(code *)PTR_FUN_42000bb0)(uVar2,DAT_420016e0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


