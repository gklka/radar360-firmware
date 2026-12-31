
void FUN_420083c0(void)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  byte *pbVar22;
  int *piVar23;
  int iVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  uint uVar28;
  undefined8 uVar29;
  float fStack_1530;
  uint *puStack_152c;
  undefined8 uStack_1528;
  uint auStack_1520 [10];
  undefined4 auStack_14f8 [2];
  undefined1 auStack_14f0 [4];
  undefined4 auStack_14ec [21];
  undefined4 uStack_1498;
  undefined4 uStack_1494;
  undefined4 uStack_1490;
  uint *puStack_148c;
  undefined4 uStack_1488;
  int aiStack_1460 [2];
  undefined1 auStack_1457 [93];
  char cStack_13fa;
  undefined4 uStack_13c8;
  undefined4 uStack_13c4;
  undefined4 uStack_13c0;
  uint *puStack_13bc;
  char cStack_13b8;
  uint auStack_1310 [7];
  undefined1 auStack_12f3 [19];
  undefined4 auStack_12e0 [15];
  undefined4 uStack_12a4;
  uint uStack_a20;
  int iStack_a1c;
  undefined4 uStack_a14;
  undefined1 uStack_a0f;
  undefined2 uStack_a0e;
  undefined4 uStack_a0c;
  undefined4 uStack_a08;
  undefined2 uStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  char cStack_8e4;
  undefined2 uStack_41a;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined2 uStack_40c;
  undefined4 uStack_348;
  undefined4 uStack_1b4;
  undefined1 auStack_120 [108];
  undefined4 uStack_b4;
  int iStack_30;
  
  FUN_4200d0fc();
  FUN_42005a50((int)auStack_1520 + DAT_420002dc);
  (*(code *)PTR_FUN_4200016c)(*DAT_42000878,0xffffffff);
  if (cStack_8e4 != '\0') {
    FUN_42007a84(0);
  }
  FUN_42007ed8(0);
  (*(code *)PTR_FUN_420004c0)(*DAT_42000878,0,0);
  uVar8 = (*(code *)PTR_FUN_420000c8)(0);
  bVar4 = 0;
  memw();
  *DAT_4200087c = uVar8;
  iVar16 = 0;
  puVar15 = auStack_120;
LAB_42008437:
  iVar9 = FUN_42006878();
  FUN_42005a50(DAT_42000880);
  if (!(bool)(bVar4 ^ 1)) goto LAB_4200846a;
  if (iVar9 != 0) {
    *DAT_42000884 = 0;
    memw();
    *PTR_DAT_42000888 = 1;
    do {
      iVar9 = FUN_42010fe8();
      if (iVar9 == 0) {
        (*(code *)PTR_FUN_4200016c)(*DAT_42000878,0xffffffff);
        memw();
        if (*DAT_42000890 == 0) {
          uVar8 = *DAT_42000780;
          memw();
          *(uint *)((int)auStack_1520 + DAT_42000944 + -0x10) = (uint)(byte)*PTR_DAT_42000888;
          memw();
          *PTR_DAT_42000888 = 0;
          (*(code *)PTR_FUN_4200016c)(uVar8,0xffffffff);
          cVar2 = *(char *)(DAT_42000838 + 0x12);
          cVar3 = *(char *)(DAT_4200090c + 0x2f);
          (*(code *)PTR_FUN_420004c0)(*DAT_42000780,0,0,0);
          iVar9 = (*(code *)PTR_FUN_42000808)();
          memw();
          if (((-1 < iVar9 - *DAT_42000830) && (*(char *)(DAT_42000910 + 0x14) != '\0')) &&
             ((memw(), *PTR_DAT_4200082c != '\0' ||
              ((cVar2 == '\0' &&
               ((uint)(CONCAT44(iVar16 * DAT_42000898,iVar16 * DAT_42000898) >> 1) <= DAT_4200089c))
              )))) {
            memw();
            *PTR_DAT_4200082c = 0;
            FUN_42007a84(1);
          }
          memw();
          if ((-1 < iVar9 - *DAT_42000850) &&
             ((memw(), *PTR_DAT_4200084c != '\0' ||
              ((cVar3 == '\0' &&
               ((uint)(CONCAT44(iVar16 * DAT_42000898,iVar16 * DAT_42000898) >> 1) <= DAT_4200089c))
              )))) {
            memw();
            *PTR_DAT_4200084c = 0;
            FUN_42007ed8(1);
          }
          memw();
          if (*DAT_42000890 != 0) goto LAB_420094c8;
          auStack_1520[0] = (uint)*DAT_42000890;
          *(undefined4 *)((int)auStack_1520 + DAT_42000950 + -0x10) = 0;
          iVar20 = (int)auStack_1520 + DAT_420008a4;
          *(int *)((int)auStack_1520 + DAT_4200091c + -0x10) = iVar16;
          iVar9 = 0;
          goto LAB_420085eb;
        }
        (*(code *)PTR_FUN_420004c0)(*DAT_42000878,0,0,0);
        (*(code *)PTR_FUN_420005ac)(*DAT_4200088c,1,1,0,1000);
      }
      else {
        (*(code *)PTR_FUN_420005ac)(*DAT_4200088c,1,1,0,100);
      }
      iVar9 = FUN_42006878();
      FUN_42005a50(DAT_42000880);
LAB_4200846a:
    } while (iVar9 != 0);
  }
  bVar4 = 0;
  uVar8 = (*(code *)PTR_FUN_420000c8)(0);
  uVar25 = *DAT_4200088c;
  memw();
  *DAT_4200087c = uVar8;
  uVar28 = 1000;
  goto LAB_4200952a;
