
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x420065b7) */
/* WARNING: Removing unreachable block (ram,0x420065ba) */
/* WARNING: Removing unreachable block (ram,0x420065bd) */
/* WARNING: Removing unreachable block (ram,0x420065e2) */
/* WARNING: Removing unreachable block (ram,0x420064d9) */
/* WARNING: Removing unreachable block (ram,0x420064e7) */
/* WARNING: Removing unreachable block (ram,0x420064e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_42006328(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char acStack_520 [33];
  char acStack_4ff [911];
  uint auStack_170 [8];
  undefined1 auStack_150 [88];
  undefined4 uStack_f8;
  undefined4 uStack_e8;
  int aiStack_b8 [34];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  uint uStack_24;
  
  FUN_42005a50(acStack_520);
  auStack_170[0] = (uint)*DAT_42000598;
  uStack_24 = auStack_170[0];
  if ((auStack_170[0] != 0) || (acStack_520[0] == '\0')) {
    FUN_420060d0(0);
    (*DAT_420005a0)(0);
    return;
  }
  uVar2 = (*_DAT_42000564)(acStack_520,0x20);
  (*DAT_42000424)(auStack_170,acStack_520,uVar2);
  uVar2 = (*_DAT_42000564)(acStack_4ff,0x40);
  (*DAT_42000424)(auStack_150,acStack_4ff,uVar2);
  uStack_f8 = 0;
  if (acStack_4ff[0] != '\0') {
    uStack_f8 = 3;
  }
  uStack_e8 = 3;
  iVar3 = (*(code *)PTR_LAB_42000568)(1);
  if (((iVar3 == 0) && (iVar3 = (*(code *)PTR_LAB_4200056c)(0,auStack_170), iVar3 == 0)) &&
     (iVar3 = (*(code *)PTR_LAB_42000570)(), puVar5 = DAT_42000548, iVar3 == 0)) {
    puStack_28 = DAT_42000548;
    (*(code *)PTR_FUN_4200016c)(*DAT_42000548,0xffffffff);
    puVar1 = DAT_4200054c;
    puStack_2c = DAT_4200054c;
    *DAT_4200054c = 1;
    uVar2 = *puVar5;
    *(undefined1 *)(puVar1 + 1) = 8;
    (*(code *)PTR_FUN_420004c0)(uVar2,0,0,0);
    FUN_420062f8(aiStack_b8);
    puVar5 = DAT_4200057c;
    if (aiStack_b8[0] == 2) {
      uStack_30 = DAT_4200036c;
      goto LAB_42006534;
    }
    uStack_30 = DAT_4200036c;
    uVar6 = uStack_24;
    goto LAB_42006560;
  }
  (*_DAT_420005a4)();
  (*_DAT_420005a8)();
  (*(code *)PTR_FUN_420000b8)(0x96);
  iVar3 = 3;
  do {
    iVar4 = FUN_420060d0(1);
    if (iVar4 == 0) break;
    iVar3 = iVar3 + -1;
    (*(code *)PTR_FUN_420000b8)(500);
  } while (iVar3 != 0);
  FUN_420062f8(aiStack_b8);
  puVar5 = DAT_4200057c;
  if (aiStack_b8[0] != 2) {
    puStack_28 = DAT_42000548;
    puStack_2c = DAT_4200054c;
    uStack_30 = DAT_4200036c;
    uVar6 = 1;
    goto LAB_42006560;
  }
  puStack_28 = DAT_42000548;
  puStack_2c = DAT_4200054c;
  uStack_30 = DAT_4200036c;
  do {
    iVar3 = (*(code *)PTR_LAB_42000568)(1);
    puVar1 = puStack_28;
    uVar6 = 1;
    if (iVar3 != 0) goto LAB_4200653c;
    (*(code *)PTR_FUN_4200016c)(*puStack_28,0xffffffff);
    uVar2 = *puVar1;
    *(undefined1 *)(puStack_2c + 0x20) = 0;
    *(undefined1 *)((int)puStack_2c + 0x57) = 0;
    (*(code *)PTR_FUN_420004c0)(uVar2,0,0,0);
LAB_42006534:
    do {
      uVar6 = uStack_24;
LAB_4200653c:
      FUN_4200b67c();
      do {
        (*(code *)PTR_FUN_420005ac)(*puVar5,2,1,0,1000);
        FUN_420062f8(aiStack_b8);
      } while (aiStack_b8[0] == 2);
LAB_42006560:
      do {
        puVar1 = puStack_28;
        if (uVar6 == 0) {
          (*(code *)PTR_FUN_4200016c)(*puStack_28,0xffffffff);
          *puStack_2c = 1;
          uVar2 = *puVar1;
          *(undefined1 *)(puStack_2c + 1) = 0x14;
          (*(code *)PTR_FUN_420004c0)(uVar2,0,0,0);
        }
        (*(code *)PTR_FUN_42000588)(*puVar5,2);
        (*_DAT_420005b0)();
        (*(code *)PTR_FUN_420005ac)(*puVar5,1,1,0,uStack_30);
        FUN_420062f8(aiStack_b8);
        if (aiStack_b8[0] != 2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        FUN_420062f8(aiStack_b8);
      } while (aiStack_b8[0] != 2);
    } while (uVar6 == 0);
  } while( true );
}


