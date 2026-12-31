
/* WARNING: Control flow encountered bad instruction data */

char FUN_42017d94(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  int local_40;
  int iStack_2c;
  
  iVar11 = DAT_4200178c;
  FUN_42005a50(DAT_4200178c);
  iVar3 = DAT_420013c0;
  cVar1 = *(char *)(DAT_420013c0 + 0x19);
  if (cVar1 == '\0') {
    return '\0';
  }
  if ((*(int *)(DAT_420013c0 + 0x1860) == 0) ||
     (((((*(char *)(iVar11 + 0x117) == '\0' && *(char *)(iVar11 + 0x118) == '\0') &&
        *(char *)(iVar11 + 0x116) == '\0') && *(char *)(iVar11 + 0x119) == '\0') &&
      *(char *)(iVar11 + 0x11a) == '\0') && *(char *)(iVar11 + 0x11b) == '\0')) {
    return '\0';
  }
  uVar13 = (*(code *)PTR_FUN_42000030)();
  iVar7 = (*DAT_42000034)((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),1000,0);
  uVar9 = *(uint *)(iVar11 + 0x3a8);
  cVar2 = *(char *)(iVar11 + 0x3a7);
  iVar11 = *(int *)(iVar11 + 0x3ac);
  uVar12 = DAT_42001784;
  if ((uVar9 < 0x1f) && ((DAT_420004c8 & 1 << ((byte)uVar9 & 0x1f)) != 0)) {
    uVar12 = uVar9 * 1000;
  }
  if ((iVar11 == 0xf) || (iVar11 == 0x1e || iVar11 == 0xf)) {
LAB_42017e55:
    iVar10 = iVar11 * 1000;
  }
  else if ((iVar11 == 0x3c || iVar11 == 0x78) ||
          (iVar10 = DAT_4200059c,
          iVar11 == 300 || ((iVar11 == 0x1e || iVar11 == 0xf) || (iVar11 == 0x3c || iVar11 == 0x78))
          )) goto LAB_42017e55;
  if (*(char *)(iVar3 + 0x18) == '\0') {
LAB_42017e8c:
    *(int *)(iVar3 + 8) = iVar7;
  }
  else {
    iVar11 = *(int *)(iVar3 + 0x14);
    if ((*(char *)(iVar3 + 0x1a) == '\0') || (*(char *)(iVar3 + 0x1b) != cVar2)) {
      if ((iVar11 != 0) && (uVar12 == *(uint *)(iVar3 + 0xc))) goto LAB_42017e8e;
      goto LAB_42017e8c;
    }
    if (uVar12 != *(uint *)(iVar3 + 0xc)) goto LAB_42017e8c;
    if (iVar10 == *(int *)(iVar3 + 0x10)) {
      if (iVar11 == 0) goto LAB_42017e99;
    }
    else if (iVar11 == 0) goto LAB_42017e8c;
  }
LAB_42017e8e:
  if ((cVar2 == '\0') && (*(int *)(iVar3 + 0x14) == 2)) {
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(int *)(iVar3 + 8) = iVar7;
  }
LAB_42017e99:
  *(undefined1 *)(iVar3 + 0x18) = 1;
  *(undefined1 *)(iVar3 + 0x1a) = 1;
  *(char *)(iVar3 + 0x1b) = cVar2;
  *(uint *)(iVar3 + 0xc) = uVar12;
  *(int *)(iVar3 + 0x10) = iVar10;
  iVar11 = DAT_420014e0;
  uVar6 = DAT_4200145c;
  if (((*(char *)(iVar3 + 0x19) == '\0') || (*(int *)(iVar3 + 0x14) == 0)) ||
     (uVar12 <= (uint)(iVar7 - *(int *)(iVar3 + 8)))) {
    local_40 = iVar3 + 0x2200;
    if (*(int *)(iVar3 + 0x2268) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iStack_2c = 0;
  }
  else {
    local_40 = DAT_420014dc;
    iStack_2c = 1;
  }
  iVar10 = DAT_42001788;
  if (*(char *)(iVar3 + 0x1a40) == '\0') {
    uVar12 = 0;
  }
  else {
    uVar12 = *(uint *)(iVar3 + 0x1860);
    if (uVar12 == 0) {
      uVar12 = 0;
    }
    else {
      uVar9 = 0;
      iVar10 = DAT_42001790;
      do {
        iVar8 = (*DAT_42000404)(uVar6,iVar10);
        if (iVar8 == 0) {
          uVar12 = (iStack_2c + uVar9) % uVar12;
          iVar10 = uVar12 * 9 + DAT_42001788;
          goto LAB_42017f5d;
        }
        uVar9 = uVar9 + 1;
        iVar10 = iVar10 + 9;
      } while (uVar12 != uVar9);
      uVar12 = 0;
      iVar10 = DAT_42001788;
    }
  }
LAB_42017f5d:
  FUN_42014efc(iVar7,0);
  puVar5 = PTR_s__s_3c132944_0xc_42001458;
  uVar4 = DAT_42001454;
  *(undefined1 *)(iVar3 + 0x237c) = 0;
  *(uint *)(iVar3 + 0x185c) = uVar12;
  (*(code *)PTR_FUN_420000b0)(uVar4,9,puVar5,iVar3 + iVar10);
  (*(code *)PTR_FUN_420000b0)(uVar6,9,PTR_s__s_3c132944_0xc_42001458,uVar4);
  iVar10 = iVar7 + *(int *)(iVar3 + 0xc);
  *(int *)(iVar3 + 8) = iVar7;
  *(int *)(iVar11 + 0x84) = *(int *)(iVar3 + 0x10) + iVar10;
  *(undefined4 *)(iVar3 + 0x14) = 1;
  *(int *)(local_40 + 0x54) = iVar10;
  return cVar1;
}