LAB_420085eb:
  do {
    uVar25 = *(undefined4 *)(DAT_42000880 + 0x8c);
    uVar8 = *(undefined4 *)(DAT_42000880 + 0x98);
    *(undefined4 *)((int)auStack_1520 + DAT_42000920 + -0x10) = *(undefined4 *)(DAT_42000880 + 0x88)
    ;
    *(undefined4 *)((int)&puStack_152c + DAT_42000920) = uVar25;
    puVar17 = (undefined4 *)(PTR_PTR_420008a0 + iVar9 * 4);
    uVar29 = (*DAT_420002bc)(uVar8);
    puStack_152c = *(uint **)(DAT_42000880 + 0x94);
    uStack_1528 = uVar29;
    fStack_1530 = (float)*(undefined4 *)(DAT_42000880 + 0x90);
    (*(code *)PTR_FUN_420000b0)
              (iVar20,0xc0,*puVar17,*(uint **)(DAT_42000880 + 0x94),
               *(undefined4 *)((int)auStack_1520 + DAT_42000920 + -0x10),
               *(undefined4 *)((int)&puStack_152c + DAT_42000920));
    uStack_348 = 0;
    *(undefined4 *)(puVar15 + 0x6c) = 0;
    uStack_1b4 = 0;
    iVar16 = FUN_42007724(iVar20);
    iVar10 = FUN_42007848(iVar16,iVar20,DAT_420008b4,(int)auStack_1520 + DAT_420008b0,
                          (int)auStack_1520 + DAT_420008ac,(int)auStack_1520 + DAT_420008a8);
    if (iVar16 != 0) {
      *(int *)((int)auStack_1520 + DAT_42000920 + -0x10) = iVar10;
      FUN_4207a240(iVar16);
      iVar10 = *(int *)((int)auStack_1520 + DAT_42000920 + -0x10);
    }
    uVar8 = *(undefined4 *)(puVar15 + 0x6c);
    if (iVar10 != 0) {
      uVar26 = *(undefined4 *)(DAT_42000880 + 0x94);
      uVar25 = *(undefined4 *)(DAT_42000880 + 0x98);
      *(undefined4 *)((int)auStack_1520 + DAT_42000920 + -0x10) =
           *(undefined4 *)(DAT_42000880 + 0x90);
      *(undefined4 *)((int)&puStack_152c + DAT_42000920) = uVar26;
      uVar26 = *(undefined4 *)(DAT_42000880 + 0x8c);
      *(undefined4 *)((int)auStack_1520 + DAT_42000918 + -0x10) =
           *(undefined4 *)(DAT_42000880 + 0x88);
      *(undefined4 *)((int)&puStack_152c + DAT_42000918) = uVar26;
      puStack_152c = auStack_1520;
      fStack_1530 = (float)uVar25;
      iVar16 = FUN_42003c40(uVar8,uStack_1b4,
                            *(undefined4 *)((int)auStack_1520 + DAT_42000918 + -0x10),
                            *(undefined4 *)((int)&puStack_152c + DAT_42000918),
                            *(undefined4 *)((int)auStack_1520 + DAT_42000920 + -0x10),
                            *(undefined4 *)((int)&puStack_152c + DAT_42000920));
      if (iVar16 != 0) {
        *(undefined4 *)((int)auStack_1520 + DAT_42000914 + -0x10) = uVar8;
        iVar16 = *(int *)((int)auStack_1520 + DAT_4200091c + -0x10);
        iVar9 = *(int *)(PTR_PTR_420008b8 + iVar9 * 4);
        *(undefined4 *)((int)auStack_1520 + DAT_42000918 + -0x10) = *DAT_42000780;
        uVar28 = uStack_a20;
        if (iVar9 == 0) goto LAB_4200886e;
        if (uStack_a20 == 0) goto LAB_420087f3;
        bVar4 = *(byte *)(DAT_42000880 + 0xa2);
        cVar2 = *(char *)(DAT_42000910 + 0x1d);
        uVar21 = 0;
        *(uint *)((int)auStack_1520 + DAT_42000920 + -0x10) = (uint)*(ushort *)(DAT_42000880 + 0x9e)
        ;
        *(uint *)((int)auStack_1520 + DAT_42000950 + -0x10) = (uint)*(ushort *)(DAT_42000880 + 0xa0)
        ;
        puVar12 = auStack_1520;
        *(int *)((int)auStack_1520 + DAT_4200091c + -0x10) = iVar16;
        uVar19 = 0;
        *(undefined1 **)((int)auStack_1520 + DAT_42000954 + -0x10) = puVar15;
        goto LAB_420087d8;
      }
    }
    *(int *)((int)auStack_1520 + DAT_42000950 + -0x10) = *DAT_420007ec;
    (*(code *)PTR_FUN_42000138)(uVar8);
    *(undefined4 *)(puVar15 + 0x6c) = 0;
    bVar1 = iVar9 != 1;
    iVar9 = 1;
  } while (bVar1);
  iVar16 = *(int *)((int)auStack_1520 + DAT_4200091c + -0x10);
  *(undefined4 *)((int)auStack_1520 + DAT_42000918 + -0x10) = *DAT_42000780;
  *(undefined4 *)((int)auStack_1520 + DAT_42000914 + -0x10) = 0;
LAB_4200886e:
  (*(code *)PTR_FUN_4200016c)(*(undefined4 *)((int)auStack_1520 + DAT_42000918 + -0x10),0xffffffff);
  iVar9 = DAT_42000838;
  piVar23 = DAT_4200078c;
  *(undefined4 *)(DAT_42000838 + 8) = uStack_348;
  iVar20 = *piVar23;
  *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)((int)auStack_1520 + DAT_42000950 + -0x10);
  puVar17 = DAT_42000780;
  *DAT_4200078c = iVar20 + 1;
  uVar8 = *puVar17;
  *(int *)(DAT_42000838 + 4) = iVar20 + 1;
  (*(code *)PTR_FUN_420004c0)(uVar8,0,0);
