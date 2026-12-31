
/* WARNING: Control flow encountered bad instruction data */

void FUN_42018504(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined1 uVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined *puVar15;
  byte bVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined2 *puVar22;
  undefined1 *puVar23;
  undefined1 uVar24;
  ushort *puVar25;
  byte *pbVar26;
  int iVar27;
  uint uVar28;
  float *pfVar29;
  uint uVar30;
  float fVar31;
  bool bVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  char *pcVar37;
  int *piVar38;
  float fVar39;
  char cVar40;
  undefined4 *puVar41;
  float fVar42;
  int iVar43;
  float fVar44;
  int iVar45;
  float fVar46;
  undefined8 uVar47;
  float local_17a0 [2];
  uint uStack_1798;
  undefined4 uStack_1794;
  undefined4 uStack_1790;
  undefined2 uStack_1780;
  undefined1 auStack_177e [2];
  undefined4 uStack_177c;
  undefined4 uStack_1778;
  undefined1 auStack_1774 [4];
  undefined1 auStack_1770 [5];
  char acStack_176b [9];
  char acStack_1762 [10];
  float afStack_1758 [11];
  char acStack_172c [25];
  undefined1 auStack_1713 [2707];
  uint local_c80;
  char cStack_c70;
  char cStack_c6f;
  char cStack_c6e;
  char cStack_c6d;
  int iStack_c6c;
  byte bStack_c64;
  byte bStack_c63;
  float fStack_c60;
  int iStack_c5c;
  undefined4 local_c58 [519];
  float local_43c [3];
  uint uStack_430;
  float fStack_3fc;
  int iStack_3f8;
  float local_3cc [32];
  undefined4 local_34c [16];
  int local_30c [16];
  int local_2cc [19];
  undefined1 auStack_280 [52];
  uint local_24c [64];
  undefined4 local_14c;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  undefined2 uStack_11e;
  undefined1 uStack_11c;
  undefined1 uStack_11b;
  undefined1 uStack_11a;
  undefined1 uStack_119;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined1 uStack_113;
  undefined2 uStack_112;
  undefined1 uStack_110;
  undefined1 uStack_10f;
  undefined1 uStack_10e;
  undefined1 uStack_10d;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined1 uStack_107;
  undefined2 uStack_106;
  undefined1 uStack_104;
  undefined1 uStack_103;
  undefined1 uStack_102;
  undefined1 uStack_101;
  undefined4 uStack_100;
  undefined1 uStack_fc;
  undefined1 uStack_fb;
  undefined2 local_fa;
  undefined1 uStack_f8;
  undefined1 local_f7;
  undefined1 uStack_f6;
  undefined1 uStack_f5;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  undefined2 local_ee;
  undefined1 uStack_ec;
  undefined1 local_eb;
  undefined1 uStack_ea;
  undefined1 uStack_e9;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined1 uStack_e3;
  undefined4 *local_a0;
  
  iVar36 = DAT_42001818;
  *DAT_420015c0 = *DAT_420015c0 + 1;
  FUN_42005a50(iVar36);
  uVar47 = (*(code *)PTR_FUN_42000030)();
  uVar10 = (*DAT_42000034)((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),1000,0);
  cVar40 = *(char *)(DAT_4200194c + 0x17);
  cVar1 = *(char *)(DAT_4200194c + 0x18);
  cVar2 = *(char *)(DAT_4200194c + 0x16);
  cVar3 = *(char *)(DAT_4200194c + 0x19);
  cVar4 = *(char *)(DAT_4200194c + 0x1a);
  cVar5 = *(char *)(DAT_4200194c + 0x1b);
  cVar6 = *(char *)(DAT_42001818 + 0x3a7);
  uVar28 = *(uint *)(DAT_42001818 + 0x3a8);
  bVar32 = ((((cVar40 != '\0' || cVar1 != '\0') || cVar2 != '\0') || cVar3 != '\0') || cVar4 != '\0'
           ) || cVar5 != '\0';
  iVar19 = *(int *)(DAT_42001818 + 0x3ac);
  iVar36 = DAT_42001784;
  if ((uVar28 < 0x1f) && ((DAT_420004c8 & 1 << ((byte)uVar28 & 0x1f)) != 0)) {
    iVar36 = uVar28 * 1000;
  }
  if ((iVar19 == 0xf) || (iVar19 == 0x1e || iVar19 == 0xf)) {
LAB_420185d5:
    iVar33 = iVar19 * 1000;
  }
  else if ((iVar19 == 0x3c || iVar19 == 0x78) ||
          (iVar33 = DAT_4200059c,
          iVar19 == 300 || ((iVar19 == 0x1e || iVar19 == 0xf) || (iVar19 == 0x3c || iVar19 == 0x78))
          )) goto LAB_420185d5;
  if (*(char *)(DAT_420013c0 + 6) == '\0') {
LAB_42018620:
    DAT_420013c0[2] = uVar10;
  }
  else if (((bool)*(char *)((int)DAT_420013c0 + 0x1a) == bVar32) &&
          (*(char *)((int)DAT_420013c0 + 0x1b) == cVar6)) {
    if ((DAT_420013c0[3] != iVar36) || ((DAT_420013c0[4] != iVar33 && (DAT_420013c0[5] == 0))))
    goto LAB_42018620;
  }
  else if ((DAT_420013c0[5] == 0) || (DAT_420013c0[3] != iVar36)) goto LAB_42018620;
  puVar18 = DAT_420013c0;
  if ((((((cVar40 == '\0' && cVar1 == '\0') && cVar2 == '\0') && cVar3 == '\0') && cVar4 == '\0') &&
       cVar5 == '\0') || ((cVar6 == '\0' && (DAT_420013c0[5] == 2)))) {
    DAT_420013c0[5] = 0;
    puVar18[2] = uVar10;
  }
  puVar18 = DAT_420013c0;
  cVar40 = *(char *)(DAT_4200194c + 0x14);
  cVar1 = *(char *)(DAT_420013dc + 0x69);
  *(undefined1 *)(DAT_420013c0 + 6) = 1;
  *(ushort *)((int)puVar18 + 0x1a) = CONCAT11(cVar6,bVar32);
  puVar18[3] = iVar36;
  puVar18[4] = iVar33;
  if (cVar1 != cVar40) {
    *(ushort *)(DAT_420013dc + 0x68) = CONCAT11(cVar40,cVar40);
  }
  FUN_4200b420(&uStack_1780);
  iVar19 = DAT_4200181c;
  FUN_4200b4b4((int)&uStack_1780 + DAT_4200181c);
  iVar33 = FUN_4200b414();
  puVar15 = PTR_s_No_Data_42001820;
  iVar36 = DAT_420013dc;
  uVar10 = DAT_420016a8[4];
  if (iVar33 == 0) {
    *(undefined1 *)(DAT_420013dc + 0x6d) = 0;
    *(char *)(iVar36 + 0x6e) = cStack_c70;
    *(undefined1 *)(iVar36 + 0x6f) = 0;
    *(uint *)(iVar36 + 100) = local_c80;
    if (cStack_c70 == '\0') {
      FUN_42043efc(uVar10,PTR_s_Offline_42001824);
      uVar17 = DAT_420016a8[4];
      uVar10 = DAT_420015cc;
    }
    else {
      FUN_42043efc(uVar10,PTR_s_Cache_42001828);
      uVar17 = DAT_420016a8[4];
      uVar10 = DAT_4200161c;
    }
  }
  else if (cStack_c70 == '\0') {
    *(undefined1 *)(DAT_420013dc + 0x6d) = 0;
    iVar36 = DAT_420013dc;
    *(undefined2 *)(DAT_420013dc + 0x6e) = 0x100;
    *(uint *)(iVar36 + 100) = local_c80;
    FUN_42043efc(uVar10,puVar15);
    uVar17 = DAT_420016a8[4];
    uVar10 = DAT_420015cc;
  }
  else {
    *(undefined1 *)(DAT_420013dc + 0x6d) = 1;
    puVar15 = PTR_DAT_420015f8;
    *(undefined2 *)(iVar36 + 0x6e) = 0x100;
    *(uint *)(iVar36 + 100) = local_c80;
    FUN_42043efc(uVar10,puVar15);
    uVar17 = DAT_420016a8[4];
    uVar10 = DAT_420015f4;
  }
  uVar28 = (*(code *)PTR_FUN_4200127c)(uVar10);
  puVar25 = (ushort *)((int)&uStack_1780 + DAT_42001948);
  *(char *)puVar25 = (char)uVar28;
  auStack_177e[DAT_42001948 + -1] = (char)(uVar28 >> 8);
  auStack_177e[DAT_42001948] = (char)(uVar28 >> 0x10);
  FUN_42029744(uVar17,(uVar28 >> 0x10 & 0xff) << 0x10 | (uint)*puVar25,0);
  FUN_42043f10(DAT_420016a8[5],PTR_DAT_42001524,local_c80);
  iVar36 = *(int *)(DAT_42001818 + 0x108);
  fVar46 = *(float *)(DAT_42001818 + 0x98);
  if (iVar36 == 1) {
    *(undefined **)((int)local_17a0 + DAT_420019e4) = PTR_DAT_420017a4;
    fVar46 = fVar46 * DAT_42000870;
  }
  else {
    *(undefined4 *)((int)local_17a0 + DAT_420019e4) = PTR_DAT_420017a0;
    if (iVar36 == 2) {
      *(undefined4 *)((int)local_17a0 + DAT_420019e4) = PTR_DAT_420017a8;
      fVar46 = fVar46 * DAT_42001a08;
    }
  }
  (*DAT_420002bc)(fVar46);
  local_17a0[0] = *(float *)((int)local_17a0 + DAT_420019e4);
  iVar36 = (int)&uStack_1780 + DAT_42001830;
  (*(code *)PTR_FUN_420000b0)(iVar36,0x18,PTR_s_RANGE___0f__s_4200182c);
  FUN_42043efc(*(undefined4 *)(DAT_420013dc + 0x20),iVar36);
  iVar36 = (int)&uStack_1780 + DAT_42001834;
  FUN_4201f1d4(iVar36,0x10,DAT_42001818,(int)&uStack_1780 + iVar19);
  FUN_42043efc(DAT_420016a8[7],iVar36);
  puVar18 = DAT_420013c0;
  iVar36 = DAT_420002dc;
  iVar19 = DAT_420013c0[0x17e];
  if ((cStack_c6e == '\0') || (*(int *)(DAT_420013dc + 0x50) == 0)) {
    if (iVar19 == 0) goto LAB_4201bb30;
    FUN_420296d4(iVar19,0xff,0);
    iVar36 = DAT_420002dc;
LAB_4201887b:
    cVar40 = '\0';
LAB_4201887d:
    FUN_42023568(puVar18[0x17e],1);
    if (*(char *)(DAT_420013dc + 0x68) == '\0') {
      FUN_42043efc(puVar18[0x17f],PTR_DAT_42001838);
    }
    else {
      if (cStack_c6d == '\0') {
        if (cVar40 != '\0') goto LAB_420188d4;
LAB_420188e0:
        if (cStack_c6f == '\0') {
          FUN_42043efc(puVar18[0x17f],PTR_DAT_42001840);
        }
        else if (iStack_c6c < 1) {
          FUN_42043efc(puVar18[0x17f],PTR_s_Error_3c136bf8_0x14_42001848);
        }
        else {
          iVar19 = (int)&uStack_1780 + iVar36;
          (*(code *)PTR_FUN_420000b0)(iVar19,0x10,PTR_DAT_42001844);
          FUN_42043efc(puVar18[0x17f],iVar19);
        }
        goto LAB_42018929;
      }
LAB_420188c5:
      FUN_42043efc(puVar18[0x17f],PTR_DAT_4200183c);
    }
    if (cVar40 != '\0') goto LAB_42018935;
LAB_42018929:
    *(undefined4 *)((int)local_17a0 + DAT_4200198c) = 0;
LAB_420189a5:
    FUN_42023568(*DAT_420016a8,1);
    FUN_42023568(DAT_420016a8[1],1);
  }
  else {
    if (iVar19 == 0) {
LAB_4201bb30:
      if (*(char *)(DAT_420013dc + 0x68) == '\0') {
        FUN_42043efc(DAT_420013c0[0x17f],PTR_DAT_42001838);
        iVar36 = DAT_420002dc;
      }
      else {
        if (cStack_c6d == '\0') goto LAB_420188e0;
        FUN_42043efc(DAT_420013c0[0x17f],PTR_DAT_4200183c);
      }
      goto LAB_42018929;
    }
    if (iStack_c5c == *(int *)(DAT_420013dc + 0x54)) {
LAB_4201884e:
      FUN_420296d4(iVar19,0xff,0);
      cVar40 = cStack_c6e;
      if (*(char *)(DAT_420013dc + 0x68) == '\0') goto LAB_4201887d;
      FUN_420235f8(puVar18[0x17e],1);
      if (*(char *)(DAT_420013dc + 0x68) == '\0') {
LAB_4201886f:
        FUN_42043efc(puVar18[0x17f],PTR_DAT_42001838);
      }
      else {
        if (cStack_c6d == '\0') goto LAB_420188d4;
        FUN_42043efc(puVar18[0x17f],PTR_DAT_4200183c);
      }
    }
    else {
      local_c58[0] = 0;
      uVar47 = FUN_4200b5b0(*(int *)(DAT_420013dc + 0x50),DAT_420015dc,
                            (int)&uStack_1780 + DAT_420002dc);
      if ((int)uVar47 == 0) {
        if (puVar18[0x17e] != 0) {
          FUN_420296d4(puVar18[0x17e],0xff);
          goto LAB_4201887b;
        }
        if (*(char *)(DAT_420013dc + 0x68) != '\0') {
          if (cStack_c6d == '\0') goto LAB_420188e0;
          cVar40 = '\0';
          goto LAB_420188c5;
        }
        FUN_42043efc(puVar18[0x17f],PTR_DAT_42001838);
        goto LAB_42018929;
      }
      FUN_42034948(DAT_420015e4,(int)((ulonglong)uVar47 >> 0x20),(int)uVar47);
      FUN_42025f1c(puVar18[0x17e]);
      iVar33 = DAT_420013dc;
      iVar19 = puVar18[0x17e];
      *(undefined4 *)(DAT_420013dc + 0x54) = local_c58[0];
      if (iVar19 != 0) goto LAB_4201884e;
      if (*(char *)(iVar33 + 0x68) == '\0') goto LAB_4201886f;
      cVar40 = cStack_c6d;
      if (cStack_c6d != '\0') goto LAB_420188c5;
LAB_420188d4:
      FUN_42043efc(puVar18[0x17f],PTR_DAT_42001620);
    }
LAB_42018935:
    bVar16 = *(byte *)(DAT_420013dc + 0x68);
    *(uint *)((int)local_17a0 + DAT_4200198c) = (uint)bVar16;
    if (bVar16 == 0) {
      *(undefined4 *)((int)local_17a0 + DAT_4200198c) = 1;
      goto LAB_420189a5;
    }
    if (bStack_c64 == 3) {
      puVar15 = PTR_s_MapTiler____c__OSM_420017bc;
    }
    else if (bStack_c64 < 4) {
      puVar15 = PTR_s_Geoapify____c__OSM_420017b4;
      if ((bStack_c64 != 1) && (puVar15 = PTR_s_Stadia____c__OSM_420017b8, bStack_c64 != 2)) {
        puVar15 = PTR_s_OpenFreeMap____c__OSM_420017ac;
      }
    }
    else {
      puVar15 = PTR_s_OSM___OpenFreeMap____c__OSM_420017b0;
      if (bStack_c64 != 5) {
        puVar15 = PTR_s_OpenFreeMap____c__OSM_420017ac;
      }
    }
    FUN_42043efc(*DAT_420016a8,puVar15);
    FUN_420235f8(*DAT_420016a8,1);
    FUN_420235f8(DAT_420016a8[1],1);
  }
  iVar19 = DAT_420013dc;
  iVar33 = *(int *)(DAT_42001818 + 0x120);
  *(undefined1 *)(DAT_420013dc + 0x6a) = *(undefined1 *)(DAT_4200194c + 0x15);
  cVar40 = *(char *)(iVar19 + 0x68);
  if (iVar33 == 1) {
    if ((cVar40 == '\0') || (*(int *)((int)local_17a0 + DAT_4200198c) == 0)) {
      *(undefined1 *)(DAT_420013dc + 0x6b) = 0;
      goto LAB_42018a04;
    }
    *(undefined1 *)(iVar19 + 0x6b) = 1;
    uVar17 = 1;
LAB_42018a10:
    cVar40 = cStack_c70;
  }
  else {
    *(undefined1 *)(DAT_420013dc + 0x6b) = 0;
    if ((*(int *)((int)local_17a0 + DAT_4200198c) != 0) && (cVar40 != '\0')) {
      uVar17 = 0;
      goto LAB_42018a10;
    }
LAB_42018a04:
    uVar17 = 0;
    cVar40 = '\0';
  }
  iVar19 = FUN_4201c50c(DAT_42001818,&uStack_1780,cVar40,uVar17);
  if (iVar19 != 0) {
    FUN_4201f6d4();
  }
  uVar17 = *DAT_420013c0;
  if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
    *(undefined4 *)((int)local_17a0 + DAT_420019e8) = DAT_42001508;
    *(undefined4 *)((int)local_17a0 + DAT_420019ec) = DAT_4200150c;
    *(undefined4 *)((int)local_17a0 + DAT_420019d4) = DAT_42001548;
    *(undefined4 *)((int)local_17a0 + DAT_42001970) = DAT_42001504;
    uVar11 = DAT_420015d4;
  }
  else {
    *(undefined4 *)((int)local_17a0 + DAT_420019e8) = DAT_420014f4;
    *(undefined4 *)((int)local_17a0 + DAT_420019ec) = DAT_420014f8;
    *(undefined4 *)((int)local_17a0 + DAT_420019d4) = DAT_4200154c;
    *(undefined4 *)((int)local_17a0 + DAT_42001970) = DAT_420014f0;
    uVar11 = DAT_420017c0;
  }
  uVar28 = (*(code *)PTR_FUN_4200127c)(uVar11);
  uStack_e4 = (undefined1)(uVar28 >> 8);
  uStack_e3 = (undefined1)(uVar28 >> 0x10);
  uStack_e8._3_1_ = (char)uVar28;
  FUN_420295fc(uVar17,(uVar28 >> 0x10 & 0xff) << 0x10 | (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0)
  ;
  uVar17 = DAT_420017c4;
  cVar40 = *(char *)(DAT_420013dc + 0x6b);
  *(undefined4 *)((int)local_17a0 + DAT_42001990) = DAT_420016a8[2];
  uVar11 = DAT_420015ec;
  if (cVar40 != '\0') {
    uVar11 = DAT_420017c4;
  }
  uVar11 = (*(code *)PTR_FUN_4200127c)(uVar11);
  uStack_e8 = CONCAT22(CONCAT11(uStack_e8._3_1_,(char)((uint)uVar11 >> 0x10)),(short)uVar11);
  FUN_420295fc(*(undefined4 *)((int)local_17a0 + DAT_42001990),uStack_e8,0);
  uVar11 = 0xe5;
  if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
    uVar11 = 0xcc;
  }
  FUN_4202961c(DAT_420016a8[2],uVar11,0);
  cVar40 = *(char *)(DAT_420013dc + 0x6b);
  *(undefined4 *)((int)local_17a0 + DAT_42001990) = DAT_420016a8[3];
  uVar11 = DAT_42001610;
  if (cVar40 != '\0') {
    uVar11 = uVar17;
  }
  uVar28 = (*(code *)PTR_FUN_4200127c)(uVar11);
  local_eb = (char)uVar28;
  uStack_ea = (undefined1)(uVar28 >> 8);
  uStack_e9 = (undefined1)(uVar28 >> 0x10);
  FUN_420295fc(*(undefined4 *)((int)local_17a0 + DAT_42001990),
               (uVar28 >> 0x10 & 0xff) << 0x10 | (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0);
  uVar17 = 0xe5;
  if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
    uVar17 = 0xcc;
  }
  FUN_4202961c(DAT_420016a8[3],uVar17,0);
  uVar17 = DAT_420017c8;
  if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
    uVar17 = DAT_4200163c;
  }
  uVar11 = DAT_420016a8[8];
  uVar28 = (*(code *)PTR_FUN_4200127c)(uVar17);
  local_ee = (undefined2)uVar28;
  uStack_ec = (undefined1)(uVar28 >> 0x10);
  FUN_420295fc(uVar11,(uVar28 >> 0x10 & 0xff) << 0x10 | uVar28 & 0xffff,0);
  FUN_4202961c(DAT_420016a8[8],0xff,0);
  uVar17 = DAT_420017cc;
  if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
    uVar17 = DAT_42001640;
  }
  uVar11 = DAT_420016a8[8];
  uVar28 = (*(code *)PTR_FUN_4200127c)(uVar17);
  uStack_f0 = (undefined1)(uVar28 >> 8);
  uStack_ef = (undefined1)(uVar28 >> 0x10);
  uStack_f4._3_1_ = (char)uVar28;
  FUN_42029644(uVar11,(uVar28 >> 0x10 & 0xff) << 0x10 | (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0)
  ;
  FUN_42029664(DAT_420016a8[8],0xe5,0);
  if (*(char *)(DAT_420013dc + 0x6b) != '\0') {
    uVar10 = DAT_420017d0;
  }
  uVar17 = DAT_420016a8[4];
  uVar10 = (*(code *)PTR_FUN_4200127c)(uVar10);
  uStack_f4 = CONCAT22(CONCAT11(uStack_f4._3_1_,(char)((uint)uVar10 >> 0x10)),(short)uVar10);
  FUN_42029744(uVar17,uStack_f4,0);
  uVar17 = puVar18[0x17f];
  uVar10 = DAT_420017d4;
  if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
    uVar10 = DAT_4200161c;
  }
  uVar28 = (*(code *)PTR_FUN_4200127c)(uVar10);
  uStack_f6 = (undefined1)(uVar28 >> 8);
  uStack_f5 = (undefined1)(uVar28 >> 0x10);
  local_f7 = (undefined1)uVar28;
  FUN_42029744(uVar17,(uVar28 >> 0x10 & 0xff) << 0x10 | (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0)
  ;
  uVar10 = DAT_420017d8;
  uVar17 = DAT_42001604;
  if (*(char *)(DAT_420013dc + 0x6b) != '\0') {
    uVar17 = DAT_420017d8;
  }
  uVar11 = DAT_420016a8[5];
  uVar28 = (*(code *)PTR_FUN_4200127c)(uVar17);
  local_fa = (undefined2)uVar28;
  uStack_f8 = (undefined1)(uVar28 >> 0x10);
  FUN_42029744(uVar11,(uVar28 >> 0x10 & 0xff) << 0x10 | uVar28 & 0xffff,0);
  uVar11 = *(undefined4 *)(DAT_420013dc + 0x20);
  uVar17 = DAT_420017dc;
  if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
    uVar17 = DAT_42001688;
  }
  uVar28 = (*(code *)PTR_FUN_4200127c)(uVar17);
  uStack_fc = (undefined1)(uVar28 >> 8);
  uStack_fb = (undefined1)(uVar28 >> 0x10);
  uStack_100._3_1_ = (char)uVar28;
  FUN_42029744(uVar11,(uVar28 >> 0x10 & 0xff) << 0x10 | (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0)
  ;
  uVar17 = DAT_42001428;
  if (*(char *)(DAT_420013dc + 0x6b) != '\0') {
    uVar17 = uVar10;
  }
  uVar11 = DAT_420016a8[7];
  uVar10 = (*(code *)PTR_FUN_4200127c)(uVar17);
  uStack_100 = CONCAT22(CONCAT11(uStack_100._3_1_,(char)((uint)uVar10 >> 0x10)),(short)uVar10);
  FUN_42029744(uVar11,uStack_100,0);
  uVar10 = DAT_420017e0;
  if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
    uVar10 = DAT_42001678;
  }
  uVar17 = *DAT_420016a8;
  uVar28 = (*(code *)PTR_FUN_4200127c)(uVar10);
  uStack_102 = (undefined1)(uVar28 >> 8);
  uStack_101 = (undefined1)(uVar28 >> 0x10);
  uStack_103 = (undefined1)uVar28;
  FUN_42029744(uVar17,(uVar28 >> 0x10 & 0xff) << 0x10 | (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0)
  ;
  uVar10 = DAT_420017e4;
  if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
    uVar10 = DAT_42001680;
  }
  uVar17 = DAT_420016a8[1];
  uVar28 = (*(code *)PTR_FUN_4200127c)(uVar10);
  uStack_106 = (undefined2)uVar28;
  uStack_104 = (undefined1)(uVar28 >> 0x10);
  FUN_42029744(uVar17,(uVar28 >> 0x10 & 0xff) << 0x10 | uVar28 & 0xffff,0);
  uVar17 = *DAT_42001694;
  uVar10 = DAT_42001624;
  if (*(char *)(DAT_420013dc + 0x6b) != '\0') {
    uVar10 = DAT_420017e8;
  }
  iVar19 = 0;
  puVar18 = DAT_42001694;
  while( true ) {
    uVar28 = (*(code *)PTR_FUN_4200127c)(uVar10);
    uStack_107 = (undefined1)(uVar28 >> 0x10);
    uStack_10c = CONCAT13((char)uVar28,(undefined3)uStack_10c);
    uStack_108 = (undefined1)(uVar28 >> 8);
    iVar19 = iVar19 + 1;
    FUN_42029744(uVar17,(uVar28 >> 0x10 & 0xff) << 0x10 | (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,
                 0);
    puVar18 = puVar18 + 1;
    if (iVar19 == 4) break;
    uVar17 = *puVar18;
    uVar10 = DAT_420017e8;
    if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
      uVar10 = DAT_4200162c;
    }
  }
  *(undefined4 *)((int)local_17a0 + DAT_42001968) = 4;
  FUN_42025f1c(DAT_420016a8[6]);
  *(undefined4 *)((int)local_17a0 + DAT_4200195c) = *(undefined4 *)(DAT_420013dc + 0x60);
  (*DAT_42000424)((int)&uStack_1780 + DAT_4200184c,DAT_42001790,0x90);
  (*DAT_42000424)((int)&uStack_1780 + iVar36,DAT_420016b8,0x6c0);
  local_24c[0] = 0;
  *(undefined4 *)((int)&uStack_1780 + DAT_42000948) = 0;
  *(undefined4 *)((int)&uStack_1780 + DAT_42001944) = 0;
  (*DAT_42000534)(DAT_42001738,0,0x10);
  (*DAT_42000534)(DAT_42001850,0,0x10);
  (*DAT_42000534)(DAT_420016c0,0,0x10);
  (*DAT_42000534)(DAT_42001854,0,0x10);
  (*DAT_42000534)(DAT_42001790,0,0x90);
  uVar28 = local_c80;
  if ((*(char *)(DAT_420013dc + 0x68) == '\0') || (*(int *)((int)local_17a0 + DAT_4200198c) == 0)) {
    cVar40 = '\0';
  }
  else {
    cVar40 = cStack_c70;
  }
  *(uint *)((int)local_17a0 + DAT_42001958) = local_c80;
  if (uVar28 == 0) {
    *(undefined4 *)(DAT_420013dc + 0x60) = *(undefined4 *)((int)local_17a0 + DAT_42001958);
    if (*(int *)((int)local_17a0 + DAT_4200195c) != 0) goto LAB_42019181;
  }
  else {
    *(int *)((int)local_17a0 + DAT_42001960) = (int)&uStack_1780 + DAT_42001814;
    *(int *)((int)local_17a0 + DAT_42001964) = (int)&uStack_1780 + DAT_42001858;
    uVar28 = 0;
    *(int *)((int)local_17a0 + DAT_42001954) = iVar36;
    uVar14 = 0;
    puVar22 = &uStack_1780;
    do {
      if (cVar40 != '\0') {
        while( true ) {
          uVar10 = *(undefined4 *)(DAT_42001818 + 0x8c);
          *(undefined4 *)((int)local_17a0 + DAT_4200198c) = *(undefined4 *)(DAT_42001818 + 0x88);
          *(undefined4 *)((int)local_17a0 + DAT_4200198c + 4) = uVar10;
          uStack_1790 = *(undefined4 *)((int)local_17a0 + DAT_42001960);
          local_17a0[0] = *(float *)(DAT_42001818 + 0x90);
          uStack_1794 = *(undefined4 *)((int)local_17a0 + DAT_42001964);
          uStack_1798 = (uint)bStack_c63;
          local_17a0[1] = *(float *)(DAT_42001818 + 0x94);
          iVar36 = FUN_42003aa4(*(undefined4 *)(puVar22 + 0x14),*(undefined4 *)(puVar22 + 0x16),
                                *(undefined4 *)(puVar22 + 0x18),*(undefined4 *)(puVar22 + 0x1a),
                                *(undefined4 *)((int)local_17a0 + DAT_4200198c),
                                *(undefined4 *)((int)local_17a0 + DAT_4200198c + 4));
          fVar46 = fStack_c60;
          if (iVar36 == 0) break;
          *(float *)((int)local_17a0 + DAT_4200198c) = fStack_c60 * local_3cc[0];
          local_43c[0] = fVar46 * local_43c[0];
          *(float *)((int)local_17a0 + DAT_42001990) = local_43c[0];
          local_3cc[0] = *(float *)((int)local_17a0 + DAT_4200198c);
          fVar46 = (float)(*(code *)PTR_FUN_42000288)(local_3cc[0],local_43c[0]);
          *(float *)((int)local_17a0 + DAT_42001958) = fVar46;
          if (fVar46 <= DAT_42001a24) {
            iVar36 = (*(code *)PTR_FUN_4200097c)(*(undefined4 *)((int)local_17a0 + DAT_4200198c));
            uVar10 = *(undefined4 *)((int)local_17a0 + DAT_42001990);
            *(int *)((int)local_17a0 + DAT_4200198c) = iVar36 + 0xb4;
            iVar36 = (*(code *)PTR_FUN_4200097c)(uVar10);
            uVar10 = *(undefined4 *)((int)local_17a0 + DAT_4200198c);
            goto LAB_420190b0;
          }
          uVar28 = uVar28 + 1;
          if (local_c80 <= uVar28) goto LAB_4201915c;
          puVar22 = puVar22 + 0x2c;
        }
      }
      uVar10 = *(undefined4 *)(puVar22 + 0x1c);
      *(undefined4 *)((int)local_17a0 + DAT_42001990) = *(undefined4 *)(DAT_42001818 + 0x98);
      uVar10 = (*DAT_42000234)(uVar10);
      *(undefined4 *)((int)local_17a0 + DAT_4200198c) = uVar10;
      uVar10 = *(undefined4 *)(puVar22 + 0x1e);
      fVar46 = *(float *)((int)local_17a0 + DAT_4200198c) * DAT_42001a20;
      uVar17 = *(undefined4 *)((int)local_17a0 + DAT_42001990);
      if (NAN(fVar46 * 1.0)) {
        iVar36 = -0x80000000;
        if (0.0 <= fVar46) {
          iVar36 = 0x7fffffff;
        }
      }
      else {
        iVar36 = (int)(fVar46 * 1.4013e-45);
      }
      *(int *)((int)local_17a0 + DAT_42001990) = iVar36 + 0xb4;
      fVar46 = (float)(*DAT_42000234)(uVar10,uVar17);
      *(float *)((int)local_17a0 + DAT_4200198c) = fVar46;
      fVar46 = fVar46 * DAT_42001a20;
      if (NAN(fVar46 * 1.0)) {
        iVar36 = -0x80000000;
        if (0.0 <= fVar46) {
          iVar36 = 0x7fffffff;
        }
      }
      else {
        iVar36 = (int)(fVar46 * 1.4013e-45);
      }
      iVar36 = -iVar36;
      uVar10 = *(undefined4 *)((int)local_17a0 + DAT_42001990);
LAB_420190b0:
      iVar19 = DAT_42001788;
      *(undefined **)((int)local_17a0 + DAT_42001990) = PTR_s__s_3c132944_0xc_42001458;
      local_2cc[uVar14] = iVar36 + 0xb4;
      local_24c[uVar14] = uVar28;
      *(undefined4 *)((int)&uStack_1780 + uVar14 * 4 + DAT_42000948) = uVar10;
      (*(code *)PTR_FUN_420000b0)
                ((int)DAT_420013c0 + (uVar14 & 0xffff) * 9 + DAT_42001788,9,
                 PTR_s__s_3c132944_0xc_42001458,puVar22);
      uVar28 = uVar28 + 1;
      uVar14 = uVar14 + 1;
      if (local_c80 <= uVar28) {
LAB_4201915c:
        *(uint *)((int)local_17a0 + DAT_42001958) = uVar14;
        iVar36 = *(int *)((int)local_17a0 + DAT_42001954);
        *(undefined4 *)(DAT_420013dc + 0x60) = *(undefined4 *)((int)local_17a0 + DAT_42001958);
        if (*(int *)((int)local_17a0 + DAT_4200195c) == 0) goto LAB_420192dd;
        goto LAB_42019181;
      }
      puVar22 = puVar22 + 0x2c;
    } while (uVar14 != 0x10);
    *(undefined4 *)((int)local_17a0 + DAT_42001958) = 0x10;
    iVar36 = *(int *)((int)local_17a0 + DAT_42001954);
    *(undefined4 *)(DAT_420013dc + 0x60) = *(undefined4 *)((int)local_17a0 + DAT_42001958);
    if (*(int *)((int)local_17a0 + DAT_4200195c) == 0) {
      iVar36 = DAT_420014dc;
      if (*(char *)(DAT_420013c0 + 0x922) == '\0') {
        uVar10 = DAT_42001454;
        if (*(char *)((int)DAT_420013c0 + 0x1a49) != '\0') {
          uVar28 = *(uint *)((int)local_17a0 + DAT_42001958);
LAB_42019935:
          uVar10 = DAT_42001454;
          uVar14 = 0;
          iVar19 = DAT_42001790;
          do {
            iVar33 = (*DAT_42000404)(uVar10,iVar19);
            if (iVar33 == 0) goto LAB_420199cb;
            uVar14 = uVar14 + 1;
            iVar19 = iVar19 + 9;
          } while (uVar14 != uVar28);
          iVar19 = DAT_42001788;
        }
      }
      else {
        if (cStack_c70 != '\0') {
LAB_42019321:
          iVar19 = (int)&uStack_1780 + DAT_4200184c;
          *(int *)((int)local_17a0 + DAT_4200198c) = DAT_42001790;
          uVar8 = *(ushort *)((int)local_17a0 + DAT_42001958);
          *(int *)((int)local_17a0 + DAT_42001974) = iVar19;
          *(int *)((int)local_17a0 + DAT_42001954) = (int)&uStack_1780 + DAT_4200186c;
          iVar36 = *(int *)((int)local_17a0 + DAT_4200195c);
          *(uint *)((int)local_17a0 + DAT_42001964) = (uint)uVar8 * 9 + DAT_42001790;
          *(int *)((int)local_17a0 + DAT_4200196c) = iVar19 + iVar36 * 9;
          local_a0 = DAT_420013c0 + 0x900;
          *(int *)((int)local_17a0 + DAT_42001960) = DAT_420014dc;
          do {
            if (*(int *)((int)local_17a0 + DAT_4200195c) != 0) {
              iVar19 = *(int *)((int)local_17a0 + DAT_4200196c);
              iVar36 = *(int *)((int)local_17a0 + DAT_42001954);
              iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
              do {
                iVar27 = *(int *)((int)local_17a0 + DAT_42001974);
                while( true ) {
                  iVar12 = (*DAT_42000404)(iVar27,iVar33);
                  iVar27 = iVar27 + 9;
                  if (iVar12 == 0) break;
                  if (iVar19 == iVar27) {
                    *(int *)((int)local_17a0 + DAT_42001954) = iVar36;
                    *(int *)((int)local_17a0 + DAT_4200198c) = iVar33;
                    goto LAB_420193be;
                  }
                }
                iVar33 = iVar33 + 9;
                iVar36 = iVar36 + 4;
              } while (*(int *)((int)local_17a0 + DAT_42001964) != iVar33);
              break;
            }
LAB_420193be:
            iVar19 = **(int **)((int)local_17a0 + DAT_42001954);
            puVar22 = &uStack_1780 + iVar19 * 0x2c + 0x11;
            *(int *)((int)local_17a0 + DAT_420019b4) = iVar19 * 0x58;
            iVar36 = (*DAT_42000404)(puVar22,PTR_DAT_42001870);
            uVar28 = 0xe;
            if (iVar36 != 0) {
              iVar36 = (*DAT_42000404)(puVar22,PTR_DAT_42001874);
              uVar28 = 0xe;
              if (iVar36 != 0) {
                iVar36 = (*DAT_42000404)(puVar22,PTR_DAT_42001878);
                uVar28 = 0xe;
                if (iVar36 != 0) {
                  pcVar37 = (char *)((int)&uStack_1780 + iVar19 * 0x58 + 0x15);
                  cVar40 = *pcVar37;
                  if (cVar40 != '\0') {
                    puVar20 = (undefined4 *)(PTR_PTR_4200187c + 0x40);
                    puVar18 = (undefined4 *)PTR_PTR_4200187c;
                    do {
                      uVar10 = *puVar18;
                      *(undefined4 **)((int)local_17a0 + DAT_4200197c) = puVar18;
                      iVar36 = (*DAT_42000404)(pcVar37,uVar10);
                      puVar18 = (undefined4 *)(*(int *)((int)local_17a0 + DAT_4200197c) + 4);
                      if (iVar36 == 0) {
                        uVar28 = 0xd;
                        goto LAB_420195c8;
                      }
                    } while (puVar20 != puVar18);
                  }
                  iVar36 = *(int *)((int)local_17a0 + DAT_420019b4);
                  cVar1 = *(char *)((int)&uStack_1780 + iVar36 + 0x1e);
                  if (((((cVar1 != 'B') || (acStack_1762[iVar36 + 1] != '6')) ||
                       (uVar28 = 10, acStack_1762[iVar36 + 2] != '\0')) &&
                      (((cVar1 != 'B' || (acStack_1762[iVar36 + 1] != '1')) ||
                       (uVar28 = 9, acStack_1762[iVar36 + 2] != '\0')))) &&
                     (((cVar1 != 'B' || (acStack_1762[iVar36 + 1] != '2')) ||
                      (uVar28 = 8, acStack_1762[iVar36 + 2] != '\0')))) {
                    if (cVar40 != '\0') {
                      puVar20 = (undefined4 *)(PTR_PTR_42001880 + 0xc);
                      puVar18 = (undefined4 *)PTR_PTR_42001880;
                      do {
                        iVar36 = (*DAT_42000404)(pcVar37,*puVar18);
                        puVar18 = puVar18 + 1;
                        if (iVar36 == 0) {
                          uVar28 = 0xc;
                          goto LAB_420195c8;
                        }
                      } while (puVar18 != puVar20);
                      puVar18 = (undefined4 *)PTR_PTR_4200192c;
                      do {
                        iVar36 = (*DAT_42000404)(pcVar37,*puVar18);
                        puVar18 = puVar18 + 1;
                        if (iVar36 == 0) {
                          uVar28 = 0xb;
                          goto LAB_420195c8;
                        }
                      } while ((undefined4 *)PTR_PTR_42001950 != puVar18);
                    }
                    cVar40 = acStack_172c[iVar19 * 0x58];
                    if (acStack_172c[iVar19 * 0x58 + 1] == '\0') {
                      if (cVar40 != '\0') goto LAB_42019530;
                      fVar46 = afStack_1758[iVar19 * 0x16 + 6];
                      if (DAT_420002b0 < ABS(fVar46)) {
                        fVar46 = afStack_1758[iVar19 * 0x16 + 7];
                        uVar28 = 1;
                        if (DAT_420002b0 < ABS(fVar46)) goto LAB_420195c8;
                        goto LAB_42019569;
                      }
                      if (DAT_42001a1c < fVar46) {
                        fVar31 = afStack_1758[iVar19 * 0x16 + 7];
                        if (DAT_420002b0 < ABS(fVar31)) {
                          uVar28 = 1;
                          if (DAT_420019f4 <= fVar46) {
                            uVar28 = 3;
                          }
                        }
                        else {
LAB_4201bd7c:
                          uVar28 = *(uint *)((int)local_17a0 + DAT_42001968);
                          if (fVar31 < DAT_420019f0) {
                            fVar46 = afStack_1758[iVar19 * 0x16 + 6];
                            uVar28 = 3;
                            if (fVar46 < DAT_420019f4) goto LAB_420195a4;
                          }
                        }
                      }
                      else {
                        fVar31 = afStack_1758[iVar19 * 0x16 + 8];
                        if ((DAT_420002b0 < ABS(fVar31)) ||
                           ((uVar28 = 5, fVar31 < DAT_42001a18 &&
                            (uVar28 = 6, DAT_42001a14 < fVar31)))) {
                          fVar31 = afStack_1758[iVar19 * 0x16 + 7];
                          if (ABS(fVar31) <= DAT_420002b0) goto LAB_4201bd7c;
                          goto LAB_420195a4;
                        }
                      }
                    }
                    else {
                      uVar28 = 7;
                      if (cVar40 != '\0') {
LAB_42019530:
                        fVar46 = afStack_1758[iVar19 * 0x16 + 7];
                        if (ABS(fVar46) <= DAT_420002b0) {
LAB_42019569:
                          uVar28 = *(uint *)((int)local_17a0 + DAT_42001968);
                          if (fVar46 < DAT_420019f0) {
                            fVar46 = afStack_1758[iVar19 * 0x16 + 6];
                            uVar28 = 1;
                            if (((ABS(fVar46) <= DAT_420002b0) &&
                                (uVar28 = 3, fVar46 < DAT_420019f4)) && (uVar28 = 1, cVar40 == '\0')
                               ) {
LAB_420195a4:
                              uVar28 = 1;
                              if (fVar46 <= DAT_42001a10) {
                                uVar28 = 2;
                              }
                            }
                          }
                        }
                        else {
                          uVar28 = 1;
                          if ((ABS(afStack_1758[iVar19 * 0x16 + 6]) <= DAT_420002b0) &&
                             (DAT_420019f4 <= afStack_1758[iVar19 * 0x16 + 6])) {
                            uVar28 = 3;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_420195c8:
            if ((**(char **)((int)local_17a0 + DAT_4200198c) != '\0') &&
               (*(char *)((int)DAT_420013c0 + 0x19) != '\0')) {
              if (DAT_420013c0[5] == 1) {
                uVar47 = (*(code *)PTR_FUN_42000030)();
                if ((((*(char *)((int)DAT_420013c0 + 0x19) != '\0') &&
                     (*(char *)((int)DAT_420013c0 + 0x1a) != '\0')) && (DAT_420013c0[5] != 0)) &&
                   (iVar36 = (*DAT_42000034)((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),1000,0),
                   (uint)(iVar36 - DAT_420013c0[2]) < (uint)DAT_420013c0[3])) goto LAB_4201987c;
              }
              iVar36 = DAT_42001884;
              FUN_42005a50(DAT_42001884);
              if (*(int *)(iVar36 + 0x274) - 1U < 2) {
                if (uVar28 == 0xb) {
                  uVar14 = 0x10;
                }
                else if (uVar28 < 0xc) {
                  uVar14 = 2;
                  if ((uVar28 != 7) &&
                     (uVar14 = *(uint *)((int)local_17a0 + DAT_42001968), uVar28 < 8)) {
                    if (uVar28 - 2 < 5) {
                      uVar14 = 0x20;
                    }
                    else {
                      uVar14 = 0x40;
                    }
                  }
                }
                else if (uVar28 == 0xd) {
                  uVar14 = *(uint *)((int)local_17a0 + DAT_42001968);
                }
                else {
                  uVar14 = 8;
                  if (uVar28 != 0xe) {
                    uVar14 = 1;
                  }
                }
                if ((uVar14 & *(uint *)(iVar36 + 0x278)) != 0) {
                  uVar47 = (*(code *)PTR_FUN_42000030)();
                  iVar36 = (*DAT_42000034)((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),1000,0);
                  iVar33 = 0;
                  pcVar37 = DAT_420014d8;
                  do {
                    uVar10 = *(undefined4 *)((int)local_17a0 + DAT_4200198c);
                    if (*pcVar37 != '\0') {
                      *(char **)((int)local_17a0 + DAT_4200197c) = pcVar37;
                      iVar27 = (*DAT_42000404)(pcVar37,uVar10);
                      pcVar37 = *(char **)((int)local_17a0 + DAT_4200197c);
                      if (iVar27 == 0) {
                        if ((uint)(iVar36 - DAT_420013c0[(iVar33 + 0x238) * 4 + 3]) <= DAT_42001888)
                        goto LAB_4201987c;
                        break;
                      }
                    }
                    iVar33 = iVar33 + 1;
                    pcVar37 = pcVar37 + 0x10;
                  } while (iVar33 != 0x10);
                  if ((*(int *)(*(int *)((int)local_17a0 + DAT_42001960) + 0x68) == 0) ||
                     (iVar33 = (*DAT_42000404)(DAT_42001450,
                                               *(undefined4 *)((int)local_17a0 + DAT_4200198c)),
                     iVar33 != 0)) {
                    puVar18 = DAT_420013c0;
                    iVar27 = (uint)*(byte *)(DAT_420013c0 + 0x8df) * 0x48 + DAT_42001798;
                    iVar33 = DAT_42001798;
                    if (*(byte *)(DAT_420013c0 + 0x8df) != 0) {
                      do {
                        *(int *)((int)local_17a0 + DAT_42001988) = iVar27;
                        uVar10 = *(undefined4 *)((int)local_17a0 + DAT_4200198c);
                        *(int *)((int)local_17a0 + DAT_4200197c) = iVar33;
                        iVar27 = (*DAT_42000404)(iVar33,uVar10);
                        iVar33 = *(int *)((int)local_17a0 + DAT_4200197c) + 0x48;
                        if (iVar27 == 0) goto LAB_4201987c;
                        iVar27 = *(int *)((int)local_17a0 + DAT_42001988);
                      } while (iVar33 != iVar27);
                    }
                    iVar33 = DAT_42001814;
                    local_43c[0] = 0.0;
                    fStack_3fc = afStack_1758[iVar19 * 0x16 + 9];
                    iVar12 = (int)&uStack_1780 + DAT_42001814;
                    uStack_430 = uVar28;
                    iStack_3f8 = iVar36;
                    (*(code *)PTR_FUN_420000b0)
                              (iVar12,9,*(undefined4 *)((int)local_17a0 + DAT_42001990),
                               *(undefined4 *)((int)local_17a0 + DAT_4200198c));
                    iVar27 = *(int *)((int)local_17a0 + DAT_4200198c);
                    if (auStack_1774[iVar19 * 0x58 + -3] != '\0') {
                      iVar27 = (int)&uStack_1780 + *(int *)((int)local_17a0 + DAT_420019b4) + 9;
                    }
                    (*(code *)PTR_FUN_420000b0)
                              (auStack_1770 + iVar33,0x30,PTR_s__s____s_42001890,iVar27,
                               (int)&uStack_1780 + *(int *)((int)local_17a0 + DAT_420019b4) + 0x15);
                    uVar14 = *(uint *)(*(int *)((int)local_17a0 + DAT_42001960) + 0x68);
                    if (uVar14 == 0) {
                      if (0 < local_a0[0x21] - iVar36) goto LAB_42019800;
                    }
                    else if (uVar28 <= uVar14) {
LAB_42019800:
                      bVar16 = *(byte *)(puVar18 + 0x8df);
                      uVar14 = (uint)bVar16;
                      if (uVar14 == 3) {
                        if (uVar28 <= (uint)puVar18[0x8d0]) goto LAB_4201987c;
                        *(undefined1 *)(puVar18 + 0x8df) = 2;
                        uVar14 = 2;
LAB_42019824:
                        iVar36 = (int)DAT_420013c0 + uVar14 * 0x48 + DAT_42001894;
                        do {
                          if (uVar28 <= *(uint *)(iVar36 + 0xc)) goto LAB_4201985b;
                          (*DAT_42000424)(iVar36 + 0x48,iVar36);
                          uVar14 = uVar14 - 1;
                          iVar36 = iVar36 + -0x48;
                        } while ((uVar14 & 0xff) != 0);
                      }
                      else {
                        bVar16 = bVar16 + 1;
                        if (uVar14 != 0) goto LAB_42019824;
                        bVar16 = 1;
                      }
                      uVar14 = 0;
LAB_4201985b:
                      (*DAT_42000424)((int)DAT_420013c0 + DAT_4200188c + uVar14 * 0x48,local_43c,
                                      0x48);
                      *(byte *)(puVar18 + 0x8df) = bVar16;
                      goto LAB_4201987c;
                    }
                    FUN_42015110(iVar12,iVar36);
                  }
                }
              }
            }
LAB_4201987c:
            iVar36 = *(int *)((int)local_17a0 + DAT_4200198c) + 9;
            *(int *)((int)local_17a0 + DAT_4200198c) = iVar36;
            *(int *)((int)local_17a0 + DAT_42001954) = *(int *)((int)local_17a0 + DAT_42001954) + 4;
          } while (*(int *)((int)local_17a0 + DAT_42001964) != iVar36);
          iVar36 = *(int *)((int)local_17a0 + DAT_42001960);
        }
LAB_42019914:
        if (*(char *)((int)DAT_420013c0 + 0x1a49) != '\0') {
          uVar28 = *(uint *)(DAT_420013dc + 0x60);
          if (uVar28 != 0) goto LAB_42019935;
        }
        iVar19 = DAT_42001788;
        uVar10 = DAT_42001454;
      }
      *(int *)((int)local_17a0 + DAT_4200198c) = iVar36;
      uVar47 = (*(code *)PTR_FUN_42000030)();
      DAT_420013c0[5] = 0;
      uVar17 = (*DAT_42000034)((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),1000,0);
      puVar18 = DAT_420013c0;
      uVar14 = *(uint *)(DAT_420013dc + 0x5c);
      puVar20 = (undefined4 *)((int)local_17a0 + DAT_4200198c);
      DAT_420013c0[2] = uVar17;
      *(undefined1 *)(puVar18 + 7) = 0;
      if (*(uint *)((int)local_17a0 + DAT_42001958) <= uVar14) {
        uVar14 = *(uint *)((int)local_17a0 + DAT_42001958) - 1;
      }
      *(undefined4 *)((int)local_17a0 + DAT_4200198c) = *puVar20;
      (*(code *)PTR_FUN_420000b0)
                (uVar10,9,*(undefined4 *)((int)local_17a0 + DAT_42001990),
                 (int)DAT_420013c0 + (uVar14 & 0xffff) * 9 + iVar19);
      iVar36 = *(int *)((int)local_17a0 + DAT_4200198c);
LAB_420199cb:
      if (*(int *)(iVar36 + 0x68) != 0) {
        if ((*(char *)(iVar36 + 0x5c) != '\0') &&
           (uVar28 = *(uint *)(DAT_420013dc + 0x60), uVar28 != 0)) {
          uVar34 = 0;
          iVar36 = DAT_42001790;
          do {
            iVar19 = (*DAT_42000404)(DAT_42001450,iVar36);
            if (iVar19 == 0) goto LAB_42019a25;
            uVar34 = uVar34 + 1;
            iVar36 = iVar36 + 9;
          } while (uVar28 != uVar34);
        }
        uVar47 = (*(code *)PTR_FUN_42000030)();
        uVar10 = (*DAT_42000034)((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),1000,0);
        FUN_42014efc(uVar10,0x4b0);
      }
      iVar36 = (int)DAT_420013c0 + uVar14 * 9 + DAT_42001788;
      uVar34 = uVar14;
LAB_42019a25:
      uVar10 = DAT_4200145c;
      uVar17 = *(undefined4 *)((int)local_17a0 + DAT_42001990);
      *(uint *)(DAT_420013dc + 0x5c) = uVar34;
      (*(code *)PTR_FUN_420000b0)(uVar10,9,uVar17,iVar36);
      goto LAB_42019a40;
    }
LAB_42019181:
    iVar19 = (int)&uStack_1780 + DAT_4200184c;
    puVar18 = (undefined4 *)((int)&uStack_1780 + iVar36);
    uVar28 = 0;
    iVar36 = DAT_42001790 + (uint)*(ushort *)((int)local_17a0 + DAT_42001958) * 9;
    do {
      if (*(int *)((int)local_17a0 + DAT_42001958) != 0) {
        do {
          iVar33 = DAT_42001790;
          while( true ) {
            iVar27 = (*DAT_42000404)(iVar19,iVar33);
            iVar33 = iVar33 + 9;
            if (iVar27 == 0) break;
            if (iVar36 == iVar33) goto LAB_420191b4;
          }
          uVar28 = uVar28 + 1;
          puVar18 = puVar18 + 0x1b;
          iVar19 = iVar19 + 9;
        } while (uVar28 < *(uint *)((int)local_17a0 + DAT_4200195c));
        break;
      }
LAB_420191b4:
      if (*(char *)(puVar18 + 0x1a) != '\0') {
        uVar34 = 1;
        uVar14 = 0;
        pcVar37 = DAT_4200185c;
        do {
          if ((*pcVar37 == '\0') ||
             (*(uint *)(pcVar37 + 4) < *(uint *)((int)DAT_420013c0 + DAT_42001860 + uVar14 * 0x50)))
          {
            uVar14 = uVar34;
          }
          uVar34 = uVar34 + 1;
          pcVar37 = pcVar37 + 0x50;
        } while (uVar34 != 4);
        *(uint *)((int)local_17a0 + DAT_4200198c) = uVar14 * 5;
        iVar33 = (uVar14 & 0xffff) * 0x50 + DAT_42001868;
        bVar16 = *(byte *)(puVar18 + 0x17);
        pbVar26 = (byte *)((int)DAT_420013c0 + DAT_42001864 + uVar14 * 0x50);
        *(byte **)((int)local_17a0 + DAT_42001990) = pbVar26;
        *pbVar26 = bVar16;
        *(uint *)((int)local_17a0 + DAT_42001954) = uVar14 << 2;
        (*DAT_42000424)((int)DAT_420013c0 + iVar33,puVar18 + 7,(uint)bVar16 << 3);
        pbVar26 = *(byte **)((int)local_17a0 + DAT_42001990);
        bVar16 = *pbVar26;
        if (bVar16 < 9) {
          uVar10 = *puVar18;
          *(uint *)((int)local_17a0 + DAT_42001954) = (uint)bVar16;
          *pbVar26 = bVar16 + 1;
          uVar10 = (*(code *)PTR_FUN_4200097c)(uVar10);
          uVar17 = puVar18[1];
          *(undefined4 *)((int)local_17a0 + DAT_42001990) = uVar10;
          uVar10 = (*(code *)PTR_FUN_4200097c)(uVar17);
          iVar33 = DAT_42001990;
          puVar20 = DAT_420013c0;
          iVar27 = (*(int *)((int)local_17a0 + DAT_4200198c) * 2 +
                   *(int *)((int)local_17a0 + DAT_42001954)) * 8 + DAT_42001930;
          *(undefined4 *)((int)DAT_420013c0 + iVar27 + 8) = uVar10;
          *(undefined4 *)((int)puVar20 + iVar27 + 4) = *(undefined4 *)((int)local_17a0 + iVar33);
        }
        uVar47 = (*(code *)PTR_FUN_42000030)();
        puVar20 = (undefined4 *)((int)DAT_420013c0 + DAT_42001860 + uVar14 * 0x50);
        uVar10 = (*DAT_42000034)((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),1000,0);
        *puVar20 = uVar10;
      }
      uVar28 = uVar28 + 1;
      puVar18 = puVar18 + 0x1b;
      iVar19 = iVar19 + 9;
    } while (uVar28 < *(uint *)((int)local_17a0 + DAT_4200195c));
LAB_420192dd:
    if ((*(char *)(DAT_420013c0 + 0x922) == '\0') || (cStack_c70 == '\0')) {
      if (*(int *)((int)local_17a0 + DAT_42001958) != 0) {
        *(undefined **)((int)local_17a0 + DAT_42001990) = PTR_s__s_3c132944_0xc_42001458;
        iVar36 = DAT_420014dc;
        goto LAB_42019914;
      }
    }
    else if (*(int *)((int)local_17a0 + DAT_42001958) != 0) {
      *(undefined **)((int)local_17a0 + DAT_42001990) = PTR_s__s_3c132944_0xc_42001458;
      goto LAB_42019321;
    }
  }
  uVar47 = (*(code *)PTR_FUN_42000030)();
  DAT_420013c0[5] = 0;
  uVar10 = (*DAT_42000034)((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),1000,0);
  puVar18 = DAT_420013c0;
  DAT_420013c0[2] = uVar10;
  *(undefined1 *)(puVar18 + 7) = 0;
  FUN_4201c6d8();
  uVar10 = DAT_42001450;
  iVar36 = DAT_420013dc;
  puVar18 = DAT_420013c0;
  *(undefined1 *)(DAT_420013c0 + 0x690) = 0;
  *(undefined1 *)((int)puVar18 + 0x1a49) = 0;
  *(undefined4 *)(iVar36 + 0x5c) = 0;
  (*DAT_42000534)(uVar10,0,0x48);
  *(undefined1 *)(DAT_420013c0 + 0x8df) = 0;
  *(undefined4 *)((int)local_17a0 + DAT_42001958) = 0;
LAB_42019a40:
  local_30c[0] = 0;
  local_34c[0] = 0;
  *(undefined4 *)((int)&uStack_1780 + DAT_42001898) = 0;
  *(undefined4 *)((int)&uStack_1780 + DAT_42001858) = 0;
  uVar10 = *(undefined4 *)(DAT_420013dc + 0x5c);
  *(undefined4 *)((int)local_17a0 + DAT_4200198c) = uVar10;
  *(undefined4 *)((int)local_17a0 + DAT_42001990) = 0;
  *(int *)((int)local_17a0 + DAT_420019d8) = (int)&uStack_1780 + DAT_42001814;
  *(undefined4 *)((int)local_17a0 + DAT_42001964) = uVar10;
  *(undefined4 *)((int)local_17a0 + DAT_42001998) = 0;
  *(undefined1 **)((int)local_17a0 + DAT_420019e0) = auStack_280;
  *(undefined1 **)((int)local_17a0 + DAT_420019dc) = auStack_177e + DAT_42001814 + 3;
  iVar36 = *(int *)((int)local_17a0 + DAT_4200195c);
  do {
    if (*(uint *)((int)local_17a0 + DAT_4200198c) < *(uint *)((int)local_17a0 + DAT_42001958)) {
      iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
      iVar19 = *(int *)(iVar33 * 4 + *(int *)((int)local_17a0 + DAT_420019e0) + 0x34);
      if (iVar33 == *(int *)((int)local_17a0 + DAT_42001964)) {
        iVar27 = FUN_4201527c();
        uVar10 = DAT_420013c0[0x89a];
        *(int *)((int)local_17a0 + DAT_42001978) = iVar27;
        *(undefined4 *)((int)local_17a0 + DAT_4200195c) = uVar10;
        if (iVar27 == 0) {
          if ((*(uint *)(DAT_42001818 + 0x114) <= DAT_4200189c) &&
             (*(int *)(DAT_42001818 + 0x118) == 0)) {
            uVar10 = *(undefined4 *)((int)local_17a0 + DAT_42001978);
            goto LAB_42019c57;
          }
          *(uint *)((int)local_17a0 + DAT_42001974) = (uint)*(byte *)(DAT_4200194c + 0x16);
          *(undefined4 *)((int)local_17a0 + DAT_42001960) = 0;
        }
        else {
          if (DAT_4200189c < *(uint *)(DAT_42001818 + 0x114)) {
            uVar10 = 1;
            goto LAB_42019c57;
          }
          iVar27 = *(int *)(DAT_42001818 + 0x118);
          *(undefined4 *)((int)local_17a0 + DAT_42001960) = 1;
          *(uint *)((int)local_17a0 + DAT_42001974) = (uint)(iVar27 != 0);
        }
      }
      else {
        if ((DAT_4200189c < *(uint *)(DAT_42001818 + 0x114)) ||
           (iVar27 = *(int *)(DAT_42001818 + 0x118),
           *(int *)((int)local_17a0 + DAT_4200195c) = iVar27, iVar27 != 0)) {
          bVar16 = *(byte *)(DAT_4200194c + 0x16);
          *(uint *)((int)local_17a0 + DAT_42001978) = (uint)bVar16;
          if (bVar16 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          *(undefined4 *)((int)local_17a0 + DAT_4200195c) = 0;
          uVar10 = 0;
        }
        else {
          *(undefined4 *)((int)local_17a0 + DAT_42001978) = 0;
          uVar10 = 0;
        }
LAB_42019c57:
        *(undefined4 *)((int)local_17a0 + DAT_42001960) = uVar10;
        *(undefined4 *)((int)local_17a0 + DAT_42001974) = uVar10;
      }
      local_a0 = *(undefined4 **)((int)&uStack_1780 + iVar33 * 4 + DAT_42000948);
      iVar33 = local_2cc[iVar33];
      iVar27 = (uint)((int)local_a0 < 0x146) * (int)local_a0 +
               (uint)((int)local_a0 >= 0x146) * 0x146;
      iVar33 = (uint)(0x145 < iVar33) * 0x145 + (uint)(0x145 >= iVar33) * iVar33;
      *(uint *)((int)local_17a0 + DAT_420019b4) =
           (uint)(iVar27 < 0x22) * 0x22 + (uint)(iVar27 >= 0x22) * iVar27;
      *(uint *)((int)local_17a0 + DAT_420019c8) =
           (uint)(iVar33 < 0x23) * 0x23 + (uint)(iVar33 >= 0x23) * iVar33;
      if (iVar36 == 0) {
        *(int *)((int)local_17a0 + DAT_42001968) = *(int *)((int)local_17a0 + DAT_4200198c) << 3;
      }
      else {
        iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
        iVar27 = 0;
        *(int *)((int)local_17a0 + DAT_42001968) = iVar33 << 3;
        iVar33 = (int)DAT_420013c0 + iVar33 * 9 + DAT_42001788;
        iVar12 = (int)&uStack_1780 + DAT_4200184c;
        do {
          iVar21 = (*DAT_42000404)(iVar12,iVar33);
          if (iVar21 == 0) {
            iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
            *(int *)((int)local_17a0 + DAT_420019b0) = iVar33 * 2;
            (*DAT_42000424)((int)DAT_420013c0 + DAT_42001760 + iVar33 * 0x6c,
                            local_c58 + iVar27 * 0x1b,0x6c);
            fVar31 = (float)*(int *)((int)local_17a0 + DAT_420019b4) / 1.0;
            fVar46 = (float)*(int *)((int)local_17a0 + DAT_420019c8) / 1.0;
            *(float *)((int)local_17a0 + DAT_4200199c) = DAT_420002b0;
            *(int *)((int)local_17a0 + DAT_420019a8) = DAT_42001760;
            *(int *)((int)local_17a0 + DAT_420019a4) = DAT_42001764;
            *(int *)((int)local_17a0 + DAT_420019ac) = DAT_420013f8;
            *(int *)((int)local_17a0 + DAT_420019a0) = iVar19 << 2;
            goto LAB_42019ef5;
          }
          iVar27 = iVar27 + 1;
          iVar12 = iVar12 + 9;
        } while (iVar36 != iVar27);
      }
      iVar33 = DAT_42001760;
      *(int *)((int)local_17a0 + DAT_420019a8) = DAT_42001760;
      iVar43 = *(int *)((int)local_17a0 + DAT_4200198c);
      iVar21 = (int)DAT_420013c0 + iVar43 * 0x6c + DAT_42001760;
      *(int *)((int)local_17a0 + DAT_420019b0) = iVar43 * 2;
      (*DAT_42000534)(iVar21,0,0x6c);
      iVar27 = DAT_42001764;
      puVar18 = DAT_420013c0;
      *(int *)((int)local_17a0 + DAT_420019a4) = DAT_42001764;
      fVar39 = (float)*(int *)((int)local_17a0 + DAT_420019b4) / 1.0;
      fVar46 = afStack_1758[iVar19 * 0x16 + 9];
      fVar31 = (float)*(int *)((int)local_17a0 + DAT_420019c8) / 1.0;
      pfVar29 = (float *)((int)local_17a0 + DAT_4200199c);
      *pfVar29 = DAT_420002b0;
      *(float *)((int)DAT_420013c0 + iVar33 + iVar43 * 0x6c) = fVar39;
      iVar12 = DAT_420019a0;
      fVar42 = *pfVar29;
      *(float *)((int)puVar18 + iVar27 + iVar43 * 0x6c) = fVar31;
      iVar33 = DAT_420018a0;
      puVar18 = DAT_420013c0;
      *(int *)((int)local_17a0 + iVar12) = iVar19 << 2;
      if (fVar42 < ABS(fVar46)) {
        fVar46 = 0.0;
      }
      iVar27 = *(int *)((int)local_17a0 + DAT_420019b0) + *(int *)((int)local_17a0 + DAT_4200198c);
      *(int *)((int)local_17a0 + DAT_420019ac) = DAT_420013f8;
      *(float *)((int)DAT_420013c0 + DAT_420013f8 + iVar27 * 0x24) = fVar46;
      *(undefined1 *)((int)puVar18 + iVar33 + iVar27 * 0x24) = 1;
      *(float *)((int)local_17a0 + DAT_4200196c) = fVar31;
      cVar40 = *(char *)(puVar18 + 0x922);
      *(float *)((int)local_17a0 + DAT_42001954) = fVar39;
      if (cVar40 == '\0') {
        uVar47 = (*(code *)PTR_FUN_42000030)();
        iVar33 = (*DAT_42000034)((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),1000,0);
        uVar10 = *(undefined4 *)((int)local_17a0 + DAT_4200196c);
        iVar33 = iVar33 + -0x4b0;
        uVar17 = *(undefined4 *)((int)local_17a0 + DAT_42001954);
      }
      else {
        uVar47 = (*(code *)PTR_FUN_42000030)();
        iVar33 = (*DAT_42000034)((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),1000,0);
        uVar17 = *(undefined4 *)((int)local_17a0 + DAT_42001954);
        uVar10 = *(undefined4 *)((int)local_17a0 + DAT_4200196c);
      }
      *(undefined4 *)((int)local_17a0 + DAT_4200196c) = uVar10;
      *(undefined4 *)((int)local_17a0 + DAT_42001954) = uVar17;
      *(int *)((int)DAT_420013c0 +
              DAT_420018a4 +
              (*(int *)((int)local_17a0 + DAT_420019b0) + *(int *)((int)local_17a0 + DAT_4200198c))
              * 0x24) = iVar33;
      FUN_42014dd0(iVar21,*(undefined4 *)((int)local_17a0 + DAT_420019b4),
                   *(undefined4 *)((int)local_17a0 + DAT_420019c8));
      fVar46 = *(float *)((int)local_17a0 + DAT_4200196c);
      fVar31 = *(float *)((int)local_17a0 + DAT_42001954);
LAB_42019ef5:
      iVar33 = DAT_420018a8;
      puVar18 = DAT_420013c0;
      fVar39 = afStack_1758[iVar19 * 6 + *(int *)((int)local_17a0 + DAT_420019a0) * 4 + 9];
      iVar27 = *(int *)((int)local_17a0 + DAT_420019b0) + *(int *)((int)local_17a0 + DAT_4200198c);
      *(float *)((int)DAT_420013c0 + DAT_42001718 + iVar27 * 0x24) = fVar46;
      fVar46 = *(float *)((int)local_17a0 + DAT_4200199c);
      *(float *)((int)puVar18 + iVar33 + iVar27 * 0x24) = fVar31;
      puVar20 = DAT_420013c0;
      if (fVar46 < ABS(fVar39)) {
        fVar39 = *(float *)((int)puVar18 + *(int *)((int)local_17a0 + DAT_420019ac) + iVar27 * 0x24)
        ;
      }
      iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
      iVar27 = *(int *)((int)local_17a0 + DAT_420019b0) + iVar33;
      pfVar29 = (float *)((int)DAT_420013c0 + DAT_420018ac + iVar27 * 0x24);
      uVar10 = *(undefined4 *)
                ((int)DAT_420013c0 + *(int *)((int)local_17a0 + DAT_420019a8) + iVar27 * 0x24);
      *(char *)((int)DAT_420013c0 + DAT_4200143c + iVar33) =
           acStack_172c[*(int *)((int)local_17a0 + DAT_420019a0) * 0x10 + iVar19 * 0x18 + 1];
      *pfVar29 = fVar39;
      uVar10 = (*(code *)PTR_FUN_4200097c)(uVar10);
      uVar17 = (*(code *)PTR_FUN_4200097c)
                         (*(undefined4 *)
                           ((int)puVar20 + *(int *)((int)local_17a0 + DAT_420019a4) + iVar27 * 0x24)
                         );
      FUN_42014e24(iVar33,uVar10,uVar17,
                   *(undefined4 *)
                    ((int)puVar20 + *(int *)((int)local_17a0 + DAT_420019ac) + iVar27 * 0x24));
      if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
        uVar10 = DAT_420015cc;
        if (*(int *)((int)local_17a0 + DAT_4200198c) != *(int *)((int)local_17a0 + DAT_42001964)) {
          uVar10 = DAT_420015c8;
        }
      }
      else {
        uVar10 = DAT_420017f0;
        if (iVar33 != *(int *)((int)local_17a0 + DAT_42001964)) {
          uVar10 = DAT_420017ec;
        }
      }
      puVar18 = DAT_420013c0 + *(int *)((int)local_17a0 + DAT_4200198c) + 0x1c8;
      uVar17 = *puVar18;
      *(undefined4 *)
       ((int)DAT_420013c0 + *(int *)((int)local_17a0 + DAT_4200198c) * 4 + DAT_42001440) = uVar10;
      FUN_42025f1c(uVar17);
      FUN_420235f8(*puVar18,1);
      if (*(int *)((int)local_17a0 + DAT_42001960) == 0) {
        *(undefined4 *)((int)local_17a0 + DAT_42001994) = 0x87;
        uVar10 = 0x50;
        *(undefined4 *)((int)local_17a0 + DAT_42001954) = 0x5a;
      }
      else {
        *(undefined4 *)((int)local_17a0 + DAT_42001994) = 0x66;
        uVar10 = 0x92;
        *(undefined4 *)((int)local_17a0 + DAT_42001954) = 0x9c;
      }
      iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
      FUN_42025138(*(undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_42001924),
                   *(undefined4 *)((int)local_17a0 + DAT_42001954),0x18);
      puVar18 = (undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_42001934);
      FUN_42025138(*puVar18,*(undefined4 *)((int)local_17a0 + DAT_42001954),0x18);
      *(int *)((int)local_17a0 + DAT_4200196c) = (int)DAT_420013c0 + iVar33 * 4 + DAT_420015b0;
      FUN_420250d0(**(undefined4 **)((int)local_17a0 + DAT_4200196c),uVar10);
      FUN_420250d0(*(undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_420015b4),uVar10);
      FUN_420250d0(*(undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_42001938),uVar10);
      *(int *)((int)local_17a0 + DAT_4200198c) = iVar33;
      FUN_420250d0(*(undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_4200193c),uVar10);
      uVar10 = *puVar18;
      uVar17 = (*(code *)PTR_FUN_4200127c)(*(undefined4 *)((int)local_17a0 + DAT_420019ec));
      uStack_10c = CONCAT22(CONCAT11(uStack_10c._3_1_,(char)((uint)uVar17 >> 0x10)),(short)uVar17);
      FUN_420295fc(uVar10,uStack_10c,0);
      if (*(int *)((int)local_17a0 + DAT_4200198c) == *(int *)((int)local_17a0 + DAT_42001964)) {
        FUN_4202961c(*puVar18,0xff,0);
        if (*(int *)((int)local_17a0 + DAT_4200195c) == 0) {
          uVar17 = *(undefined4 *)((int)local_17a0 + DAT_4200195c);
          FUN_42029678(*puVar18,1,uVar17);
          FUN_42029664(*puVar18,0x99,uVar17);
          uVar11 = *puVar18;
          uVar10 = DAT_42001478;
          if (*(char *)(DAT_420013dc + 0x6b) != '\0') {
            uVar10 = DAT_4200147c;
          }
          uVar28 = (*(code *)PTR_FUN_4200127c)(uVar10);
          uStack_10f = (undefined1)uVar28;
          uStack_10e = (undefined1)(uVar28 >> 8);
          uStack_10d = (undefined1)(uVar28 >> 0x10);
          FUN_42029644(uVar11,(uVar28 >> 0x10 & 0xff) << 0x10 |
                              (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,uVar17);
          uVar10 = **(undefined4 **)((int)local_17a0 + DAT_4200196c);
          if (*(char *)(DAT_420013dc + 0x6b) == '\0') goto LAB_4201a1f5;
          uVar28 = (*(code *)PTR_FUN_4200127c)(DAT_42001928);
          uStack_112 = (undefined2)uVar28;
          uStack_110 = (char)(uVar28 >> 0x10);
          FUN_42029744(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 | uVar28 & 0xffff,
                       *(undefined4 *)((int)local_17a0 + DAT_4200195c));
          uVar10 = **(undefined4 **)((int)local_17a0 + DAT_4200196c);
          puVar15 = PTR_PTR_4200160c;
        }
        else {
          FUN_42029678(*puVar18,2,0);
          FUN_42029664(*puVar18,0xff,0);
          uVar10 = *puVar18;
          FUN_42014f44(*(undefined4 *)((int)local_17a0 + DAT_4200195c),
                       *(undefined1 *)(DAT_420013dc + 0x6b));
          uVar28 = (*(code *)PTR_FUN_4200127c)();
          uStack_10f = (undefined1)uVar28;
          uStack_10e = (undefined1)(uVar28 >> 8);
          uStack_10d = (undefined1)(uVar28 >> 0x10);
          FUN_42029644(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 |
                              (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0);
          uVar10 = **(undefined4 **)((int)local_17a0 + DAT_4200196c);
          if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
LAB_4201a1f5:
            uVar28 = (*(code *)PTR_FUN_4200127c)(DAT_420018b0);
            uStack_112 = (undefined2)uVar28;
            uStack_110 = (undefined1)(uVar28 >> 0x10);
            FUN_42029744(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 | uVar28 & 0xffff,0);
            uVar10 = *(undefined4 *)
                      ((int)DAT_420013c0 +
                      *(int *)((int)local_17a0 + DAT_4200198c) * 4 + DAT_420015b0);
            puVar15 = PTR_PTR_420012a4;
            if (*(int *)((int)local_17a0 + DAT_4200195c) == 0) {
              puVar15 = PTR_PTR_4200160c;
            }
          }
          else {
            uVar28 = (*(code *)PTR_FUN_4200127c)(DAT_42001928);
            uStack_112 = (undefined2)uVar28;
            uStack_110 = (undefined1)(uVar28 >> 0x10);
            FUN_42029744(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 | uVar28 & 0xffff,0);
            uVar10 = **(undefined4 **)((int)local_17a0 + DAT_4200196c);
            puVar15 = PTR_PTR_420012a4;
          }
        }
      }
      else {
        uVar10 = 0x99;
        if (*(char *)(DAT_420013dc + 0x6b) != '\0') {
          uVar10 = 0xe5;
        }
        FUN_4202961c(*puVar18,uVar10,0);
        if (*(int *)((int)local_17a0 + DAT_4200195c) == 0) {
          FUN_42029678(*puVar18,1,0);
          FUN_42029664(*puVar18,0x99,0);
          uVar10 = *puVar18;
          uVar28 = (*(code *)PTR_FUN_4200127c)(*(undefined4 *)((int)local_17a0 + DAT_420019e8));
          *(undefined4 *)((int)local_17a0 + DAT_4200195c) = 0;
          uStack_10f = (undefined1)uVar28;
          uStack_10e = (undefined1)(uVar28 >> 8);
          uStack_10d = (undefined1)(uVar28 >> 0x10);
          FUN_42029644(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 |
                              (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0);
          puVar18 = *(undefined4 **)((int)local_17a0 + DAT_4200196c);
          uVar10 = *puVar18;
          uVar28 = (*(code *)PTR_FUN_4200127c)(*(undefined4 *)((int)local_17a0 + DAT_42001970));
          uStack_112 = (undefined2)uVar28;
          uStack_110 = (char)(uVar28 >> 0x10);
          FUN_42029744(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 | uVar28 & 0xffff,
                       *(undefined4 *)((int)local_17a0 + DAT_4200195c));
          uVar10 = *puVar18;
          puVar15 = PTR_PTR_4200160c;
        }
        else {
          FUN_42029678(*puVar18,2,0);
          FUN_42029664(*puVar18,0xff,0);
          uVar10 = *puVar18;
          FUN_42014f44(*(undefined4 *)((int)local_17a0 + DAT_4200195c),
                       *(undefined1 *)(DAT_420013dc + 0x6b));
          uVar28 = (*(code *)PTR_FUN_4200127c)();
          uStack_10f = (undefined1)uVar28;
          uStack_10e = (undefined1)(uVar28 >> 8);
          uStack_10d = (undefined1)(uVar28 >> 0x10);
          FUN_42029644(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 |
                              (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0);
          puVar18 = *(undefined4 **)((int)local_17a0 + DAT_4200196c);
          uVar10 = *puVar18;
          uVar28 = (*(code *)PTR_FUN_4200127c)(*(undefined4 *)((int)local_17a0 + DAT_42001970));
          uStack_112 = (undefined2)uVar28;
          uStack_110 = (undefined1)(uVar28 >> 0x10);
          FUN_42029744(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 | uVar28 & 0xffff,0);
          uVar10 = *puVar18;
          puVar15 = PTR_PTR_420012a4;
        }
      }
      FUN_42029764(uVar10,puVar15,0);
      iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
      uVar10 = *(undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_420015b4);
      uVar28 = (*(code *)PTR_FUN_4200127c)(*(undefined4 *)((int)local_17a0 + DAT_420019d4));
      uStack_114 = (undefined1)(uVar28 >> 8);
      uStack_113 = (undefined1)(uVar28 >> 0x10);
      uStack_118._3_1_ = (char)uVar28;
      FUN_42029744(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 |
                          (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0);
      uVar17 = *(undefined4 *)((int)local_17a0 + DAT_420019d4);
      *(int *)((int)local_17a0 + DAT_4200198c) = iVar33;
      uVar10 = *(undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_42001938);
      uVar17 = (*(code *)PTR_FUN_4200127c)(uVar17);
      uStack_118 = CONCAT22(CONCAT11(uStack_118._3_1_,(char)((uint)uVar17 >> 0x10)),(short)uVar17);
      FUN_42029744(uVar10,uStack_118,0);
      uVar10 = *(undefined4 *)
                ((int)DAT_420013c0 + *(int *)((int)local_17a0 + DAT_4200198c) * 4 + DAT_4200193c);
      uVar28 = (*(code *)PTR_FUN_4200127c)(*(undefined4 *)((int)local_17a0 + DAT_420019d4));
      uStack_11b = (undefined1)uVar28;
      uStack_11a = (undefined1)(uVar28 >> 8);
      uStack_119 = (undefined1)(uVar28 >> 0x10);
      FUN_42029744(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 |
                          (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0);
      iVar33 = DAT_420018b4;
      local_14c = 0;
      if (*(char *)(DAT_4200194c + 0x16) == '\0') {
        *(undefined **)((int)local_17a0 + DAT_4200196c) = PTR_s__s_3c132944_0xc_42001458;
      }
      else {
        iVar27 = *(int *)((int)local_17a0 + DAT_420019a0);
        puVar22 = &uStack_1780;
        if (auStack_1774[iVar27 * 0x10 + iVar19 * 0x18 + -3] != '\0') {
          puVar22 = (undefined2 *)((int)&uStack_1778 + 1);
        }
        *(undefined **)((int)local_17a0 + DAT_4200196c) = PTR_s__s_3c132944_0xc_42001458;
        (*(code *)PTR_FUN_420000b0)
                  ((int)&uStack_1780 + DAT_420018b4,0x14,PTR_s__s_3c132944_0xc_42001458,
                   puVar22 + iVar19 * 0xc + iVar27 * 8);
        if ((char)local_14c != '\0') goto LAB_4201a3a8;
      }
      (*(code *)PTR_FUN_420000b0)
                ((int)&uStack_1780 + iVar33,0x14,*(undefined4 *)((int)local_17a0 + DAT_4200196c),
                 &uStack_1780 + iVar19 * 0xc + *(int *)((int)local_17a0 + DAT_420019a0) * 8);
LAB_4201a3a8:
      FUN_42043efc(*(undefined4 *)
                    ((int)DAT_420013c0 + *(int *)((int)local_17a0 + DAT_4200198c) * 4 + DAT_420015b0
                    ),(int)&uStack_1780 + iVar33);
      puVar15 = PTR_PTR_420018c0;
      *(undefined4 *)((int)&uStack_1780 + DAT_420018b8) = 0;
      if (*(char *)(DAT_4200194c + 0x1b) != '\0') {
        iVar33 = *(int *)((int)local_17a0 + DAT_420019a0) * 0x10 + iVar19 * 0x18;
        cVar40 = acStack_176b[iVar33];
        *(char **)((int)local_17a0 + DAT_4200197c) = acStack_176b + iVar33;
        if (cVar40 == '\0') {
          uVar17 = *(undefined4 *)(PTR_s_Unknown_type_420018bc + 4);
          uVar10 = *(undefined4 *)(PTR_s_Unknown_type_420018bc + 8);
          uVar24 = PTR_s_Unknown_type_420018bc[0xc];
          *(undefined4 *)((int)&uStack_1780 + DAT_420018b8) =
               *(undefined4 *)PTR_s_Unknown_type_420018bc;
          *(undefined4 *)(auStack_177e + DAT_420018b8 + 2) = uVar17;
          *(undefined4 *)(auStack_1774 + DAT_420018b8 + -4) = uVar10;
          auStack_1774[DAT_420018b8] = uVar24;
        }
        else {
          *(int *)((int)local_17a0 + DAT_42001988) = iVar36;
          uVar28 = 0;
          uVar10 = *(undefined4 *)((int)local_17a0 + DAT_4200197c);
          do {
            iVar36 = (*DAT_42000404)(uVar10,*(undefined4 *)(puVar15 + (uVar28 & 0xffff) * 8));
            if (iVar36 == 0) {
              iVar36 = *(int *)((int)local_17a0 + DAT_42001988);
              (*(code *)PTR_FUN_420000b0)
                        ((int)&uStack_1780 + DAT_420018b8,0x28,
                         *(undefined4 *)((int)local_17a0 + DAT_4200196c),
                         *(undefined4 *)(puVar15 + uVar28 * 8 + 4));
              goto LAB_4201a5a7;
            }
            uVar28 = uVar28 + 1;
          } while (uVar28 != 0x35);
          uVar17 = *(undefined4 *)((int)local_17a0 + DAT_42001988);
          uVar10 = (*DAT_4200040c)(*(undefined4 *)((int)local_17a0 + DAT_4200197c));
          *(undefined4 *)((int)local_17a0 + DAT_42001988) = uVar10;
          *(undefined4 *)((int)local_17a0 + DAT_42001984) = uVar17;
          uVar28 = DAT_420017f4;
          uVar14 = 0;
          while (uVar14 < uVar28) {
            uVar34 = (uVar28 - uVar14 >> 1) + uVar14;
            while( true ) {
              if ((uVar34 <= uVar14) || (PTR_DAT_420018c4[uVar34 - 1] == '\n')) break;
              uVar34 = uVar34 - 1;
            }
            puVar15 = PTR_DAT_420018c4 + uVar34;
            iVar36 = (*DAT_42001a28)(puVar15,9);
            if (iVar36 == 0) break;
            uVar30 = iVar36 - (int)puVar15;
            *(int *)((int)local_17a0 + DAT_420019c4) = iVar36;
            uVar35 = *(uint *)((int)local_17a0 + DAT_42001988);
            *(uint *)((int)local_17a0 + DAT_42001980) = uVar30;
            iVar36 = (*DAT_42000408)(*(undefined4 *)((int)local_17a0 + DAT_4200197c),puVar15,
                                     (uVar35 < uVar30) * uVar35 + (uVar35 >= uVar30) * uVar30);
            if (iVar36 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            if (iVar36 < 0) {
              uVar28 = uVar34;
            }
            else {
              iVar36 = (*DAT_42001a28)(*(undefined4 *)((int)local_17a0 + DAT_420019c4),10);
              uVar14 = (iVar36 + 1) - (int)PTR_DAT_420018c4;
              if (iVar36 == 0) {
                uVar14 = uVar28;
              }
            }
          }
          iVar36 = *(int *)((int)local_17a0 + DAT_42001984);
          (*(code *)PTR_FUN_420000b0)
                    ((int)&uStack_1780 + DAT_420018b8,0x28,PTR_DAT_420018cc,
                     *(undefined4 *)((int)local_17a0 + DAT_4200197c));
        }
      }
LAB_4201a5a7:
      iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
      FUN_42043efc(*(undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_420015b4),
                   (int)&uStack_1780 + DAT_420018b8);
      iVar33 = (*(int *)((int)local_17a0 + DAT_420019b0) + iVar33) * 0x1f;
      puVar13 = (undefined1 *)((int)DAT_420013c0 + iVar33 + 0x24);
      (*DAT_42000534)(puVar13,0,0x5d);
      if (*(char *)(DAT_4200194c + 0x17) != '\0') {
        fVar46 = afStack_1758[iVar19 * 6 + *(int *)((int)local_17a0 + DAT_420019a0) * 4 + 6];
        if (*(float *)((int)local_17a0 + DAT_4200199c) < ABS(fVar46)) {
          uVar24 = PTR_DAT_420018d0[1];
          uVar7 = PTR_DAT_420018d0[2];
          *puVar13 = *PTR_DAT_420018d0;
          puVar13[1] = uVar24;
          puVar13[2] = uVar7;
        }
        else {
          if (*(int *)(DAT_42001818 + 0x10c) == 1) {
            *(float *)((int)local_17a0 + DAT_4200197c) = fVar46 * DAT_42001a0c;
            puVar15 = PTR_DAT_420017f8;
          }
          else {
            uVar10 = (*DAT_42000234)(fVar46,DAT_4200049c);
            *(undefined4 *)((int)local_17a0 + DAT_4200197c) = uVar10;
            puVar15 = PTR_DAT_420017fc;
          }
          *(undefined **)((int)local_17a0 + DAT_42001988) = puVar15;
          (*DAT_420002bc)(*(undefined4 *)((int)local_17a0 + DAT_4200197c));
          (*(code *)PTR_FUN_420000b0)(puVar13,0xc,*(undefined4 *)((int)local_17a0 + DAT_42001988));
        }
        puVar15 = PTR_DAT_42001804;
        if (*(int *)(DAT_42001818 + 0x10c) == 1) {
          puVar15 = PTR_s_m_3c131df4_0x10_42001800;
        }
        (*(code *)PTR_FUN_420000b0)
                  ((int)DAT_420013c0 + iVar33 + 0x3c,8,
                   *(undefined4 *)((int)local_17a0 + DAT_4200196c),puVar15);
      }
      if (*(char *)(DAT_4200194c + 0x19) != '\0') {
        fVar46 = afStack_1758[iVar19 * 6 + *(int *)((int)local_17a0 + DAT_420019a0) * 4 + 7];
        if (*(int *)(DAT_42001818 + 0x110) == 1) {
          fVar46 = fVar46 * DAT_42000870;
        }
        else if (*(int *)(DAT_42001818 + 0x110) == 2) {
          fVar46 = fVar46 * DAT_42001a08;
        }
        puVar13 = (undefined1 *)((int)DAT_420013c0 + iVar33 + 0x30);
        if (*(float *)((int)local_17a0 + DAT_4200199c) < ABS(fVar46)) {
          uVar24 = PTR_DAT_420018d0[1];
          uVar7 = PTR_DAT_420018d0[2];
          *puVar13 = *PTR_DAT_420018d0;
          puVar13[1] = uVar24;
          puVar13[2] = uVar7;
        }
        else {
          (*DAT_420002bc)(fVar46);
          (*(code *)PTR_FUN_420000b0)(puVar13,0xc,PTR_DAT_420017f8);
        }
        puVar15 = PTR_s_km_h_3c133270_0x18_4200180c;
        if ((*(int *)(DAT_42001818 + 0x110) != 1) &&
           (puVar15 = PTR_DAT_42001810, *(int *)(DAT_42001818 + 0x110) != 2)) {
          puVar15 = PTR_DAT_42001808;
        }
        (*(code *)PTR_FUN_420000b0)
                  ((int)DAT_420013c0 + iVar33 + 0x44,8,
                   *(undefined4 *)((int)local_17a0 + DAT_4200196c),puVar15);
      }
      if (*(char *)(DAT_4200194c + 0x18) != '\0') {
        iVar27 = (int)DAT_420013c0 + iVar33 + 0x4c;
        if (*(float *)((int)local_17a0 + DAT_4200199c) <
            ABS(afStack_1758[iVar19 * 6 + *(int *)((int)local_17a0 + DAT_420019a0) * 4 + 9])) {
          (*DAT_42000424)(iVar27,PTR_DAT_420018e0,7);
        }
        else {
          iVar12 = (*(code *)PTR_FUN_4200097c)
                             (afStack_1758
                              [iVar19 * 6 + *(int *)((int)local_17a0 + DAT_420019a0) * 4 + 9]);
          uVar28 = iVar12 + ((iVar12 + (int)((ulonglong)((longlong)iVar12 * (longlong)DAT_420018d4)
                                            >> 0x20) >> 8) - (iVar12 >> 0x1f)) * -0x168 + 0x168;
          (*(code *)PTR_FUN_420000b0)
                    (iVar27,0x10,PTR_DAT_420018dc,
                     uVar28 + (uint)((ulonglong)(uVar28 >> 3) * (ulonglong)DAT_420018d8 >> 0x22) *
                              -0x168);
        }
      }
      if (*(char *)(DAT_4200194c + 0x1a) != '\0') {
        fVar46 = (float)(*(code *)PTR_FUN_42000288)
                                  (afStack_1758
                                   [iVar19 * 6 + *(int *)((int)local_17a0 + DAT_420019a0) * 4 + 4],
                                   afStack_1758
                                   [iVar19 * 6 + *(int *)((int)local_17a0 + DAT_420019a0) * 4 + 5]);
        if (*(int *)(DAT_42001818 + 0x108) == 1) {
          fVar46 = fVar46 * DAT_42000870;
        }
        else if (*(int *)(DAT_42001818 + 0x108) == 2) {
          fVar46 = fVar46 * DAT_42001a08;
        }
        iVar27 = (int)DAT_420013c0 + iVar33 + 0x5c;
        if (*(float *)((int)local_17a0 + DAT_4200199c) < fVar46) {
          (*(code *)PTR_FUN_420000b0)
                    (iVar27,0x14,PTR_s_____s_420018e8,
                     *(undefined4 *)((int)local_17a0 + DAT_420019e4));
        }
        else {
          (*DAT_420002bc)(fVar46);
          local_17a0[0] = *(float *)((int)local_17a0 + DAT_420019e4);
          (*(code *)PTR_FUN_420000b0)(iVar27,0x14,PTR_s___1f__s_420018e4);
        }
      }
      iVar27 = DAT_420018ec;
      *(undefined4 *)((int)&uStack_1780 + DAT_420018ec) = 0;
      if (*(int *)((int)local_17a0 + DAT_42001960) == 0) {
        local_43c[0] = *(float *)((int)local_17a0 + DAT_42001960);
      }
      else {
        iVar12 = *(int *)((int)local_17a0 + DAT_420019a0) * 2 + iVar19 * 3;
        uStack_1794 = 0x20;
        uStack_1798 = (int)&uStack_1780 + DAT_420018ec;
        local_17a0[1] = afStack_1758[iVar12 * 2 + 7];
        local_17a0[0] = afStack_1758[iVar12 * 2 + 9];
        iVar21 = (int)&uStack_1780 + iVar12 * 8 + 9;
        FUN_4200d18c(iVar21,afStack_1758[iVar12 * 2 + 7],afStack_1758[iVar12 * 2],
                     afStack_1758[iVar12 * 2 + 1],afStack_1758[iVar12 * 2 + 2],
                     afStack_1758[iVar12 * 2 + 3]);
        local_43c[0] = 0.0;
        uVar10 = *(undefined4 *)((int)local_17a0 + DAT_420019d8);
        *(int *)((int)local_17a0 + DAT_4200197c) = DAT_42001814;
        iVar12 = FUN_4200d308(iVar21,uVar10);
        if (iVar12 != 0) {
          *(undefined1 *)
           ((int)DAT_420013c0 +
           (*(int *)((int)local_17a0 + DAT_420019b0) + *(int *)((int)local_17a0 + DAT_4200198c)) *
           0x1f + 0x80) = 1;
          uVar10 = *(undefined4 *)((int)local_17a0 + DAT_4200196c);
          (*(code *)PTR_FUN_420000b0)
                    ((int)DAT_420013c0 + iVar33 + 0x70,8,uVar10,
                     *(undefined4 *)((int)local_17a0 + DAT_420019d8));
          (*(code *)PTR_FUN_420000b0)
                    ((int)DAT_420013c0 + iVar33 + 0x78,8,uVar10,
                     *(undefined4 *)((int)local_17a0 + DAT_420019dc));
          *(undefined4 *)(*(int *)((int)local_17a0 + DAT_420019e0) + 0xa4) = 0;
          *(undefined4 *)(*(int *)((int)local_17a0 + DAT_420019e0) + 0x74) = 0;
          puVar15 = PTR_s__s___10s_420018f4;
          iVar12 = (int)&uStack_1780 + DAT_420018f8;
          iVar33 = *(int *)((int)local_17a0 + DAT_420019d8);
          (*(code *)PTR_FUN_420000b0)(iVar12,0x30,PTR_s__s___10s_420018f4,iVar33,iVar33 + 10);
          *(int *)((int)local_17a0 + DAT_420019d8) = iVar33;
          iVar27 = (int)&uStack_1780 + DAT_420018f0;
          (*(code *)PTR_FUN_420000b0)
                    (iVar27,0x30,puVar15,*(undefined4 *)((int)local_17a0 + DAT_420019dc),
                     iVar33 + 0x3a);
          iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
          FUN_42043efc(*(undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_420015b8),iVar12);
          puVar18 = (undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_42001940);
          FUN_42043efc(*puVar18,iVar27);
          uVar10 = *puVar18;
          uVar28 = (*(code *)PTR_FUN_4200127c)(*(undefined4 *)((int)local_17a0 + DAT_420019d4));
          uStack_11e = (undefined2)uVar28;
          uStack_11c = (undefined1)(uVar28 >> 0x10);
          FUN_42029744(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 | uVar28 & 0xffff,0);
          iVar27 = 0;
          *(int *)((int)local_17a0 + DAT_4200196c) = DAT_42000920;
          iVar12 = *(int *)((int)local_17a0 + DAT_42001968);
          *(short *)((int)local_17a0 + DAT_42001988) = (short)DAT_420016ac;
          *(undefined4 *)((int)local_17a0 + DAT_42001984) = DAT_420018fc;
          *(undefined4 *)((int)local_17a0 + DAT_42001980) = DAT_42000944;
          puVar22 = (undefined2 *)((int)DAT_420013c0 + (iVar12 - iVar33) * 8 + DAT_42000920);
          puVar18 = DAT_420013c0 + (iVar33 + 0x284U & 0xffff) * 2;
          puVar13 = (undefined1 *)(*(int *)((int)local_17a0 + DAT_420019d8) + 0x6a);
          goto LAB_4201abcd;
        }
      }
      iVar33 = *(int *)((int)local_17a0 + DAT_420019e0);
      *(undefined1 *)
       ((int)DAT_420013c0 +
       (*(int *)((int)local_17a0 + DAT_420019b0) + *(int *)((int)local_17a0 + DAT_4200198c)) * 0x1f
       + 0x80) = 0;
      *(undefined4 *)(iVar33 + 0xa4) = 0;
      *(undefined4 *)(*(int *)((int)local_17a0 + DAT_420019e0) + 0x74) = 0;
      iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
      FUN_42043efc(*(undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_420015b8),
                   (int)&uStack_1780 + iVar27);
      puVar18 = (undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_42001940);
      FUN_42043efc(*puVar18,(int)&uStack_1780 + DAT_420018f0);
      uVar10 = *puVar18;
      uVar28 = (*(code *)PTR_FUN_4200127c)(*(undefined4 *)((int)local_17a0 + DAT_420019d4));
      uStack_11e = (undefined2)uVar28;
      uStack_11c = (undefined1)(uVar28 >> 0x10);
      FUN_42029744(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 | uVar28 & 0xffff,0);
      *(int *)((int)local_17a0 + DAT_4200196c) = DAT_42000920;
      iVar27 = *(int *)((int)local_17a0 + DAT_42001968);
      *(short *)((int)local_17a0 + DAT_42001988) = (short)DAT_420016ac;
      *(undefined4 *)((int)local_17a0 + DAT_42001984) = DAT_420018fc;
      *(undefined4 *)((int)local_17a0 + DAT_42001980) = DAT_42000944;
      puVar18 = DAT_420013c0 + (iVar33 + 0x284U & 0xffff) * 2;
      puVar22 = (undefined2 *)((int)DAT_420013c0 + (iVar27 - iVar33) * 8 + DAT_42000920);
      iVar27 = 0;
LAB_4201b9a5:
      uVar10 = 0;
      *(undefined4 *)
       ((int)DAT_420013c0 +
       *(int *)((int)local_17a0 + DAT_4200196c) +
       iVar27 * 0x1c +
       (*(int *)((int)local_17a0 + DAT_42001968) - *(int *)((int)local_17a0 + DAT_4200198c)) * 8) =
           0;
      puVar20 = DAT_420013c0;
      iVar12 = *(int *)((int)local_17a0 + DAT_42001968);
      iVar21 = *(int *)((int)local_17a0 + DAT_4200198c);
      *puVar22 = *(undefined2 *)((int)local_17a0 + DAT_42001988);
      *(undefined4 *)(puVar22 + 2) = *(undefined4 *)((int)local_17a0 + DAT_42001984);
      iVar33 = DAT_4200197c;
      *(undefined2 *)
       ((int)puVar20 +
       *(int *)((int)local_17a0 + DAT_42001980) + iVar27 * 0x1c + (iVar12 - iVar21) * 8) = 0x20;
      *(undefined4 *)(puVar22 + 6) = 0x180;
      *(undefined4 *)(puVar22 + 8) = 0;
      *(undefined4 *)((int)local_17a0 + iVar33) = 0;
LAB_4201ac79:
      FUN_42023568(*puVar18,1,uVar10);
      iVar33 = DAT_42001940;
      if (iVar27 == 0) {
        iVar33 = DAT_420015b8;
      }
      uVar10 = *(undefined4 *)
                ((int)DAT_420013c0 + *(int *)((int)local_17a0 + DAT_4200198c) * 4 + iVar33);
      *(undefined4 *)((int)local_17a0 + DAT_42001960) = uVar10;
      FUN_4202504c(uVar10,5);
      puVar18 = puVar18 + 1;
      FUN_420250d0(*(undefined4 *)((int)local_17a0 + DAT_42001960),0x80);
      puVar22 = puVar22 + 0xe;
      if (iVar27 == 1) {
LAB_4201ad18:
        iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
        uVar10 = *(undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_420015b8);
        uVar28 = (*(code *)PTR_FUN_4200127c)(*(undefined4 *)((int)local_17a0 + DAT_420019d4));
        uStack_124 = CONCAT13((char)uVar28,(undefined3)uStack_124);
        uStack_120 = (undefined1)(uVar28 >> 8);
        uStack_11f = (undefined1)(uVar28 >> 0x10);
        FUN_42029744(uVar10,(uVar28 >> 0x10 & 0xff) << 0x10 |
                            (uVar28 >> 8 & 0xff) << 8 | uVar28 & 0xff,0);
        if (*(int *)((int)local_17a0 + DAT_42001978) == 0) {
          iVar33 = -0xc;
          fVar46 = 3.36312e-44;
        }
        else {
          puVar18 = (undefined4 *)((int)DAT_420013c0 + iVar33 * 4 + DAT_420015b4);
          fVar46 = 4.76441e-44;
          if (*(int *)((int)local_17a0 + DAT_4200195c) != 0) {
            fVar46 = 7.00649e-44;
          }
          pcVar37 = (char *)(*(code *)PTR_FUN_4200153c)(*puVar18);
          if (*pcVar37 != '\0') {
            uVar10 = (*(code *)PTR_FUN_4200153c)(*puVar18);
            iVar33 = FUN_42014850(uVar10,(int)&uStack_1780 + DAT_42001900);
            fVar46 = (float)((int)fVar46 + iVar33);
          }
          iVar33 = *(int *)((int)local_17a0 + DAT_420019b0) +
                   *(int *)((int)local_17a0 + DAT_4200198c);
          if ((*(char *)((int)DAT_420013c0 + iVar33 * 0x1f + 0x24) != '\0') ||
             (*(char *)((int)DAT_420013c0 + iVar33 * 0x1f + 0x30) != '\0')) {
            fVar46 = (float)((int)fVar46 + 0x2a);
          }
          iVar33 = *(int *)((int)local_17a0 + DAT_420019b0) +
                   *(int *)((int)local_17a0 + DAT_4200198c);
          if ((*(char *)((int)DAT_420013c0 + iVar33 * 0x1f + 0x4c) != '\0') ||
             (*(char *)((int)DAT_420013c0 + iVar33 * 0x1f + 0x5c) != '\0')) {
            fVar46 = (float)((int)fVar46 + 0x14);
          }
          if ((*(char *)((int)DAT_420013c0 +
                        (*(int *)((int)local_17a0 + DAT_420019b0) +
                        *(int *)((int)local_17a0 + DAT_4200198c)) * 0x1f + 0x80) != '\0') ||
             (pcVar37 = (char *)(*(code *)PTR_FUN_4200153c)
                                          (*(undefined4 *)
                                            ((int)DAT_420013c0 +
                                            *(int *)((int)local_17a0 + DAT_4200198c) * 4 +
                                            DAT_420015b8)), *pcVar37 != '\0')) {
            fVar46 = (float)((int)fVar46 + 0x1d);
          }
          iVar33 = -((int)fVar46 / 2);
        }
        FUN_42025138(*(undefined4 *)
                      ((int)DAT_420013c0 +
                      *(int *)((int)local_17a0 + DAT_4200198c) * 4 + DAT_42001924),
                     *(undefined4 *)((int)local_17a0 + DAT_42001954),fVar46);
        if ((int)local_a0 < 0xb4) {
          iVar27 = *(int *)((int)local_17a0 + DAT_420019b4) + 0xe;
        }
        else {
          iVar27 = (*(int *)((int)local_17a0 + DAT_420019b4) -
                   *(int *)((int)local_17a0 + DAT_42001954)) + -0xe;
        }
        local_a0 = (undefined4 *)0x44;
        if (*(int *)((int)local_17a0 + DAT_42001974) == 0) goto LAB_4201b929;
        puVar18 = (undefined4 *)0x44;
        if (DAT_420013c0[0x89a] != 0) {
          puVar18 = (undefined4 *)0x64;
        }
        *(int *)((int)local_17a0 + DAT_420019c4) = 0x11f - (int)fVar46;
        if (0x11f - (int)fVar46 < (int)puVar18) goto LAB_4201b929;
        piVar38 = (int *)((int)local_17a0 + DAT_420019d0);
        *piVar38 = *(int *)((int)local_17a0 + DAT_420019c8) + iVar33;
        *(int *)((int)local_17a0 + DAT_42001988) = (int)puVar18 + (int)fVar46 + 9;
        *(int *)((int)local_17a0 + DAT_420019cc) = -(iVar27 + 3);
        *(int *)((int)local_17a0 + DAT_420019c0) = iVar19;
        *(int *)((int)local_17a0 + DAT_420019bc) = iVar36;
        *(float *)((int)local_17a0 + DAT_420009fc) = fVar46;
        *(int *)((int)local_17a0 + DAT_42001960) = DAT_42000688;
        *(int *)((int)local_17a0 + DAT_420019b8) = iVar33;
        do {
          iVar36 = *(int *)((int)local_17a0 + DAT_42001988);
          iVar19 = iVar36 + -0xbd;
          puVar20 = puVar18 + -0x2d;
          if ((int)puVar20 < 1) {
            puVar20 = (undefined4 *)-(int)puVar20;
          }
          if (iVar19 < 1) {
            iVar19 = -iVar19;
          }
          iVar19 = (uint)(iVar19 < (int)puVar20) * (int)puVar20 +
                   (uint)(iVar19 >= (int)puVar20) * iVar19;
          fVar46 = (float)(*(code *)PTR_FUN_42001a2c)
                                    (DAT_42001a04 - (float)(iVar19 * iVar19) / 1.0,piVar38);
          *(float *)((int)local_17a0 + DAT_4200195c) = fVar46;
          if (NAN(fVar46 * 1.0)) {
            piVar38 = (int *)0x80000000;
            if (0.0 <= fVar46) {
              piVar38 = (int *)0x7fffffff;
            }
          }
          else {
            piVar38 = (int *)(int)(fVar46 * 1.4013e-45);
          }
          iVar19 = 0xb4 - (int)piVar38;
          iVar33 = *(int *)((int)local_17a0 + DAT_42001954) + iVar19;
          *(int **)((int)local_17a0 + DAT_42001968) = piVar38 + 0x2d;
          if (iVar33 <= (int)(piVar38 + 0x2d)) {
            iVar43 = iVar33 + 9;
            iVar45 = *(int *)(DAT_420013dc + 0x5c);
            iVar27 = iVar33 + 3;
            *(int *)((int)local_17a0 + DAT_4200197c) = iVar45;
            iVar21 = (int)puVar18 - *(int *)((int)local_17a0 + DAT_420019d0);
            iVar12 = *(int *)((int)local_17a0 + DAT_420019cc);
            *(int *)((int)local_17a0 + DAT_42001980) = iVar45 << 2;
            *(int *)((int)local_17a0 + DAT_42001984) = (int)&uStack_1780 + iVar45 * 4 + DAT_42000948
            ;
            *(int *)((int)local_17a0 + DAT_4200196c) = iVar21 * iVar21;
            *(int *)((int)local_17a0 + DAT_42001974) = (iVar12 + iVar19) - iVar33;
            do {
              if (*(int *)((int)local_17a0 + DAT_42001990) != 0) {
                *(int *)((int)local_17a0 + DAT_4200195c) = iVar43;
                while( true ) {
                  piVar38 = *(int **)((int)local_17a0 + DAT_42001990);
                  iVar33 = *(int *)((int)&uStack_1780 + DAT_420008f8);
                  if ((((iVar33 + *(int *)((int)&uStack_1780 + DAT_42001898) + 3 < iVar19) ||
                       (iVar27 < iVar33)) ||
                      (iVar33 = *(int *)((int)&uStack_1780 + DAT_42001904),
                      iVar33 + *(int *)((int)&uStack_1780 + DAT_42001858) + 3 < (int)puVar18)) ||
                     (iVar36 + -6 < iVar33)) break;
                  iVar19 = iVar19 + 4;
                  iVar33 = *(int *)((int)local_17a0 + DAT_42001954);
                  iVar27 = iVar27 + 4;
                  *(int *)((int)local_17a0 + DAT_4200195c) =
                       *(int *)((int)local_17a0 + DAT_4200195c) + 4;
                  if (*(int *)((int)local_17a0 + DAT_42001968) < iVar19 + iVar33) goto LAB_4201b118;
                }
                iVar43 = *(int *)((int)local_17a0 + DAT_4200195c);
              }
              piVar38 = (int *)(iVar19 + -9);
              iVar33 = *(int *)((int)local_17a0 + DAT_42001974) + iVar27;
              iVar33 = iVar33 * iVar33 + *(int *)((int)local_17a0 + DAT_4200196c);
              if ((((int)piVar38 <= *(int *)((int)local_17a0 + DAT_420019b4)) &&
                  (*(int *)((int)local_17a0 + DAT_420019b4) <= iVar43)) &&
                 (((int)puVar18 + -9 <= *(int *)((int)local_17a0 + DAT_420019c8) &&
                  (*(int *)((int)local_17a0 + DAT_420019c8) <=
                   *(int *)((int)local_17a0 + DAT_42001988))))) {
                iVar33 = iVar33 + (int)DAT_42000908;
              }
              if ((*(int *)((int)local_17a0 + DAT_4200198c) !=
                   *(int *)((int)local_17a0 + DAT_42001964)) &&
                 (*(uint *)((int)local_17a0 + DAT_4200197c) <
                  *(uint *)((int)local_17a0 + DAT_42001958))) {
                if (((int)piVar38 <= **(int **)((int)local_17a0 + DAT_42001984)) &&
                   (**(int **)((int)local_17a0 + DAT_42001984) <= iVar43)) {
                  piVar38 = *(int **)((int)local_2cc + *(int *)((int)local_17a0 + DAT_42001980));
                  if (((int)puVar18 + -9 <= (int)piVar38) &&
                     ((int)piVar38 <= *(int *)((int)local_17a0 + DAT_42001988))) {
                    iVar33 = iVar33 + (int)DAT_42000908;
                    piVar38 = DAT_42000908;
                  }
                }
              }
              if (iVar33 < *(int *)((int)local_17a0 + DAT_42001960)) {
                *(int *)((int)local_17a0 + DAT_42001960) = iVar33;
                local_a0 = puVar18;
                *(int *)((int)local_17a0 + DAT_42001994) = iVar19;
              }
              iVar19 = iVar19 + 4;
              iVar43 = iVar43 + 4;
              iVar27 = iVar27 + 4;
            } while (*(int *)((int)local_17a0 + DAT_42001954) + iVar19 <=
                     *(int *)((int)local_17a0 + DAT_42001968));
          }
LAB_4201b118:
          puVar20 = local_a0;
          *(int *)((int)local_17a0 + DAT_42001988) = *(int *)((int)local_17a0 + DAT_42001988) + 4;
          puVar18 = puVar18 + 1;
        } while ((int)puVar18 <= *(int *)((int)local_17a0 + DAT_420019c4));
        iVar19 = *(int *)((int)local_17a0 + DAT_420019c0);
        iVar36 = *(int *)((int)local_17a0 + DAT_420019bc);
        fVar46 = *(float *)((int)local_17a0 + DAT_420009fc);
        iVar33 = *(int *)((int)local_17a0 + DAT_42001960);
        iVar27 = *(int *)((int)local_17a0 + DAT_420019b8);
        puVar18 = (undefined4 *)
                  ((int)DAT_420013c0 + *(int *)((int)local_17a0 + DAT_4200198c) * 4 + DAT_42001924);
        *(undefined4 **)((int)local_17a0 + DAT_4200195c) = puVar18;
        uVar10 = *puVar18;
        if (iVar33 == DAT_42000688) {
LAB_4201b929:
          iVar27 = *(int *)((int)local_17a0 + DAT_4200198c);
          puVar20 = (undefined4 *)((int)DAT_420013c0 + iVar27 * 4 + DAT_42001924);
          FUN_420250b4(*puVar20,*(undefined4 *)((int)local_17a0 + DAT_42001994),local_a0);
          iVar33 = DAT_420015a4;
          puVar18 = DAT_420013c0;
          *(undefined4 *)((int)DAT_420013c0 + iVar27 * 4 + DAT_420015a0) =
               *(undefined4 *)((int)local_17a0 + DAT_42001994);
          *(undefined4 **)((int)puVar18 + iVar27 * 4 + iVar33) = local_a0;
          iVar33 = iVar27 * 4 + DAT_420015ac;
          uVar10 = *(undefined4 *)((int)puVar18 + iVar27 * 4 + DAT_42001934);
          *(undefined4 *)((int)puVar18 + iVar27 * 4 + DAT_420015a8) =
               *(undefined4 *)((int)local_17a0 + DAT_42001954);
          *(float *)((int)puVar18 + iVar33) = fVar46;
          FUN_42023568(uVar10,1);
          FUN_42025f1c(*puVar20);
          uVar10 = 0;
LAB_4201b3d0:
          *(undefined4 *)((int)local_17a0 + DAT_4200195c) = uVar10;
          FUN_42023568(DAT_420013c0[*(int *)((int)local_17a0 + DAT_4200198c) + 0x1b8],1);
          uVar28 = *(uint *)((int)local_17a0 + DAT_4200195c);
          bVar16 = 0;
          if (*(char *)(DAT_4200194c + 0x1c) == '\0') {
LAB_4201b5a1:
            *(uint *)((int)local_17a0 + DAT_4200195c) = uVar28;
            FUN_42023568(DAT_420013c0[*(int *)((int)local_17a0 + DAT_4200198c) + 0x1a8],1);
            iVar33 = *(int *)((int)local_17a0 + DAT_4200195c);
          }
          else {
            bVar16 = 0;
LAB_4201b404:
            puVar18 = DAT_420013c0;
            fVar46 = afStack_1758[iVar19 * 6 + *(int *)((int)local_17a0 + DAT_420019a0) * 4 + 7];
            if (*(float *)((int)local_17a0 + DAT_4200199c) < ABS(fVar46)) goto LAB_4201b5a1;
            *(uint *)((int)local_17a0 + DAT_42001964) = uVar28;
            iVar27 = *(int *)((int)local_17a0 + DAT_4200198c);
            iVar33 = *(int *)((int)local_17a0 + DAT_420019b0) + iVar27;
            *(float *)((int)local_17a0 + DAT_4200195c) =
                 *(float *)((int)DAT_420013c0 +
                           *(int *)((int)local_17a0 + DAT_420019ac) + iVar33 * 0x24) * DAT_42001400;
            fVar46 = (float)(*DAT_42000234)(fVar46,DAT_420019f8);
            *(float *)((int)local_17a0 + DAT_4200198c) = fVar46;
            uVar10 = (*(code *)PTR_FUN_42000bb0)(fVar46 + DAT_42001a00,DAT_420019fc);
            uVar17 = *(undefined4 *)
                      ((int)puVar18 + *(int *)((int)local_17a0 + DAT_420019a8) + iVar33 * 0x24);
            puVar20 = (undefined4 *)((int)local_17a0 + DAT_42001968);
            *(undefined4 *)((int)puVar18 + DAT_42001910 + iVar33 * 0x24) = uVar10;
            *puVar20 = uVar10;
            iVar12 = (*(code *)PTR_FUN_4200097c)(uVar17);
            iVar21 = (*(code *)PTR_FUN_4200097c)
                               (*(undefined4 *)
                                 ((int)puVar18 +
                                 *(int *)((int)local_17a0 + DAT_420019a4) + iVar33 * 0x24));
            iVar33 = DAT_4200195c;
            *(int *)((int)local_17a0 + DAT_4200198c) = iVar27;
            *(int *)((int)local_17a0 + DAT_42001960) = iVar27 + 0x76;
            piVar38 = DAT_420013c0 + (iVar27 + 0x76) * 4;
            piVar38[1] = iVar21;
            uVar10 = *(undefined4 *)((int)local_17a0 + iVar33);
            *piVar38 = iVar12;
            uVar10 = (*(code *)PTR_FUN_42001404)(uVar10);
            *(undefined4 *)((int)local_17a0 + DAT_42001954) = uVar10;
            uVar10 = *(undefined4 *)((int)local_17a0 + DAT_4200195c);
            *(float *)((int)local_17a0 + DAT_42001954) =
                 (float)iVar12 / 1.0 +
                 *(float *)((int)local_17a0 + DAT_42001954) *
                 *(float *)((int)local_17a0 + DAT_42001968);
            fVar46 = (float)(*(code *)PTR_FUN_42001408)(uVar10);
            *(float *)((int)local_17a0 + DAT_4200195c) = fVar46;
            fVar46 = (float)iVar21 / 1.0 - fVar46 * *(float *)((int)local_17a0 + DAT_42001968);
            iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
            fVar31 = *(float *)((int)local_17a0 + DAT_42001954);
            if (NAN(fVar31 * 1.0)) {
              iVar27 = -0x80000000;
              if (0.0 <= fVar31) {
                iVar27 = 0x7fffffff;
              }
            }
            else {
              iVar27 = (int)(fVar31 * 1.4013e-45);
            }
            if (NAN(fVar46 * 1.0)) {
              iVar12 = -0x80000000;
              if (0.0 <= fVar46) {
                iVar12 = 0x7fffffff;
              }
            }
            else {
              iVar12 = (int)(fVar46 * 1.4013e-45);
            }
            puVar18 = DAT_420013c0 + iVar33 + 0x1a8;
            piVar38 = DAT_420013c0 + iVar33 * 4 + 0x1db;
            uVar10 = *puVar18;
            puVar20 = DAT_420013c0 + (*(uint *)((int)local_17a0 + DAT_42001960) & 0xffff) * 4;
            DAT_420013c0[iVar33 * 4 + 0x1da] = iVar27;
            *piVar38 = iVar12;
            FUN_42044ba0(uVar10,puVar20,2);
            FUN_420235f8(*puVar18,1);
            iVar33 = *(int *)((int)local_17a0 + DAT_42001964);
          }
          if (iVar33 != 0) goto LAB_4201b5cc;
          *(undefined4 *)((int)local_17a0 + DAT_4200195c) = 0;
          FUN_42023568(*(undefined4 *)
                        ((int)DAT_420013c0 +
                        *(int *)((int)local_17a0 + DAT_4200198c) * 4 + DAT_42001924),1);
          uVar24 = (undefined1)*(undefined4 *)((int)local_17a0 + DAT_4200195c);
        }
        else {
          iVar12 = *(int *)((int)local_17a0 + DAT_42001990);
          iVar33 = *(int *)((int)local_17a0 + DAT_42001994);
          local_30c[iVar12] = iVar33;
          local_34c[iVar12] = puVar20;
          *(undefined4 *)((int)&uStack_1780 + iVar12 * 4 + DAT_42001898) =
               *(undefined4 *)((int)local_17a0 + DAT_42001954);
          *(int *)((int)local_17a0 + DAT_42001990) = iVar12 + 1;
          local_3cc[iVar12] = fVar46;
          FUN_420250b4(uVar10,iVar33,puVar20);
          iVar12 = *(int *)((int)local_17a0 + DAT_4200198c);
          puVar20 = (undefined4 *)((int)DAT_420013c0 + iVar12 * 4 + DAT_420015a4);
          pfVar29 = (float *)((int)DAT_420013c0 + iVar12 * 4 + DAT_420015ac);
          puVar18 = (undefined4 *)((int)DAT_420013c0 + iVar12 * 4 + DAT_420015a8);
          uVar10 = *(undefined4 *)((int)DAT_420013c0 + iVar12 * 4 + DAT_42001934);
          uVar17 = *(undefined4 *)((int)local_17a0 + DAT_42001954);
          *(int *)((int)DAT_420013c0 + iVar12 * 4 + DAT_420015a0) = iVar33;
          *puVar18 = uVar17;
          *puVar20 = local_a0;
          *pfVar29 = fVar46;
          FUN_42023568(uVar10,1);
          FUN_42025f1c(**(undefined4 **)((int)local_17a0 + DAT_4200195c));
          puVar18 = DAT_420013c0;
          if (*(int *)((int)local_17a0 + DAT_42001978) == 0) {
            uVar10 = 1;
            goto LAB_4201b3d0;
          }
          if (iVar33 <= *(int *)((int)local_17a0 + DAT_420019b4)) {
            *(int *)((int)local_17a0 + DAT_42001994) =
                 iVar33 + *(int *)((int)local_17a0 + DAT_42001954);
          }
          iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
          iVar12 = *(int *)((int)local_17a0 + DAT_420019b0) + iVar33;
          uVar10 = (*(code *)PTR_FUN_4200097c)
                             (*(undefined4 *)
                               ((int)DAT_420013c0 +
                               *(int *)((int)local_17a0 + DAT_420019a8) + iVar12 * 0x24));
          uVar17 = *(undefined4 *)
                    ((int)puVar18 + *(int *)((int)local_17a0 + DAT_420019a4) + iVar12 * 0x24);
          *(undefined4 *)((int)local_17a0 + DAT_4200195c) = uVar10;
          uVar10 = (*(code *)PTR_FUN_4200097c)(uVar17);
          puVar20 = DAT_420013c0 + iVar33 + 0x1b8;
          puVar18 = DAT_420013c0 + (iVar33 + 0x86U) * 4;
          puVar41 = (undefined4 *)((int)DAT_420013c0 + DAT_42001908 + iVar33 * 0x10);
          piVar38 = (int *)((int)DAT_420013c0 + DAT_4200190c + iVar33 * 0x10);
          *puVar18 = *(undefined4 *)((int)local_17a0 + DAT_4200195c);
          puVar18[1] = uVar10;
          uVar10 = *(undefined4 *)((int)local_17a0 + DAT_42001994);
          *piVar38 = (int)local_a0 - iVar27;
          puVar18 = DAT_420013c0;
          uVar17 = *puVar20;
          *puVar41 = uVar10;
          FUN_42044ba0(uVar17,puVar18 + (iVar33 + 0x86U & 0xffff) * 4,2);
          uVar10 = *puVar20;
          if (iVar33 == *(int *)((int)local_17a0 + DAT_42001964)) {
            uVar17 = DAT_42001740;
            if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
              uVar17 = DAT_42001484;
            }
            uVar17 = (*(code *)PTR_FUN_4200127c)(uVar17);
            uStack_124._0_2_ = (undefined2)uVar17;
            uStack_124 = CONCAT22(CONCAT11(uStack_124._3_1_,(char)((uint)uVar17 >> 0x10)),
                                  (undefined2)uStack_124);
            FUN_42029710(uVar10,uStack_124,0);
            FUN_420296e8(*puVar20,2,0);
            uVar10 = *puVar20;
            uVar17 = 0xff;
          }
          else {
            uVar17 = DAT_42001748;
            if (*(char *)(DAT_420013dc + 0x6b) == '\0') {
              uVar17 = DAT_42001744;
            }
            uVar17 = (*(code *)PTR_FUN_4200127c)(uVar17);
            uStack_124._0_2_ = (undefined2)uVar17;
            uStack_124 = CONCAT22(CONCAT11(uStack_124._3_1_,(char)((uint)uVar17 >> 0x10)),
                                  (undefined2)uStack_124);
            FUN_42029710(uVar10,uStack_124,0);
            FUN_420296e8(*puVar20,1,0);
            uVar10 = *puVar20;
            uVar17 = 0xb2;
          }
          FUN_42029730(uVar10,uVar17,0);
          puVar18 = DAT_420013c0 + *(int *)((int)local_17a0 + DAT_4200198c) + 0x1b8;
          FUN_420296fc(*puVar18,1,0);
          FUN_420235f8(*puVar18,1);
          bVar16 = *(byte *)(DAT_4200194c + 0x1c);
          uVar28 = (uint)bVar16;
          if (uVar28 != 0) goto LAB_4201b404;
          FUN_42023568(DAT_420013c0[*(int *)((int)local_17a0 + DAT_4200198c) + 0x1a8],1);
          bVar16 = (byte)*(undefined4 *)((int)local_17a0 + DAT_42001978);
LAB_4201b5cc:
          FUN_420235f8(*(undefined4 *)
                        ((int)DAT_420013c0 +
                        *(int *)((int)local_17a0 + DAT_4200198c) * 4 + DAT_42001924),1);
          uVar24 = 1;
        }
        iVar33 = *(int *)((int)local_17a0 + DAT_4200198c);
        puVar13 = (undefined1 *)((int)DAT_420013c0 + DAT_42001594 + iVar33);
        pbVar26 = (byte *)((int)DAT_420013c0 + DAT_42001914 + iVar33);
        cVar40 = *(char *)(DAT_4200194c + 0x1c);
        *(undefined1 *)((int)DAT_420013c0 + DAT_42001714 + iVar33) = 1;
        *puVar13 = uVar24;
        *pbVar26 = bVar16;
        bVar32 = false;
        if (cVar40 != '\0') {
          bVar32 = ABS(afStack_1758[iVar19 * 6 + *(int *)((int)local_17a0 + DAT_420019a0) * 4 + 7])
                   <= *(float *)((int)local_17a0 + DAT_4200199c);
        }
        *(bool *)((int)DAT_420013c0 + DAT_42001918 + *(int *)((int)local_17a0 + DAT_4200198c)) =
             bVar32;
        goto LAB_4201b684;
      }
      iVar27 = 1;
      if (*(int *)((int)local_17a0 + DAT_4200197c) != 0) break;
      goto LAB_4201b9a5;
    }
    iVar19 = *(int *)((int)local_17a0 + DAT_4200198c);
    puVar18 = (undefined4 *)((int)DAT_420013c0 + iVar19 * 4 + DAT_420015ac);
    uVar10 = *(undefined4 *)((int)DAT_420013c0 + iVar19 * 4 + DAT_42001924);
    *(undefined4 *)((int)DAT_420013c0 + iVar19 * 4 + DAT_420015a8) = 0;
    *puVar18 = 0;
    FUN_42023568(uVar10,1);
    FUN_42023568(DAT_420013c0[iVar19 + 0x1a8],1);
    FUN_42023568(DAT_420013c0[iVar19 + 0x1b8],1);
    FUN_42023568(DAT_420013c0[iVar19 + 0x1c8],1);
LAB_4201b684:
    uVar14 = *(uint *)((int)local_17a0 + DAT_42001998);
    uVar28 = uVar14 + 1;
    if (uVar28 == 0x10) goto LAB_4201b6b0;
    uVar34 = *(uint *)(DAT_420013dc + 0x5c);
    *(uint *)((int)local_17a0 + DAT_42001964) = uVar34;
    *(uint *)((int)local_17a0 + DAT_4200198c) = uVar14;
    if (uVar34 < uVar28) {
      *(uint *)((int)local_17a0 + DAT_4200198c) = uVar28;
    }
    *(uint *)((int)local_17a0 + DAT_42001998) = uVar28;
  } while( true );
  *(int *)((int)local_17a0 + DAT_4200197c) = DAT_42001814;
  while( true ) {
    iVar27 = 1;
    puVar13 = auStack_1713 + *(int *)((int)local_17a0 + DAT_4200197c);
LAB_4201abcd:
    iVar33 = FUN_4201cb50(puVar13);
    uVar10 = 7;
    *(undefined4 *)
     ((int)DAT_420013c0 +
     *(int *)((int)local_17a0 + DAT_4200196c) +
     iVar27 * 0x1c +
     (*(int *)((int)local_17a0 + DAT_42001968) - *(int *)((int)local_17a0 + DAT_4200198c)) * 8) = 0;
    puVar20 = DAT_420013c0;
    iVar12 = *(int *)((int)local_17a0 + DAT_42001968);
    iVar21 = *(int *)((int)local_17a0 + DAT_4200198c);
    *puVar22 = *(undefined2 *)((int)local_17a0 + DAT_42001988);
    *(undefined4 *)(puVar22 + 2) = *(undefined4 *)((int)local_17a0 + DAT_42001984);
    *(undefined2 *)
     ((int)puVar20 +
     *(int *)((int)local_17a0 + DAT_42001980) + iVar27 * 0x1c + (iVar12 - iVar21) * 8) = 0x20;
    *(undefined4 *)(puVar22 + 6) = 0x180;
    *(int *)(puVar22 + 8) = iVar33;
    if (iVar33 == 0) break;
    FUN_42042714(*puVar18,puVar22);
    FUN_420235f8(*puVar18,1);
    iVar33 = DAT_42001940;
    if (iVar27 == 0) {
      iVar33 = DAT_420015b8;
    }
    uVar10 = *(undefined4 *)
              ((int)DAT_420013c0 + *(int *)((int)local_17a0 + DAT_4200198c) * 4 + iVar33);
    *(undefined4 *)((int)local_17a0 + DAT_42001960) = uVar10;
    FUN_4202504c(uVar10,0x19);
    FUN_420250d0(*(undefined4 *)((int)local_17a0 + DAT_42001960),0x6c);
    if (iVar27 == 1) goto LAB_4201ad18;
    puVar18 = puVar18 + 1;
    puVar22 = puVar22 + 0xe;
  }
  *(undefined4 *)((int)local_17a0 + DAT_4200197c) = 1;
  goto LAB_4201ac79;
LAB_4201b6b0:
  if (*(int *)((int)local_17a0 + DAT_42001958) != 0x10) {
    iVar36 = (int)DAT_420013c0 +
             (*(uint *)((int)local_17a0 + DAT_42001958) & 0xffff) * 0x6c + DAT_42001760;
    puVar13 = (undefined1 *)
              ((int)DAT_420013c0 + *(uint *)((int)local_17a0 + DAT_42001958) + DAT_4200143c);
    puVar23 = (undefined1 *)((int)DAT_420013c0 + DAT_4200191c);
    do {
      (*DAT_42000534)(iVar36,0,0x6c);
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
      iVar36 = iVar36 + 0x6c;
    } while (puVar13 != puVar23);
  }
  if (((*(char *)((int)DAT_420013c0 + 0x19) == '\0') ||
      (((((*(char *)(DAT_4200194c + 0x17) == '\0' && *(char *)(DAT_4200194c + 0x18) == '\0') &&
         *(char *)(DAT_4200194c + 0x16) == '\0') && *(char *)(DAT_4200194c + 0x19) == '\0') &&
       *(char *)(DAT_4200194c + 0x1a) == '\0') && *(char *)(DAT_4200194c + 0x1b) == '\0')) ||
     (*(char *)(DAT_420013dc + 0x6d) == '\0')) {
    FUN_4200cfb0(DAT_42001920,0);
    FUN_420152c8();
    if (cStack_c70 != '\0') {
      *(undefined1 *)(DAT_420013c0 + 0x922) = 1;
    }
    if (*(int *)((int)local_17a0 + DAT_42001958) == 0) goto LAB_4201b7f6;
  }
  else {
    uVar28 = *(uint *)((int)local_17a0 + DAT_42001958);
    if (uVar28 == 0) {
      FUN_4200cfb0(DAT_42001920,*(undefined4 *)((int)local_17a0 + DAT_42001958));
      FUN_420152c8();
      if (cStack_c70 != '\0') {
        *(undefined1 *)(DAT_420013c0 + 0x922) = 1;
      }
      goto LAB_4201b7f6;
    }
    *(undefined **)((int)local_17a0 + DAT_42001990) = PTR_s__s_3c132944_0xc_42001458;
    uVar14 = 0;
    iVar36 = DAT_42001920;
    do {
      uVar34 = local_24c[(uVar14 + *(int *)(DAT_420013dc + 0x5c)) % uVar28];
      (*(code *)PTR_FUN_420000b0)
                (iVar36,0xc,*(undefined4 *)((int)local_17a0 + DAT_42001990),
                 (int)&uStack_1780 + uVar34 * 0x58 + 9);
      fVar44 = afStack_1758[uVar34 * 0x16 + 9];
      fVar42 = afStack_1758[uVar34 * 0x16 + 7];
      fVar39 = afStack_1758[uVar34 * 0x16 + 1];
      fVar31 = afStack_1758[uVar34 * 0x16 + 3];
      fVar46 = afStack_1758[uVar34 * 0x16 + 2];
      *(float *)(iVar36 + 0x10) = afStack_1758[uVar34 * 0x16];
      *(float *)(iVar36 + 0x14) = fVar39;
      *(float *)(iVar36 + 0x18) = fVar46;
      *(float *)(iVar36 + 0x1c) = fVar31;
      *(float *)(iVar36 + 0x20) = fVar44;
      *(float *)(iVar36 + 0x24) = fVar42;
      uVar14 = uVar14 + 1;
      iVar36 = iVar36 + 0x28;
    } while (uVar28 != uVar14);
    FUN_4200cfb0(DAT_42001920,*(undefined4 *)((int)local_17a0 + DAT_42001958));
    FUN_420152c8();
    if (cStack_c70 != '\0') {
      *(undefined1 *)(DAT_420013c0 + 0x922) = 1;
    }
  }
  puVar20 = DAT_420016f8 + *(ushort *)((int)local_17a0 + DAT_42001958);
  puVar18 = DAT_420016f8;
  do {
    iVar36 = (*(code *)PTR_FUN_420016e4)(*puVar18,1);
    if (iVar36 == 0) {
      uVar10 = *puVar18;
      iVar36 = (*(code *)PTR_FUN_420016b0)(uVar10);
      if (iVar36 != 0) {
        iVar36 = (*(code *)PTR_FUN_420016b4)();
        FUN_42029a00(uVar10,iVar36 + -1);
      }
    }
    puVar18 = puVar18 + 1;
  } while (puVar18 != puVar20);
LAB_4201b7f6:
  FUN_42023568(DAT_420016a8[2],1);
  FUN_42023568(DAT_420016a8[5],1);
  FUN_42023568(DAT_420016a8[6],1);
  FUN_42023568(DAT_420016a8[8],1);
  FUN_4202961c(DAT_420016a8[3],0);
  if (*(char *)(DAT_420013dc + 0x6c) != '\0') {
    FUN_42023568(DAT_420013c0[1],1);
    FUN_42023568(DAT_420016a8[2],1);
    FUN_42023568(DAT_420016a8[5],1);
    FUN_42023568(DAT_420016a8[6],1);
    puVar41 = DAT_42001650 + 0x10;
    puVar18 = DAT_420016f8;
    puVar20 = DAT_42001650;
    do {
      FUN_42023568(puVar20[0x20],1);
      FUN_42023568(*puVar18,1);
      FUN_42023568(*puVar20,1);
      puVar9 = puVar20 + 0x10;
      puVar20 = puVar20 + 1;
      FUN_42023568(*puVar9,1);
      puVar18 = puVar18 + 1;
    } while (puVar20 != puVar41);
  }
  return;
}


