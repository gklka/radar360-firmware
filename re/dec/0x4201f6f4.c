
/* WARNING: Control flow encountered bad instruction data */

uint FUN_4201f6f4(uint param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_f0 [6];
  int local_d8 [7];
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  uint uStack_28;
  
  puVar2 = DAT_42001e3c;
  piVar5 = local_f0;
  uStack_70 = param_1 & 0xff;
  uStack_38 = (uint)*(byte *)(DAT_42001e3c + 0x34);
  if (uStack_38 == 0) {
    return 0;
  }
  if (((*(char *)((int)DAT_42001e3c + 0xd1) == '\0') &&
      (*(char *)((int)DAT_42001e3c + 0xd2) == '\0')) && (uStack_70 == 0)) {
    return uStack_38;
  }
  uStack_30 = (*(code *)PTR_FUN_42000030)();
  uVar3 = DAT_42001e58;
  uStack_28 = (uint)*(byte *)((int)puVar2 + 0xd1);
  uStack_34 = (uint)(((uint)puVar2[0x34] >> 8 & 0xffff) != 0);
  uVar1 = uStack_30;
  if (*(byte *)((int)puVar2 + 0xd1) != 0) {
    puVar2[0x1e] = puVar2[0x1e] + 1;
    iVar4 = FUN_4202f1e8(*puVar2,0x12,uVar3);
    if (iVar4 != 1) {
      puVar2[0x1d] = puVar2[0x1d] + 1;
      return 0;
    }
    *(undefined1 *)((int)puVar2 + 0xd1) = 0;
    uVar1 = uStack_30;
  }
  uVar3 = DAT_42001e50;
  uStack_30._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uStack_30._0_4_ = (undefined4)uVar1;
  if ((*(char *)((int)puVar2 + 0xd2) != '\0') || (uStack_34 != 0)) {
    puVar2[0x1f] = puVar2[0x1f] + 1;
    uStack_30 = uVar1;
    (*(code *)PTR_FUN_42000030)();
    (*DAT_42000424)(puVar2[0xf],puVar2[0x16],puVar2[0x15]);
    (*(code *)PTR_FUN_42000030)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  local_d8[0] = 0x168;
  local_d8[1] = 0x168;
  local_d8[2] = 0x168;
  local_d8[3] = 0x168;
  local_d8[4] = 0x168;
  local_d8[5] = 0x168;
  local_f0[0] = -1;
  uStack_80 = *(undefined4 *)PTR_DAT_42001e68;
  uStack_74 = *(undefined4 *)(PTR_DAT_42001e68 + 0xc);
  uStack_7c = *(undefined4 *)(PTR_DAT_42001e68 + 4);
  uStack_78 = *(undefined4 *)(PTR_DAT_42001e68 + 8);
  if (uStack_70 != 0) {
    (*DAT_42001e90)((undefined4)uStack_30,uStack_30._4_4_,DAT_42001e8c,0);
    uStack_30 = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar6 = local_d8;
  iVar4 = 0;
  do {
    if (*piVar6 <= *piVar5) {
      iStack_b4 = iVar4 + 0x3b;
      local_d8[6] = *piVar6;
      iStack_bc = iVar4;
      iStack_b8 = *piVar5;
      uStack_30 = uVar1;
      FUN_4202c8ec(uVar3,local_d8 + 6);
      FUN_42025e98(puVar2[2],local_d8 + 6);
      uVar1 = uStack_30;
    }
    iVar4 = iVar4 + 0x3c;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar4 != 0x168);
  uStack_30 = uVar1;
  (*(code *)PTR_FUN_42000030)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