LAB_420088b8:
  (*(code *)PTR_FUN_42000138)(*(undefined4 *)((int)auStack_1520 + DAT_42000914 + -0x10));
  memw();
  if (*DAT_42000890 != 0) goto LAB_420094c8;
  (*(code *)PTR_FUN_4200016c)(*DAT_42000780,0xffffffff);
  cVar2 = *(char *)(DAT_420008bc + 200);
  (*(code *)PTR_FUN_420004c0)(*DAT_42000780,0,0,0);
  if (((cVar2 == '\x01') && (*(int *)((int)auStack_1520 + DAT_42000944 + -0x10) == 0)) &&
     (DAT_420008c0 < (uint)(CONCAT44(iVar16 * DAT_42000898,iVar16 * DAT_42000898) >> 2))) {
    memw();
    if (*DAT_42000890 != 0) goto LAB_420094c8;
LAB_42008934:
    if (*DAT_42000884 != 0) {
      iVar9 = (*(code *)PTR_FUN_42000808)();
      if (iVar9 - *DAT_42000884 < 0) goto LAB_420094c8;
    }
  }
  else {
    FUN_42005a50(auStack_1520);
    if (cStack_13b8 == '\0') {
      uVar8 = uStack_13c0;
      puVar12 = puStack_13bc;
    }
    else {
      uVar8 = uStack_1490;
      puVar12 = puStack_148c;
    }
    (*(code *)PTR_FUN_4200016c)(*DAT_42000780,0xffffffff);
    iVar9 = *DAT_420008c4;
    *(undefined1 *)(DAT_420008bc + 0xc9) = 1;
    *DAT_420008c4 = iVar9 + 1;
    iVar9 = (*(code *)PTR_FUN_42000808)();
    piVar23 = DAT_420008c4;
    uVar25 = *DAT_42000780;
    DAT_420008c4[3] = 0;
    *(undefined1 *)(piVar23 + 4) = 0;
    piVar23[1] = iVar9;
    (*(code *)PTR_FUN_420004c0)(uVar25,0,0);
    uStack_1528._0_4_ = 3;
    fStack_1530 = (float)uVar8;
    puStack_152c = puVar12;
    (*(code *)PTR_FUN_420000b0)
              ((int)auStack_1520 + DAT_420008a4,0x300,
               PTR_s_https___api_open_meteo_com_v1_fo_420008c8);
    uStack_1b4 = 0;
    *(undefined4 *)(puVar15 + 0x70) = 0;
    *(undefined4 *)(puVar15 + 0x6c) = 0;
    *(undefined4 *)((int)auStack_1520 + DAT_420008a8) = 0;
    iVar20 = (int)auStack_1520 + DAT_420008a4;
    iVar9 = FUN_42007724(iVar20);
    iVar20 = FUN_42007848(iVar9,iVar20,DAT_4200010c,(int)auStack_1520 + DAT_420008cc,
                          (int)auStack_1520 + DAT_420008b0,(int)auStack_1520 + DAT_420008ac);
    if (iVar9 != 0) {
      FUN_4207a240(iVar9);
    }
    iVar9 = DAT_420008a8;
    iVar10 = *DAT_420007ec;
    uVar8 = *(undefined4 *)(puVar15 + 0x70);
    if (iVar20 == 0) {
      (*(code *)PTR_FUN_42000138)(uVar8);
      (*(code *)PTR_FUN_4200016c)(*DAT_42000780,0xffffffff);
LAB_42008adc:
      iVar9 = DAT_420008bc;
      *(undefined4 *)(DAT_420008bc + 0xc4) = uStack_1b4;
      piVar23 = DAT_420008c4;
      *(undefined1 *)(iVar9 + 0xc9) = 0;
      piVar23[3] = iVar10;
      *(char *)(piVar23 + 4) = (char)iVar20;
    }
    else {
      iVar24 = (int)auStack_1520 + DAT_420008a8;
      uVar25 = *(undefined4 *)(puVar15 + 0x6c);
      *(undefined4 *)((int)auStack_1520 + DAT_42000920 + -0x10) = uVar8;
      iVar14 = FUN_42004af8(uVar8,uVar25,iVar24);
      uVar8 = *DAT_42000780;
      uVar25 = *(undefined4 *)((int)auStack_1520 + DAT_42000920 + -0x10);
      if (iVar14 == 0) {
        (*(code *)PTR_FUN_42000138)(uVar25);
        (*(code *)PTR_FUN_4200016c)(uVar8,0xffffffff);
        goto LAB_42008adc;
      }
      (*(code *)PTR_FUN_42000138)(uVar25);
      (*(code *)PTR_FUN_4200016c)(uVar8,0xffffffff);
      iVar20 = DAT_420008bc;
      iVar14 = *DAT_4200078c;
      *DAT_4200078c = iVar14 + 1;
      *(int *)((int)aiStack_1460 + iVar9) = iVar14 + 1;
      auStack_1457[iVar9] = 0;
      (*DAT_42000424)(iVar20,iVar24,0xcc);
      piVar23 = DAT_420008c4;
      DAT_420008c4[3] = iVar10;
      *(undefined1 *)(piVar23 + 4) = 0;
      iVar9 = (*(code *)PTR_FUN_42000808)();
      DAT_420008c4[2] = iVar9;
    }
    (*(code *)PTR_FUN_420004c0)(*DAT_42000780,0,0);
    memw();
    if (*DAT_42000890 != 0) goto LAB_420094c8;
    if (*(int *)((int)auStack_1520 + DAT_42000944 + -0x10) == 0) goto LAB_42008934;
  }
  iVar9 = FUN_42006878();
  if (iVar9 == 0) {
    (*(code *)PTR_FUN_4200016c)(*DAT_42000780,0xffffffff);
    piVar23 = DAT_4200078c;
    iVar9 = DAT_42000788;
    uVar8 = *DAT_42000780;
    *(undefined1 *)(DAT_4200090c + 0x2d) = 0;
    iVar20 = *piVar23;
    *(undefined4 *)(DAT_42000788 + 0x228) = 0;
    *(undefined4 *)(iVar9 + 0x21c) = 0x107;
    *DAT_4200078c = iVar20 + 1;
    *(int *)(iVar9 + 0x224) = iVar20 + 1;
    (*(code *)PTR_FUN_420004c0)(uVar8,0,0,0);
    iVar9 = (*(code *)PTR_FUN_42000808)();
    *DAT_42000884 = iVar9 + DAT_4200059c;
    goto LAB_420094c8;
  }
  FUN_42005a50(auStack_1520);
  uVar26 = (*DAT_42000234)(uStack_12a4,DAT_42000870);
  uVar25 = uStack_13c4;
  uVar8 = uStack_1494;
  uStack_1488 = uVar26;
  cStack_13fa = '\x01';
  if (cStack_13b8 == '\0') {
    *(undefined4 *)((int)auStack_1520 + DAT_42000964 + -0x10) = uStack_13c8;
    *(undefined4 *)((int)&puStack_152c + DAT_42000964) = uVar25;
    puVar12 = puStack_13bc;
    *(undefined4 *)((int)auStack_1520 + DAT_42000968 + -0x10) = uStack_13c0;
    *(uint **)((int)&puStack_152c + DAT_42000968) = puVar12;
  }
  else {
    *(undefined4 *)((int)auStack_1520 + DAT_42000964 + -0x10) = uStack_1498;
    *(undefined4 *)((int)&puStack_152c + DAT_42000964) = uVar8;
    puVar12 = puStack_148c;
    *(undefined4 *)((int)auStack_1520 + DAT_42000968 + -0x10) = uStack_1490;
    *(uint **)((int)&puStack_152c + DAT_42000968) = puVar12;
  }
  uVar28 = FUN_42003820(*(undefined4 *)((int)auStack_1520 + DAT_42000964 + -0x10),
                        *(undefined4 *)((int)&puStack_152c + DAT_42000964),uVar26);
  uVar8 = DAT_420002c8;
  if (cStack_13fa != '\0') {
    uVar8 = FUN_4200395c(*(undefined4 *)((int)auStack_1520 + DAT_42000964 + -0x10),
                         *(undefined4 *)((int)&puStack_152c + DAT_42000964),uStack_1488,uVar28,
                         DAT_4200079c);
  }
  *(uint *)((int)auStack_1520 + DAT_42000960 + -0x10) = uVar28;
  if (1 < uVar28) {
    uVar21 = uVar28 - 1 & 0xff;
    *(uint *)((int)auStack_1520 + DAT_42000960 + -0x10) =
         (uVar21 < 7) * uVar21 + (uint)(uVar21 >= 7) * 7;
  }
  iVar9 = *(int *)((int)auStack_1520 + DAT_42000960 + -0x10);
  uVar8 = (*(code *)PTR_FUN_42000974)(uVar8,uVar28 - iVar9);
  *(undefined4 *)(puVar15 + 0x88) = uVar8;
  *(undefined4 *)(puVar15 + 0x84) = 0;
  (*DAT_42000424)((int)auStack_1520 + DAT_420008d4,(int)auStack_1520 + DAT_420008d0,4);
  uVar28 = FUN_42007218(*(undefined4 *)((int)auStack_1520 + DAT_42000964 + -0x10),
                        *(undefined4 *)((int)&puStack_152c + DAT_42000964),
                        *(undefined4 *)((int)auStack_1520 + DAT_42000968 + -0x10),
                        *(undefined4 *)((int)&puStack_152c + DAT_42000968),iVar9);
  uVar21 = *(uint *)(puVar15 + 0x84);
  *(undefined4 *)(puVar15 + 0x80) = 0;
  *(undefined4 *)(puVar15 + 0x7c) = 0;
  *(undefined4 *)(puVar15 + 0x78) = 0;
  *(undefined4 *)((int)auStack_1520 + DAT_420008a4) = 0;
  (*(code *)PTR_FUN_4200016c)(*DAT_42000780,0xffffffff);
  iVar9 = *DAT_4200078c;
  uVar8 = *DAT_42000780;
  *(undefined1 *)(DAT_4200090c + 0x2d) = 1;
  *DAT_4200078c = iVar9 + 1;
  *(int *)(DAT_42000788 + 0x224) = iVar9 + 1;
  (*(code *)PTR_FUN_420004c0)(uVar8,0,0);
  iVar9 = FUN_42007724(PTR_s_https___api_rainviewer_com_publi_420008d8);
  iVar20 = FUN_42007848(iVar9,PTR_s_https___api_rainviewer_com_publi_420008d8,DAT_4200010c,
                        (int)auStack_1520 + DAT_420008e4,(int)auStack_1520 + DAT_420008e0,
                        (int)auStack_1520 + DAT_420008dc);
  if (iVar9 != 0) {
    FUN_4207a240(iVar9);
  }
  iVar9 = DAT_420008a4;
  uVar8 = *(undefined4 *)(puVar15 + 0x80);
  if (iVar20 != 0) {
    iVar20 = FUN_420048c8(uVar8,*(undefined4 *)(puVar15 + 0x7c),(int)auStack_1520 + DAT_420008a4);
    if (iVar20 != 0) {
      uVar25 = *DAT_42000780;
      *(uint *)((int)auStack_1520 + DAT_42000920 + -0x10) = uVar28 ^ uVar21;
      (*(code *)PTR_FUN_42000138)(uVar8);
      uVar8 = *(undefined4 *)((int)auStack_1520 + DAT_42000920 + -0x10);
      auStack_12f3[iVar9] = 1;
      *(undefined4 *)((int)auStack_1310 + iVar9 + 0x10) = uVar8;
      (*(code *)PTR_FUN_4200016c)(uVar25,0xffffffff);
      uVar21 = 0;
      uVar28 = *(uint *)((int)auStack_1310 + iVar9);
      *(undefined4 *)((int)auStack_1310 + iVar9 + 4) = 0;
      iVar20 = *(int *)((int)auStack_1520 + DAT_42000920 + -0x10);
      if (uVar28 != 0) {
        puVar18 = auStack_14f0 + iVar9;
        *(int *)((int)auStack_1520 + DAT_42000920 + -0x10) = iVar16;
        do {
          iVar16 = DAT_42000784;
          do {
            if ((*(int *)(iVar16 + 0x54) != 0) && (iVar20 == *(int *)(iVar16 + 0x50))) {
              iVar9 = (*DAT_42000404)(puVar18,iVar16);
              if (iVar9 == 0) {
                *(int *)((int)auStack_1310 + DAT_420008a4 + 4) =
                     *(int *)((int)auStack_1310 + DAT_420008a4 + 4) + 1;
                *(uint *)((int)auStack_1310 + DAT_420008a4 + 8) =
                     *(uint *)((int)auStack_1310 + DAT_420008a4 + 8) |
                     1 << 0x20 - (0x20 - (uVar21 & 0x1f));
                break;
              }
            }
            iVar16 = iVar16 + 0x58;
          } while (DAT_420007a0 != iVar16);
          uVar21 = uVar21 + 1;
          puVar18 = puVar18 + 0x50;
        } while (uVar21 != uVar28);
        iVar16 = *(int *)((int)auStack_1520 + DAT_42000920 + -0x10);
      }
      iVar9 = DAT_42000788;
      *(int *)((int)auStack_1520 + DAT_42000944 + -0x10) = iVar20;
      iVar20 = *DAT_4200078c;
      iVar10 = (int)auStack_1520 + DAT_420008a4;
      uVar5 = *(undefined2 *)(DAT_4200090c + 0x2e);
      *(int *)((int)auStack_1310 + DAT_420008a4 + 0x14) = iVar20 + 1;
      uVar27 = *(undefined4 *)(DAT_42000788 + 0x238);
      uVar25 = *(undefined4 *)(DAT_42000788 + 0x234);
      uVar6 = *(undefined2 *)(DAT_4200090c + 0x3c);
      uStack_41a = uVar5;
      auStack_12f3[DAT_420008a4 + 3] = *(undefined1 *)(DAT_4200090c + 0x30);
      uVar26 = *(undefined4 *)(DAT_42000788 + 0x240);
      uVar8 = *(undefined4 *)(DAT_42000788 + 0x244);
      *(int *)((int)auStack_1520 + DAT_42000920 + -0x10) = iVar10;
      uStack_414 = uVar25;
      uStack_410 = uVar27;
      uStack_40c = uVar6;
      *(undefined4 *)((int)auStack_12e0 + DAT_420008a4) = uVar26;
      *(undefined4 *)((int)auStack_12e0 + DAT_420008a4 + 4) = uVar8;
      *DAT_4200078c = iVar20 + 1;
      (*DAT_42000424)(iVar9,iVar10,0x248);
      (*(code *)PTR_FUN_420004c0)(*DAT_42000780,0,0);
      iVar9 = *(int *)((int)auStack_1520 + DAT_42000920 + -0x10);
      uVar28 = *(uint *)(iVar9 + 0x210);
      if (uVar28 == 0) {
        (*(code *)PTR_FUN_4200016c)(*DAT_42000780,0xffffffff);
        iVar20 = FUN_420076b0();
        iVar9 = DAT_42000788;
        *(int *)(DAT_42000788 + 0x214) = iVar20;
        iVar10 = *(int *)(iVar9 + 0x210);
        *(undefined1 *)(DAT_4200090c + 0x2d) = 0;
        iVar9 = DAT_42000788;
        if (iVar20 == iVar10) goto LAB_4200953c;
        *(undefined4 *)(DAT_42000788 + 0x228) = 0;
        *(undefined4 *)(iVar9 + 0x21c) = 0;
        iVar20 = (*(code *)PTR_FUN_42000808)();
        iVar9 = DAT_4200059c;
      }
      else {
        *(undefined4 *)((int)auStack_1520 + DAT_42000924 + -0x10) = 0;
        *(undefined4 *)((int)auStack_1520 + DAT_42000928 + -0x10) = 0;
        *(undefined4 *)((int)auStack_1520 + DAT_42000930 + -0x10) = 0;
        *(int *)((int)auStack_1520 + DAT_4200095c + -0x10) = (int)auStack_1520 + DAT_420008ac;
        puVar18 = auStack_120;
        *(int *)((int)auStack_1520 + DAT_42000958 + -0x10) = (int)auStack_1520 + DAT_420008dc;
        iStack_30 = iVar16;
        *(undefined4 *)((int)auStack_1520 + DAT_42000940 + -0x10) =
             *(undefined4 *)((int)auStack_1520 + DAT_42000944 + -0x10);
        *(int *)((int)auStack_1520 + DAT_42000934 + -0x10) = iVar9;
        *(undefined1 **)((int)auStack_1520 + DAT_4200092c + -0x10) = puVar15;
        do {
          memw();
          iVar16 = *(int *)((int)auStack_1520 + DAT_42000930 + -0x10);
          if (*DAT_42000890 != 0) break;
          iVar9 = FUN_42006878();
          if (iVar9 == 0) break;
          iVar9 = *(int *)((int)auStack_1520 + DAT_42000934 + -0x10) +
                  ((uVar28 - 1) - iVar16) * 0x50 + 0x30;
          *(int *)((int)auStack_1520 + DAT_4200093c + -0x10) = iVar9;
          iVar16 = FUN_42007660(iVar9,*(undefined4 *)((int)auStack_1520 + DAT_42000940 + -0x10));
          if (iVar16 == 0) {
            uStack_1528._4_4_ = *(undefined4 *)((int)&puStack_152c + DAT_42000968);
            uStack_1528._0_4_ = *(undefined4 *)((int)auStack_1520 + DAT_42000968 + -0x10);
            puStack_152c = *(uint **)((int)&puStack_152c + DAT_42000964);
            fStack_1530 = (float)*(undefined4 *)((int)auStack_1520 + DAT_42000964 + -0x10);
            uVar8 = *(undefined4 *)((int)auStack_1520 + DAT_4200095c + -0x10);
            (*(code *)PTR_FUN_420000b0)
                      (uVar8,0x100,PTR_s_https___tilecache_rainviewer_com_420008e8,iVar9,
                       *(undefined4 *)((int)auStack_1520 + DAT_42000960 + -0x10));
            *(undefined4 *)(puVar18 + 0x80) = 0;
            *(undefined4 *)(puVar18 + 0x7c) = 0;
            *(undefined4 *)(puVar18 + 0x78) = 0;
            iVar16 = FUN_42007724(uVar8);
            iVar9 = FUN_42007848(iVar16,uVar8,DAT_420008ec,(int)auStack_1520 + DAT_420008e4,
                                 (int)auStack_1520 + DAT_420008e0,
                                 *(undefined4 *)((int)auStack_1520 + DAT_42000958 + -0x10));
            if (iVar16 != 0) {
              FUN_4207a240(iVar16);
            }
            piVar23 = (int *)((int)auStack_1520 + DAT_42000938 + -0x10);
            *piVar23 = *(int *)(puVar18 + 0x80);
            if (iVar9 != 0) {
              iVar16 = *piVar23;
              uVar28 = *(uint *)(puVar18 + 0x7c);
              if ((iVar16 != 0) && (7 < uVar28)) {
                iVar20 = (*DAT_42000978)(iVar16,PTR_DAT_420008f0,8);
                iVar9 = DAT_420008a8;
                *(int *)((int)auStack_1520 + DAT_42000954 + -0x10) = iVar20;
                if (iVar20 == 0) {
                  iVar20 = (int)auStack_1520 + DAT_420008a8;
                  *(undefined4 *)((int)auStack_1520 + DAT_42000944 + -0x10) =
                       *(undefined4 *)(puVar18 + 0x88);
                  FUN_4203476c(iVar20);
                  *(undefined4 *)((int)auStack_14ec + iVar9) = DAT_4200067c;
                  *(undefined4 *)((int)auStack_14f8 + iVar9) = 0;
                  *(undefined4 *)((int)auStack_1520 + iVar9 + 8) = DAT_420008f4;
                  *(undefined4 *)(puVar18 + 0x74) = 0;
                  *(undefined4 *)(puVar18 + 0x70) = 0;
                  *(undefined4 *)(puVar18 + 0x6c) = 0;
                  iVar16 = FUN_4203398c((int)auStack_1520 + DAT_420008b0,
                                        (int)auStack_1520 + DAT_420008f8,
                                        (int)auStack_1520 + DAT_420008cc,iVar20,iVar16,uVar28);
                  *(int *)((int)auStack_1520 + DAT_42000948 + -0x10) = iVar16;
                  FUN_420347fc(iVar20);
                  if (iVar16 == 0) {
                    if (*(int *)(puVar18 + 0x6c) != 0) {
                      if ((*(int *)(puVar18 + 0x74) == 0x100) && (*(int *)(puVar18 + 0x70) == 0x100)
                         ) {
                        iVar16 = (*(code *)PTR_FUN_42000038)(DAT_420008fc,0x404);
                        *(int *)((int)auStack_1520 + DAT_4200091c + -0x10) = iVar16;
                        if (iVar16 != 0) {
                          *(undefined4 *)((int)auStack_1520 + DAT_42000950 + -0x10) =
                               *(undefined4 *)(*(int *)(puVar18 + 0x6c) + 0x10);
                          if ((DAT_420002b0 <
                               ABS(*(float *)((int)auStack_1520 + DAT_42000944 + -0x10))) ||
                             (*(float *)((int)auStack_1520 + DAT_42000944 + -0x10) <= 0.0)) {
                            *(undefined4 *)((int)auStack_1520 + DAT_42000944 + -0x10) = DAT_420002c8
                            ;
                          }
                          *(undefined4 *)((int)auStack_1520 + DAT_42000918 + -0x10) = 0;
                          iVar16 = 0;
                          *(undefined1 **)((int)auStack_1520 + DAT_4200094c + -0x10) = puVar18;
                          do {
                            while( true ) {
                              *(int *)((int)auStack_1520 + DAT_42000914 + -0x10) = iVar16;
                              fVar11 = (float)(*DAT_42000234)((float)iVar16 / 1.0 - DAT_4200096c,
                                                              *(undefined4 *)
                                                               ((int)auStack_1520 +
                                                               DAT_42000944 + -0x10));
                              *(float *)((int)auStack_1520 + DAT_42000920 + -0x10) = fVar11;
                              iVar16 = (*(code *)PTR_FUN_4200097c)(fVar11 + DAT_42000970);
                              iVar9 = (uint)(iVar16 < 0xff) * iVar16 + (uint)(iVar16 >= 0xff) * 0xff
                              ;
                              puVar12 = (uint *)(*(int *)((int)auStack_1520 + DAT_42000918 + -0x10)
                                                 * 4 + *(int *)((int)auStack_1520 +
                                                               DAT_4200091c + -0x10));
                              iVar16 = *(int *)((int)auStack_1520 + DAT_42000954 + -0x10);
                              do {
                                fVar11 = (float)iVar16;
                                iVar16 = iVar16 + 1;
                                fVar11 = (float)(*DAT_42000234)(fVar11 / 1.0 - DAT_4200096c,
                                                                *(undefined4 *)
                                                                 ((int)auStack_1520 +
                                                                 DAT_42000944 + -0x10));
                                *(float *)((int)auStack_1520 + DAT_42000920 + -0x10) = fVar11;
                                iVar20 = (*(code *)PTR_FUN_4200097c)(fVar11 + DAT_42000970);
                                iVar20 = (uint)(iVar20 < 0xff) * iVar20 +
                                         (uint)(iVar20 >= 0xff) * 0xff;
                                pbVar22 = (byte *)(((uint)(-1 < iVar20) * iVar20 +
                                                    (short)((ushort)(-1 < iVar9) * (short)iVar9) *
                                                    0x100 & 0xffff) * 4 +
                                                  *(int *)((int)auStack_1520 + DAT_42000950 + -0x10)
                                                  );
                                *puVar12 = (uint)*pbVar22 << 0x10 | (uint)pbVar22[2] |
                                           (uint)pbVar22[3] << 0x18 | (uint)pbVar22[1] << 8;
                                puVar12 = puVar12 + 1;
                              } while (iVar16 != 0x168);
                              uVar28 = *(uint *)((int)auStack_1520 + DAT_42000914 + -0x10);
                              if ((uVar28 & 0xf) != 0xf) break;
                              *(uint *)((int)auStack_1520 + DAT_42000920 + -0x10) = uVar28;
                              (*(code *)PTR_FUN_420000b8)(1);
                              iVar16 = *(int *)((int)auStack_1520 + DAT_42000920 + -0x10) + 1;
                              *(int *)((int)auStack_1520 + DAT_42000918 + -0x10) =
                                   *(int *)((int)auStack_1520 + DAT_42000918 + -0x10) + 0x168;
                            }
                            iVar16 = uVar28 + 1;
                            *(int *)((int)auStack_1520 + DAT_42000918 + -0x10) =
                                 *(int *)((int)auStack_1520 + DAT_42000918 + -0x10) + 0x168;
                          } while (iVar16 != 0x168);
                          puVar18 = *(undefined1 **)((int)auStack_1520 + DAT_4200094c + -0x10);
                          FUN_4202cac8(uStack_b4);
                          (*(code *)PTR_FUN_4200016c)(*DAT_42000780,0xffffffff);
                          iVar16 = DAT_42000784;
                          uVar21 = 6;
                          iVar9 = DAT_42000784;
                          uVar28 = *(uint *)((int)auStack_1520 + DAT_42000948 + -0x10);
                          do {
                            uVar19 = uVar28;
                            if (*(int *)(iVar9 + 0x54) == 0) {
                              iVar20 = iVar9;
                              if (uVar21 != 6) {
                                do {
                                  uVar19 = uVar19 + 1;
                                  iVar9 = iVar20 + 0x58;
                                  if (uVar19 == 6) goto LAB_420092e6;
                                  piVar23 = (int *)(iVar20 + 0xac);
                                  iVar20 = iVar9;
                                } while (*piVar23 == 0);
                                goto LAB_420092a6;
                              }
                            }
                            else {
LAB_420092a6:
                              uVar28 = uVar21;
                              if (*(int *)((int)auStack_1520 + DAT_42000940 + -0x10) ==
                                  *(int *)(iVar9 + 0x50)) {
                                iVar20 = (*DAT_42000404)(*(undefined4 *)
                                                          ((int)auStack_1520 + DAT_4200093c + -0x10)
                                                         ,iVar9);
                                if (iVar20 == 0) goto LAB_4200935d;
                              }
                            }
                            iVar9 = iVar9 + 0x58;
                            uVar21 = uVar28;
                            uVar28 = uVar19 + 1;
                          } while (uVar19 + 1 != 6);
LAB_420092e6:
                          uVar19 = uVar21;
                          if (uVar21 == 6) {
                            iVar9 = *(int *)(DAT_42000788 + 0x220);
                            if (*DAT_42000900 == iVar9) {
                              iVar20 = *(int *)(DAT_42000788 + 0x210);
                              uVar19 = 0;
                              if (iVar20 != 0) {
                                uVar19 = 0;
                                *(undefined1 **)((int)auStack_1520 + DAT_42000920 + -0x10) = puVar18
                                ;
                                iVar10 = DAT_42000784;
                                do {
                                  iVar14 = 0;
                                  iVar24 = DAT_420007a4;
                                  while( true ) {
                                    *(int *)((int)auStack_1520 + DAT_42000944 + -0x10) = iVar9;
                                    iVar13 = (*DAT_42000404)(iVar10,iVar24);
                                    iVar14 = iVar14 + 1;
                                    iVar9 = *(int *)((int)auStack_1520 + DAT_42000944 + -0x10);
                                    if (iVar13 == 0) break;
                                    iVar24 = iVar24 + 0x50;
                                    if (iVar20 == iVar14) goto LAB_420095a4;
                                  }
                                  uVar19 = uVar19 + 1;
                                  iVar10 = iVar16 + 0x58;
                                  if (uVar19 == 6) {
                                    puVar18 = *(undefined1 **)
                                               ((int)auStack_1520 + DAT_42000920 + -0x10);
                                    uVar19 = 0;
                                    goto LAB_4200935d;
                                  }
                                  piVar23 = (int *)(iVar16 + 0xa8);
                                  iVar16 = iVar10;
                                } while (iVar9 == *piVar23);
LAB_420095a4:
                                puVar18 = *(undefined1 **)((int)auStack_1520 + DAT_42000920 + -0x10)
                                ;
                              }
                            }
                            else {
                              uVar19 = 0;
                            }
                          }
LAB_4200935d:
                          iVar16 = uVar19 * 0x58 + DAT_42000784;
                          *(undefined4 *)(iVar16 + 0x50) =
                               *(undefined4 *)((int)auStack_1520 + DAT_42000940 + -0x10);
                          puVar7 = PTR_s__s_3c132944_0xc_42000904;
                          uVar25 = *(undefined4 *)(iVar16 + 0x54);
                          *(undefined4 *)(iVar16 + 0x54) =
                               *(undefined4 *)((int)auStack_1520 + DAT_4200091c + -0x10);
                          (*(code *)PTR_FUN_420000b0)
                                    ((uVar19 & 0xffff) * 0x58 + DAT_42000784,0x50,puVar7,
                                     *(undefined4 *)((int)auStack_1520 + DAT_4200093c + -0x10));
                          uVar8 = FUN_420076b0();
                          iVar16 = DAT_42000788;
                          puVar17 = DAT_42000780;
                          iVar9 = *DAT_4200078c;
                          *(undefined4 *)(DAT_42000788 + 0x214) = uVar8;
                          uVar8 = *puVar17;
                          *DAT_4200078c = iVar9 + 1;
                          *(int *)(iVar16 + 0x224) = iVar9 + 1;
                          (*(code *)PTR_FUN_420004c0)(uVar8,0,0);
                          (*(code *)PTR_FUN_42000138)(uVar25);
                          goto LAB_420093d7;
                        }
                      }
LAB_420090e0:
                      FUN_4202cac8();
                    }
                  }
                  else if (*(int *)(puVar18 + 0x6c) != 0) goto LAB_420090e0;
                }
              }
            }
LAB_420093d7:
            iVar16 = FUN_42007660(*(undefined4 *)((int)auStack_1520 + DAT_4200093c + -0x10),
                                  *(undefined4 *)((int)auStack_1520 + DAT_42000940 + -0x10));
            if (iVar16 == 0) {
              iVar16 = *DAT_420007ec;
              *(undefined4 *)((int)auStack_1520 + DAT_42000928 + -0x10) =
                   *(undefined4 *)(puVar18 + 0x78);
              if (iVar16 == 0) {
                iVar16 = 0x108;
              }
              *(int *)((int)auStack_1520 + DAT_42000924 + -0x10) = iVar16;
            }
            (*(code *)PTR_FUN_42000138)(*(undefined4 *)((int)auStack_1520 + DAT_42000938 + -0x10));
          }
          uVar21 = *(int *)((int)auStack_1520 + DAT_42000930 + -0x10) + 1;
          uVar28 = *(uint *)(*(int *)((int)auStack_1520 + DAT_42000934 + -0x10) + 0x210);
          *(uint *)((int)auStack_1520 + DAT_42000930 + -0x10) = uVar21;
        } while (uVar21 < uVar28);
        iVar16 = iStack_30;
        puVar15 = *(undefined1 **)((int)auStack_1520 + DAT_4200092c + -0x10);
        (*(code *)PTR_FUN_4200016c)(*DAT_42000780,0xffffffff);
        iVar10 = FUN_420076b0();
        iVar20 = DAT_4200090c;
        iVar9 = DAT_42000788;
        *(int *)(DAT_42000788 + 0x214) = iVar10;
        iVar24 = *(int *)(iVar9 + 0x210);
        *(undefined1 *)(iVar20 + 0x2d) = 0;
        iVar20 = DAT_42000924;
        iVar9 = DAT_42000788;
        if (iVar10 == iVar24) {
LAB_4200953c:
          iVar9 = DAT_42000788;
          *(undefined4 *)(DAT_42000788 + 0x228) = 200;
          *(undefined4 *)(iVar9 + 0x21c) = 0;
          iVar20 = (*(code *)PTR_FUN_42000808)();
          iVar9 = DAT_42000874;
        }
        else {
          iVar10 = *(int *)((int)auStack_1520 + DAT_42000928 + -0x10);
          *(int *)(DAT_42000788 + 0x228) = iVar10;
          *(undefined4 *)(iVar9 + 0x21c) = *(undefined4 *)((int)auStack_1520 + iVar20 + -0x10);
          iVar20 = (*(code *)PTR_FUN_42000808)();
          iVar9 = DAT_42000874;
          if (iVar10 != 0x1ad) {
            iVar9 = DAT_4200059c;
          }
        }
      }
      iVar10 = *DAT_4200078c;
      *DAT_42000884 = iVar20 + iVar9;
      puVar17 = DAT_42000780;
      *DAT_4200078c = iVar10 + 1;
      uVar8 = *puVar17;
      *(int *)(DAT_42000788 + 0x224) = iVar10 + 1;
      (*(code *)PTR_FUN_420004c0)(uVar8,0,0);
      goto LAB_420094c8;
    }
  }
  (*(code *)PTR_FUN_4200016c)(*DAT_42000780,0xffffffff);
  piVar23 = DAT_4200078c;
  iVar9 = DAT_42000788;
  iVar10 = *DAT_420007ec;
  iVar20 = *(int *)(puVar15 + 0x78);
  if (iVar10 == 0) {
    iVar10 = 0x108;
  }
  *(int *)(DAT_42000788 + 0x228) = iVar20;
  *(int *)(iVar9 + 0x21c) = iVar10;
  iVar9 = *piVar23;
  *(undefined1 *)(DAT_4200090c + 0x2d) = 0;
  *DAT_4200078c = iVar9 + 1;
  *(int *)(DAT_42000788 + 0x224) = iVar9 + 1;
  iVar10 = (*(code *)PTR_FUN_42000808)();
  iVar9 = DAT_42000874;
  if (iVar20 != 0x1ad) {
    iVar9 = DAT_4200059c;
  }
  uVar25 = *DAT_42000780;
  *DAT_42000884 = iVar10 + iVar9;
  (*(code *)PTR_FUN_420004c0)(uVar25,0,0);
  (*(code *)PTR_FUN_42000138)(uVar8);
