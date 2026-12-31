
void FUN_420208a0(void)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char cVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 uVar13;
  byte bVar14;
  undefined8 uVar15;
  
  FUN_42005a50(DAT_42001ef8);
  pcVar3 = DAT_42001ec4;
  if (((*DAT_42001ec4 == '\0') || (*DAT_42001ecc != 0)) || (iVar5 = FUN_42010fbc(), iVar5 != 0)) {
    uVar7 = FUN_42002e34();
    pbVar11 = DAT_42001efc;
    pcVar9 = DAT_42001ef4;
    if (uVar7 == 0) {
      uVar7 = (uint)*DAT_42001efc;
      if (uVar7 != 0) {
        memw();
        *DAT_42001f00 = '\0';
        memw();
        *DAT_42001f04 = '\0';
        memw();
        *pcVar9 = '\0';
        bVar2 = false;
        goto LAB_42020978;
      }
      uVar7 = 1;
      uVar6 = 0;
      bVar2 = false;
    }
    else {
      memw();
      *DAT_42001f00 = '\0';
      pcVar9 = DAT_42001ef4;
      memw();
      *DAT_42001f04 = '\0';
      *DAT_42001efc = 1;
      memw();
      *pcVar9 = '\0';
      bVar2 = false;
LAB_4202095b:
      uVar15 = (*(code *)PTR_FUN_42000030)();
      iVar5 = (*DAT_42000034)((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),1000,0);
      uVar6 = 1;
      *DAT_42001f08 = iVar5;
    }
  }
  else {
    uVar6 = FUN_42002e34();
    pbVar11 = DAT_42001efc;
    pcVar9 = DAT_42001ef4;
    if (*DAT_42001efc == 0) {
      bVar2 = true;
      uVar7 = 0;
    }
    else {
      memw();
      *DAT_42001f00 = '\0';
      bVar2 = true;
      memw();
      *DAT_42001f04 = '\0';
      memw();
      *pcVar9 = '\0';
      uVar7 = 0;
      if (uVar6 != 0) {
        uVar7 = 0;
        goto LAB_4202095b;
      }
LAB_42020978:
      uVar15 = (*(code *)PTR_FUN_42000030)();
      iVar5 = (*DAT_42000034)((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),1000,0);
      if (0x95 < (uint)(iVar5 - *DAT_42001f08)) {
        *pbVar11 = 0;
      }
      uVar6 = 0;
    }
  }
  memw();
  cVar10 = *pcVar9;
  if (cVar10 == '\0') {
    memw();
    cVar10 = *DAT_42001f04;
    if (cVar10 == '\0') {
      memw();
      cVar10 = *DAT_42001f00;
    }
  }
  uVar15 = (*(code *)PTR_FUN_42000030)();
  uVar8 = (*DAT_42000034)((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),1000,0);
  puVar4 = DAT_42001f0c;
  iVar5 = *(int *)(DAT_42001ef8 + 0x270);
  uVar12 = iVar5 * 1000;
  if (((char)DAT_42001f0c[3] == '\0') || (uVar12 != *DAT_42001f0c)) {
    *(undefined1 *)(DAT_42001f0c + 3) = 1;
    *puVar4 = uVar12;
    puVar4[1] = uVar8;
    puVar4[2] = uVar12;
  }
  cVar1 = *(char *)((int)puVar4 + 0xd);
  *(char *)((int)puVar4 + 0xd) = (char)uVar6;
  if (((iVar5 == 0) || (uVar7 != 0)) ||
     ((iVar5 != 0x1e && ((iVar5 != 0x3c && iVar5 != 0x78 && (iVar5 != 300)))))) {
    puVar4[1] = uVar8;
    puVar4[2] = uVar12;
joined_r0x42020a51:
    if (bVar2) {
      memw();
      if (*pcVar9 != '\0') {
        memw();
        *DAT_42001f04 = '\0';
      }
      goto LAB_42020af6;
    }
  }
  else {
    if ((cVar1 != '\0' || (uVar6 & 0xff) != 0) || (cVar10 != '\0')) {
      puVar4[1] = uVar8;
      puVar4[2] = (uVar12 < DAT_42001f10) * DAT_42001f10 + (uVar12 >= DAT_42001f10) * uVar12;
      goto joined_r0x42020a51;
    }
    if (uVar8 - puVar4[1] < puVar4[2]) {
      if (bVar2) {
        memw();
        if (*pcVar9 != '\0') {
          memw();
          *DAT_42001f04 = '\0';
        }
        goto LAB_42020af6;
      }
    }
    else {
      puVar4[1] = uVar8;
      puVar4[2] = uVar12;
      if (bVar2) {
        memw();
        if (*pcVar9 != '\0') {
          memw();
          *DAT_42001f04 = '\0';
        }
        FUN_420207b4(*DAT_42001ec8 ^ 1);
        goto LAB_42020af6;
      }
    }
  }
  memw();
  *DAT_42001f00 = '\0';
  memw();
  *DAT_42001f04 = '\0';
  memw();
  *pcVar9 = '\0';
LAB_42020af6:
  FUN_42020834();
  pcVar9 = DAT_42001ee0;
  if ((((*pcVar3 != '\0') && (*DAT_42001ecc == 0)) &&
      (iVar5 = FUN_42010fbc(), pbVar11 = DAT_42001ec8, iVar5 == 0)) &&
     (memw(), *DAT_42001f04 != '\0')) {
    memw();
    *DAT_42001f04 = '\0';
    if (*pbVar11 == 0) {
      iVar5 = FUN_42017d94();
      if (iVar5 != 0) {
        FUN_42018504(*DAT_42001ed8);
        if (*pcVar9 != '\0') {
          FUN_4201f6e4();
        }
        FUN_42002df8(0x1c);
      }
    }
    else {
      FUN_4201cff8();
      FUN_4201cfd8();
      iVar5 = FUN_4203b374();
      *DAT_42001ef0 = iVar5 + 700;
      FUN_42002df8(0x1c);
    }
  }
  iVar5 = (*DAT_42001f14)(DAT_42001ee8,0,5);
  if (((iVar5 != 0) && (*pcVar3 != '\0')) && ((*DAT_42001ec8 == 0 && (*DAT_42001ecc == 0)))) {
    uVar13 = 0xc;
    if (iVar5 == 2) {
      uVar13 = 7;
    }
    FUN_4201cb18(uVar13);
  }
  FUN_420205ac();
  bVar14 = 0;
  if ((*pcVar3 != '\0') && (*DAT_42001ec8 == 0)) {
    bVar14 = *DAT_42001ecc ^ 1;
  }
  FUN_4201c80c(bVar14);
  if ((*pcVar3 != '\0') && (*DAT_42001ec8 == 0)) {
    if (*pcVar9 == '\0') {
      FUN_42016e18();
    }
    iVar5 = FUN_42016ad4();
    if (iVar5 != 0) {
      if (*pcVar9 == '\0') {
        return;
      }
      FUN_4201f6e4();
    }
  }
  if (*pcVar9 != '\0') {
    iVar5 = FUN_4203b374();
    if ((*DAT_42001ef0 != 0) && (-1 < iVar5 - *DAT_42001ef0)) {
      *DAT_42001ef0 = 0;
      FUN_4201f6d4();
    }
  }
  return;
}


