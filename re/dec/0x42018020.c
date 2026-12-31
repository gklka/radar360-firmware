
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_42018020(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  char acStack_80 [12];
  uint uStack_74;
  int iStack_3c;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  iVar11 = _DAT_42001794;
  FUN_42005a50(_DAT_42001794);
  uVar18 = (*(code *)PTR_FUN_42000030)();
  uVar7 = (*DAT_42000034)((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),1000,0);
  iVar3 = DAT_420013c0;
  cVar10 = *(char *)(iVar11 + 0x3a7);
  uVar12 = (uint)*(byte *)(iVar11 + 0x117) * 2 | (uint)*(byte *)(iVar11 + 0x118) << 2 |
           (uint)*(byte *)(iVar11 + 0x116) | (uint)*(byte *)(iVar11 + 0x119) << 3 |
           (uint)*(byte *)(iVar11 + 0x11a) << 4 | (uint)*(byte *)(iVar11 + 0x11b) << 5;
  uVar15 = *(uint *)(iVar11 + 0x3a8);
  iVar8 = *(int *)(DAT_420013c0 + 0xc);
  iVar17 = *(int *)(iVar11 + 0x3ac);
  iVar13 = DAT_42001784;
  if ((uVar15 < 0x1f) && ((DAT_420004c8 & 1 << ((byte)uVar15 & 0x1f)) != 0)) {
    iVar13 = uVar15 * 1000;
  }
  if ((iVar17 == 0xf) || (iVar17 == 0x1e || iVar17 == 0xf)) {
LAB_420180e0:
    iVar16 = iVar17 * 1000;
  }
  else if ((iVar17 == 0x3c || iVar17 == 0x78) ||
          (iVar16 = DAT_4200059c,
          iVar17 == 300 || ((iVar17 == 0x1e || iVar17 == 0xf) || (iVar17 == 0x3c || iVar17 == 0x78))
          )) goto LAB_420180e0;
  if (*(char *)(DAT_420013c0 + 0x18) == '\0') goto LAB_42018116;
  if (((bool)*(char *)(DAT_420013c0 + 0x1a) == (uVar12 != 0)) &&
     (*(char *)(DAT_420013c0 + 0x1b) == cVar10)) {
    if (iVar8 != iVar13) {
LAB_42018116:
      *(uint *)(DAT_420013c0 + 8) = uVar7;
      goto LAB_42018111;
    }
    uVar15 = 0;
    if (*(int *)(DAT_420013c0 + 0x10) != iVar16) {
      if (*(int *)(DAT_420013c0 + 0x14) != 0) goto LAB_42018111;
      goto LAB_42018116;
    }
  }
  else {
    if ((*(int *)(DAT_420013c0 + 0x14) == 0) || (iVar8 != iVar13)) goto LAB_42018116;
LAB_42018111:
    uVar15 = 1;
  }
  if ((uVar12 == 0) || ((cVar10 == '\0' && (*(int *)(iVar3 + 0x14) == 2)))) {
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(uint *)(iVar3 + 8) = uVar7;
  }
  *(undefined1 *)(iVar3 + 0x18) = 1;
  *(ushort *)(iVar3 + 0x1a) = CONCAT11(cVar10,uVar12 != 0);
  *(int *)(iVar3 + 0xc) = iVar13;
  *(int *)(iVar3 + 0x10) = iVar16;
  uVar15 = uVar15 | *(uint *)(iVar3 + 0x20) != uVar12;
  *(uint *)(iVar3 + 0x20) = uVar12;
  if ((uVar15 != 0) && (*(int *)(iVar3 + 0x14) != 0)) {
    *(int *)(DAT_420014dc + 0x54) = *(int *)(iVar3 + 8) + iVar13;
  }
  uVar12 = *(uint *)(DAT_420014dc + 0x68);
  if (uVar12 != 0) {
    if (iVar8 != iVar13) {
      *(uint *)(iVar3 + 0x2480) = uVar7 + iVar13;
      *(uint *)(DAT_420014dc + 0x54) = uVar7 + iVar13;
    }
    if (*(int *)(iVar11 + 0x274) - 1U < 2) {
      if (uVar12 == 0xb) {
        uVar14 = 0x10;
      }
      else if (uVar12 < 0xc) {
        if (uVar12 < 7) {
          uVar14 = 0x20;
          if (uVar12 == 1) {
            uVar14 = 0x40;
          }
        }
        else {
          uVar14 = 4;
          if (uVar12 == 7) {
            uVar14 = 2;
          }
        }
      }
      else if (uVar12 == 0xd) {
        uVar14 = 4;
      }
      else if (uVar12 == 0xe) {
        uVar14 = 8;
      }
      else {
        uVar14 = 1;
        if (uVar12 != 0xc) goto LAB_420181d2;
      }
      if (((uVar14 & *(uint *)(iVar11 + 0x278)) != 0) &&
         (0 < (int)(*(int *)(iVar3 + 0x2480) - uVar7))) goto LAB_420181e1;
    }
LAB_420181d2:
    FUN_42014efc(uVar7);
    uVar15 = 1;
    uVar12 = *(uint *)(DAT_420014dc + 0x68);
  }
LAB_420181e1:
  iVar13 = *(int *)(iVar3 + 0x14);
  if (((*(char *)(iVar3 + 0x19) == '\0') || (uVar14 = (uint)*(byte *)(iVar3 + 0x1a), uVar14 == 0))
     || (uVar9 = *(uint *)(DAT_420013dc + 0x60), uVar9 == 0)) {
    if (*(byte *)(iVar3 + 0x1c) == 0) {
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(uint *)(iVar3 + 8) = uVar7;
    }
    else {
      *(undefined1 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(uint *)(iVar3 + 8) = uVar7;
    }
    uVar14 = uVar15;
    if (iVar13 != 0) {
LAB_420182bc:
      iVar13 = *(int *)(iVar3 + 0x10);
      *(undefined4 *)(DAT_420014dc + 0x54) = 0;
      *(uint *)(iVar3 + 0x2484) = iVar13 + uVar7;
      uVar14 = 1;
    }
LAB_42018364:
    uVar15 = uVar14;
    if (uVar12 != 0) goto LAB_420184d4;
LAB_42018367:
    uVar15 = uVar14;
    if (*(char *)(iVar3 + 0x19) == '\0') goto LAB_420184d4;
  }
  else {
    bVar1 = *(byte *)(DAT_420013dc + 0x6d);
    bVar2 = bVar1 & uVar12 == 0;
    if (*(byte *)(iVar3 + 0x1c) == bVar2) {
      if (uVar12 != 0) {
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(uint *)(iVar3 + 8) = uVar7;
        if (iVar13 == 0) goto LAB_420184d4;
        iVar11 = *(int *)(iVar3 + 0x10);
        *(undefined4 *)(DAT_420014dc + 0x54) = 0;
        *(uint *)(iVar3 + 0x2484) = iVar11 + uVar7;
LAB_42018485:
        uVar15 = 1;
        goto LAB_420184d4;
      }
      if (iVar13 != 2) {
        if (iVar13 != 0) goto LAB_42018264;
        goto LAB_4201827c;
      }
LAB_42018246:
      iVar13 = DAT_420014dc;
      if (bVar1 != 0) goto LAB_42018264;
      iVar8 = *(int *)(iVar3 + 0x10);
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(uint *)(iVar3 + 8) = uVar7;
      *(undefined4 *)(iVar13 + 0x54) = 0;
      *(uint *)(iVar3 + 0x2484) = iVar8 + uVar7;
      goto LAB_42018367;
    }
    if (iVar13 == 0) {
      *(uint *)(iVar3 + 8) = uVar7;
      *(byte *)(iVar3 + 0x1c) = bVar2;
      if (uVar12 != 0) goto LAB_420184d4;
LAB_4201827c:
      uStack_30 = (uint)(bVar2 & *(byte *)(iVar3 + 0x1b));
      if (((bVar2 & *(byte *)(iVar3 + 0x1b)) != 0) &&
         (*(uint *)(iVar3 + 0x10) <= uVar7 - *(int *)(iVar3 + 8))) {
        *(undefined4 *)(iVar3 + 0x14) = 2;
        *(uint *)(iVar3 + 8) = uVar7;
        uVar12 = DAT_42001454;
        if (*(char *)(iVar3 + 0x1a49) == '\0') {
          uStack_28 = DAT_42001454;
          uVar9 = 0;
          iVar13 = DAT_42001788;
        }
        else {
          uStack_28 = DAT_42001454;
          uVar15 = 0;
          iVar13 = DAT_42001790;
          uStack_2c = uVar7;
          do {
            iVar8 = (*DAT_42000404)(uVar12,iVar13);
            uVar7 = uStack_2c;
            if (iVar8 == 0) {
              uVar9 = (uVar15 + 1) % uVar9;
              iVar13 = uVar9 * 9 + DAT_42001788;
              goto LAB_42018329;
            }
            uVar15 = uVar15 + 1;
            iVar13 = iVar13 + 9;
          } while (uVar9 != uVar15);
          uVar9 = 0;
          iVar13 = DAT_42001788;
        }
LAB_42018329:
        uVar12 = uStack_28;
        puVar4 = PTR_s__s_3c132944_0xc_42001458;
        *(uint *)(DAT_420013dc + 0x5c) = uVar9;
        (*(code *)PTR_FUN_420000b0)(uStack_28,9,puVar4,iVar3 + iVar13);
        (*(code *)PTR_FUN_420000b0)(DAT_4200145c,9,PTR_s__s_3c132944_0xc_42001458,uVar12);
        uVar12 = *(uint *)(DAT_420014dc + 0x68);
        *(uint *)(DAT_420014dc + 0x54) = *(int *)(iVar3 + 0xc) + uVar7;
        uVar14 = uStack_30;
        goto LAB_42018364;
      }
    }
    else {
      *(byte *)(iVar3 + 0x1c) = bVar2;
      iVar8 = DAT_420014dc;
      if (uVar12 != 0) {
        iVar11 = *(int *)(iVar3 + 0x10);
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(uint *)(iVar3 + 8) = uVar7;
        *(undefined4 *)(iVar8 + 0x54) = 0;
        *(uint *)(iVar3 + 0x2484) = iVar11 + uVar7;
        goto LAB_42018485;
      }
      if (iVar13 == 2) goto LAB_42018246;
LAB_42018264:
      if (*(uint *)(iVar3 + 0xc) <= uVar7 - *(int *)(iVar3 + 8)) {
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(uint *)(iVar3 + 8) = uVar7;
        goto LAB_420182bc;
      }
    }
  }
  if ((((*(char *)(iVar3 + 0x1a) == '\0') || (*(int *)(iVar3 + 0x14) == 0)) ||
      (*(uint *)(iVar3 + 0xc) <= uVar7 - *(int *)(iVar3 + 8))) &&
     (((int)(*(int *)(iVar3 + 0x2484) - uVar7) < 1 &&
      (cVar10 = *(char *)(iVar3 + 0x237c), cVar10 != '\0')))) {
    uStack_2c = *(uint *)(iVar11 + 0x278);
    uStack_30 = *(int *)(iVar11 + 0x274) - 1;
    uStack_28 = uVar15;
    do {
      (*DAT_42000424)(acStack_80,DAT_42001798,0x48);
      uVar6 = _DAT_4200179c;
      uVar5 = DAT_42001798;
      *(byte *)(iVar3 + 0x237c) = cVar10 - 1U;
      (*DAT_42000444)(uVar5,uVar6,(uint)(byte)(cVar10 - 1U) * 0x48);
      if (uStack_30 < 2) {
        if (uStack_74 == 0xb) {
          uVar12 = 0x10;
        }
        else if (uStack_74 < 0xc) {
          if (uStack_74 < 7) {
            if (uStack_74 < 2) {
              uVar12 = 0x40;
              if (uStack_74 != 1) goto LAB_4201846d;
            }
            else {
              uVar12 = 0x20;
            }
          }
          else {
            uVar12 = 4;
            if (uStack_74 == 7) {
              uVar12 = 2;
            }
          }
        }
        else if (uStack_74 == 0xd) {
          uVar12 = 4;
        }
        else if (uStack_74 == 0xe) {
          uVar12 = 8;
        }
        else {
          uVar12 = 1;
          if (uStack_74 != 0xc) goto LAB_4201846d;
        }
        if (((((uStack_2c & uVar12) != 0) && (uVar7 - iStack_3c <= DAT_42000630)) &&
            (acStack_80[0] != '\0')) && (iVar11 = *(int *)(iVar3 + 0x1860), iVar11 != 0)) {
          iVar8 = 0;
          iVar13 = DAT_42001790;
          do {
            iVar17 = (*DAT_42000404)(acStack_80,iVar13);
            iVar8 = iVar8 + 1;
            if (iVar17 == 0) {
              FUN_42015110(acStack_80,uVar7);
              goto LAB_42018485;
            }
            iVar13 = iVar13 + 9;
          } while (iVar11 != iVar8);
        }
      }
LAB_4201846d:
      cVar10 = *(char *)(iVar3 + 0x237c);
    } while (cVar10 != '\0');
    uVar15 = uStack_28;
  }
LAB_420184d4:
  FUN_420152c8();
  return uVar15;
}