LAB_420094c8:
  (*(code *)PTR_FUN_420004c0)(*DAT_42000878,0,0);
  uVar8 = (*(code *)PTR_FUN_420000c8)(0);
  uVar25 = *DAT_4200088c;
  bVar4 = 1;
  uVar28 = (uint)((ulonglong)((uint)*(ushort *)(DAT_42000880 + 0x9c) * DAT_42000908) *
                  (ulonglong)DAT_4200011c >> 0x26);
  memw();
  *DAT_4200087c = uVar8;
LAB_4200952a:
  iVar16 = iVar16 + 1;
  (*(code *)PTR_FUN_420005ac)(uVar25,1,1,0,uVar28);
  goto LAB_42008437;
LAB_420087d8:
  if (bVar4 <= uVar21) goto LAB_420087e5;
  if (cVar2 == '\0') {
    while ((char)puVar12[0x15] != '\0') {
      uVar19 = uVar19 + 1;
      puVar12 = puVar12 + 0x16;
      if ((uVar19 == uVar28) || (bVar4 <= uVar21)) goto LAB_420087e5;
    }
  }
  fVar11 = (float)puVar12[0x10];
  if ((DAT_420002b0 < ABS(fVar11)) ||
     (((float)*(int *)((int)auStack_1520 + DAT_42000920 + -0x10) / 1.0 <= fVar11 &&
      (fVar11 <= (float)*(int *)((int)auStack_1520 + DAT_42000950 + -0x10) / 1.0)))) {
    if (uVar19 != uVar21) {
      (*DAT_42000424)(auStack_1520 + uVar21 * 0x16,puVar12,0x58);
    }
    uVar21 = uVar21 + 1;
  }
  uVar19 = uVar19 + 1;
  puVar12 = puVar12 + 0x16;
  if (uVar19 == uVar28) goto LAB_420087e5;
  goto LAB_420087d8;
LAB_420087e5:
  iVar16 = *(int *)((int)auStack_1520 + DAT_4200091c + -0x10);
  puVar15 = *(undefined1 **)((int)auStack_1520 + DAT_42000954 + -0x10);
  uStack_a20 = uVar21;
LAB_420087f3:
  uVar8 = *(undefined4 *)((int)auStack_1520 + DAT_42000918 + -0x10);
  iStack_a1c = *DAT_4200078c + 1;
  *DAT_4200078c = iStack_a1c;
  uStack_a14 = 0;
  (*(code *)PTR_FUN_4200016c)(uVar8,0xffffffff);
  uStack_a0f = *(undefined1 *)(DAT_42000838 + 0x11);
  uStack_a0e = *(undefined2 *)(DAT_42000838 + 0x12);
  uStack_a08 = *(undefined4 *)(DAT_42000838 + 0x18);
  uStack_a04 = *(undefined2 *)(DAT_42000838 + 0x1c);
  uStack_9fc = *(undefined4 *)(DAT_42000838 + 0x24);
  uStack_a0c = *(undefined4 *)(DAT_42000838 + 0x14);
  uStack_a00 = *(undefined4 *)(DAT_42000838 + 0x20);
  (*DAT_42000424)(DAT_42000894,auStack_1520,DAT_420002dc);
  (*(code *)PTR_FUN_420004c0)(*DAT_42000780,0,0,0);
  goto LAB_420088b8;
}


