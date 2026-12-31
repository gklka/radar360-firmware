
undefined4
FUN_42003c40(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float local_c40;
  int iStack_c3c;
  undefined1 auStack_c37 [12];
  undefined1 auStack_c2b [9];
  ushort uStack_c22;
  char acStack_c20 [128];
  float afStack_ba0 [664];
  uint local_140;
  int local_118 [54];
  undefined4 local_40;
  int local_3c;
  
  iVar15 = *(int *)((int)afStack_ba0 + DAT_42000328);
  *(undefined4 *)(auStack_c37 + DAT_420003d8 + -9) = param_6;
  uVar13 = (uint)(param_1 == 0 || (iVar15 == 0 || param_2 == 0));
  *(uint *)(auStack_c37 + DAT_4200036c + -9) = uVar13;
  *(undefined4 *)(auStack_c37 + DAT_420003a8 + -9) = param_5;
  *(undefined4 *)(auStack_c37 + DAT_420003ac + -9) = param_3;
  *(undefined4 *)(auStack_c37 + DAT_420003ac + -5) = param_4;
  if ((uVar13 == 0) && (iVar15 = FUN_42022ab4(param_1,param_2), iVar15 != 0)) {
    iVar2 = FUN_42022af0(iVar15,PTR_DAT_420002d4);
    iVar3 = (*(code *)PTR_FUN_420003f8)();
    if (iVar3 == 0) {
      iVar2 = FUN_42022af0(iVar15,PTR_s_aircraft_420002d8);
    }
    iVar3 = (*(code *)PTR_FUN_420003f8)(iVar2);
    if (iVar3 != 0) {
      local_c40 = 0.0;
      *(undefined4 *)(auStack_c37 + DAT_4200032c + -9) = 200;
      auStack_c37[DAT_42000330 + -9] = 1;
      uVar13 = 0;
      if ((iVar2 != 0) && (piVar4 = *(int **)(iVar2 + 8), piVar4 != (int *)0x0)) {
        *(int *)(auStack_c37 + DAT_42000368 + -9) = iVar15;
        do {
          iVar15 = FUN_42022af0(piVar4,PTR_DAT_420002e0);
          iVar2 = (*(code *)PTR_FUN_420003fc)();
          *(undefined4 *)(auStack_c37 + DAT_42000350 + -9) = 0;
          *(int *)(auStack_c37 + DAT_42000350 + -5) = DAT_420003e0;
          if (iVar2 != 0) {
            uVar14 = *(undefined4 *)(iVar15 + 0x18);
            iVar15 = *(int *)(iVar15 + 0x1c);
            *(undefined4 *)(auStack_c37 + DAT_42000350 + -9) = uVar14;
            *(int *)(auStack_c37 + DAT_42000350 + -5) = iVar15;
            *(undefined4 *)(auStack_c37 + DAT_420003d0 + -9) = uVar14;
            uVar14 = *(undefined4 *)(auStack_c37 + DAT_420003d0 + -9);
            *(int *)(auStack_c37 + DAT_420003d4 + -9) = iVar15 * 2;
            *(uint *)(auStack_c37 + DAT_420003d4 + -9) =
                 *(uint *)(auStack_c37 + DAT_420003d4 + -9) >> 1;
            uVar11 = *(undefined4 *)(auStack_c37 + DAT_420003d0 + -5);
            iVar15 = (*DAT_420002b8)(uVar14,uVar11,0xffffffff,DAT_420002b4);
            if ((iVar15 != 0) ||
               (iVar15 = (*DAT_42000264)(uVar14,uVar11,0xffffffff,DAT_420002b4), 0 < iVar15)) {
              *(undefined4 *)(auStack_c37 + DAT_42000350 + -9) = 0;
              *(int *)(auStack_c37 + DAT_42000350 + -5) = DAT_420003e0;
            }
          }
          iVar2 = FUN_42022af0(piVar4,PTR_DAT_420002e4);
          iVar3 = (*(code *)PTR_FUN_420003fc)();
          uVar14 = 0;
          iVar15 = DAT_420003e0;
          if (iVar3 != 0) {
            uVar14 = *(undefined4 *)(iVar2 + 0x18);
            iVar15 = *(int *)(iVar2 + 0x1c);
            *(undefined4 *)(auStack_c37 + DAT_420003c8 + -9) = uVar14;
            *(int *)(auStack_c37 + DAT_420003cc + -9) = iVar15 * 2;
            *(uint *)(auStack_c37 + DAT_420003cc + -9) =
                 *(uint *)(auStack_c37 + DAT_420003cc + -9) >> 1;
            uVar11 = *(undefined4 *)(auStack_c37 + DAT_420003c8 + -9);
            uVar9 = *(undefined4 *)(auStack_c37 + DAT_420003c8 + -5);
            iVar2 = (*DAT_420002b8)(uVar11,uVar9,0xffffffff,DAT_420002b4);
            if (iVar2 == 0) {
              iVar2 = (*DAT_42000264)(uVar11,uVar9,0xffffffff,DAT_420002b4);
              if (iVar2 < 1) goto LAB_42003de5;
            }
            uVar14 = 0;
            iVar15 = DAT_420003e0;
          }
LAB_42003de5:
          iVar2 = FUN_42022af0(piVar4,PTR_s_seen_pos_420002e8);
          iVar3 = (*(code *)PTR_FUN_420003fc)();
          if (iVar3 != 0) {
            uVar11 = *(undefined4 *)(iVar2 + 0x18);
            iVar3 = *(int *)(iVar2 + 0x1c);
            *(undefined4 *)(auStack_c37 + DAT_420003c0 + -9) = uVar11;
            *(int *)(auStack_c37 + DAT_420003c4 + -9) = iVar3 * 2;
            *(uint *)(auStack_c37 + DAT_420003c4 + -9) =
                 *(uint *)(auStack_c37 + DAT_420003c4 + -9) >> 1;
            iVar2 = (*DAT_420002b8)(*(undefined4 *)(auStack_c37 + DAT_420003c0 + -9),
                                    *(undefined4 *)(auStack_c37 + DAT_420003c0 + -5),0xffffffff,
                                    DAT_420002b4);
            if ((iVar2 == 0) &&
               (iVar2 = (*DAT_42000264)(*(undefined4 *)(auStack_c37 + DAT_420003c0 + -9),
                                        *(undefined4 *)(auStack_c37 + DAT_420003c0 + -5),0xffffffff,
                                        DAT_420002b4), iVar2 < 1)) {
              uVar9 = *(undefined4 *)(auStack_c37 + DAT_42000350 + -9);
              *(int *)(auStack_c37 + DAT_420003bc + -9) =
                   *(int *)(auStack_c37 + DAT_42000350 + -5) * 2;
              uVar13 = *(uint *)(auStack_c37 + DAT_420003bc + -9);
              *(undefined4 *)(auStack_c37 + DAT_420003b8 + -9) = uVar9;
              *(uint *)(auStack_c37 + DAT_420003bc + -9) = uVar13 >> 1;
              iVar2 = (*DAT_420002b8)(*(undefined4 *)(auStack_c37 + DAT_420003b8 + -9),
                                      *(undefined4 *)(auStack_c37 + DAT_420003b8 + -5),0xffffffff,
                                      DAT_420002b4);
              if ((iVar2 == 0) &&
                 (iVar2 = (*DAT_42000264)(*(undefined4 *)(auStack_c37 + DAT_420003b8 + -9),
                                          *(undefined4 *)(auStack_c37 + DAT_420003b8 + -5),
                                          0xffffffff,DAT_420002b4), iVar2 < 1)) {
                *(undefined4 *)(auStack_c37 + DAT_420003b0 + -9) = uVar14;
                *(int *)(auStack_c37 + DAT_420003b4 + -9) = iVar15 * 2;
                *(uint *)(auStack_c37 + DAT_420003b4 + -9) =
                     *(uint *)(auStack_c37 + DAT_420003b4 + -9) >> 1;
                iVar2 = (*DAT_420002b8)(*(undefined4 *)(auStack_c37 + DAT_420003b0 + -9),
                                        *(undefined4 *)(auStack_c37 + DAT_420003b0 + -5),0xffffffff,
                                        DAT_420002b4);
                if (((iVar2 == 0) &&
                    (iVar5 = (*DAT_42000264)(*(undefined4 *)(auStack_c37 + DAT_420003b0 + -9),
                                             *(undefined4 *)(auStack_c37 + DAT_420003b0 + -5),
                                             0xffffffff,DAT_420002b4), iVar5 < 1)) &&
                   (iVar5 = (*DAT_42000400)(uVar11,iVar3,0,DAT_420003f4), iVar5 < 0)) {
                  local_118[0] = iVar2;
                  uVar11 = (*DAT_420002cc)(uVar11,iVar3);
                  iVar2 = DAT_420002dc;
                  *(undefined4 *)(auStack_c37 + DAT_42000334 + -9) = uVar11;
                  uVar11 = *(undefined4 *)(auStack_c37 + DAT_42000350 + -5);
                  *(undefined4 *)(auStack_c37 + DAT_42000338 + -9) =
                       *(undefined4 *)(auStack_c37 + DAT_42000350 + -9);
                  *(undefined4 *)(auStack_c37 + DAT_42000338 + -5) = uVar11;
                  *(undefined4 *)(auStack_c37 + DAT_4200033c + -9) = uVar14;
                  *(int *)(auStack_c37 + DAT_4200033c + -5) = iVar15;
                  FUN_420037b4(piVar4,PTR_DAT_420002ec,auStack_c37 + DAT_420002dc + -9,9);
                  FUN_420037b4(piVar4,PTR_s_flight_420002f0,auStack_c37 + iVar2,0xc);
                  FUN_420037b4(piVar4,DAT_420002f4,auStack_c2b + iVar2,9);
                  FUN_420037b4(piVar4,PTR_s_category_420002f8,auStack_c2b + iVar2 + 9,4);
                  FUN_420037b4(piVar4,PTR_s_squawk_420002fc,acStack_c20 + iVar2 + 2,5);
                  if ((*(ushort *)(auStack_c2b + iVar2 + 9) == DAT_42000324) &&
                     (acStack_c20[iVar2] == '\0')) {
LAB_4200400a:
                    uVar12 = 1;
                  }
                  else {
                    uVar12 = (undefined1)*(undefined4 *)(auStack_c37 + DAT_4200036c + -9);
                    if (auStack_c37[DAT_42000340 + -9] != '\0') {
                      puVar8 = (undefined4 *)(PTR_PTR_42000300 + 0x44);
                      puVar10 = auStack_c2b + DAT_420002dc;
                      puVar7 = (undefined4 *)PTR_PTR_42000300;
                      do {
                        iVar2 = (*DAT_42000404)(puVar10,*puVar7);
                        puVar7 = puVar7 + 1;
                        if (iVar2 == 0) goto LAB_4200400a;
                      } while (puVar8 != puVar7);
                      puVar8 = (undefined4 *)(PTR_PTR_42000304 + 0x5c);
                      uVar11 = 4;
                      puVar10 = auStack_c2b + DAT_420002dc;
                      puVar7 = (undefined4 *)PTR_PTR_42000304;
                      while( true ) {
                        iVar2 = (*DAT_42000408)(puVar10,*puVar7,uVar11);
                        puVar7 = puVar7 + 1;
                        if (iVar2 == 0) break;
                        if (puVar7 == puVar8) {
                          uVar12 = (undefined1)*(undefined4 *)(auStack_c37 + DAT_4200036c + -9);
                          goto LAB_4200400c;
                        }
                        uVar11 = (*DAT_4200040c)(*puVar7);
                      }
                      goto LAB_4200400a;
                    }
                  }
LAB_4200400c:
                  cVar1 = auStack_c37[DAT_420002dc + -9];
                  auStack_c37[DAT_42000344 + -9] = uVar12;
                  if (cVar1 != '\0') {
                    uVar17 = (*DAT_42000270)(*(undefined4 *)(auStack_c37 + DAT_420003ac + -9),
                                             *(undefined4 *)(auStack_c37 + DAT_420003ac + -5),
                                             DAT_420003e4,DAT_420003e8);
                    uVar11 = (undefined4)((ulonglong)uVar17 >> 0x20);
                    uVar18 = (*DAT_42000270)(*(undefined4 *)(auStack_c37 + DAT_42000350 + -9),
                                             *(undefined4 *)(auStack_c37 + DAT_42000350 + -5),
                                             DAT_420003e4,DAT_420003e8);
                    uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
                    uVar19 = (*DAT_42000280)(uVar14,iVar15,
                                             *(undefined4 *)(auStack_c37 + DAT_420003a8 + -9),
                                             *(undefined4 *)(auStack_c37 + DAT_420003a8 + -5));
                    uVar19 = (*(code *)PTR_FUN_42000410)
                                       ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,DAT_42000248)
                    ;
                    uVar19 = (*DAT_42000270)((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),
                                             DAT_420003e4,DAT_420003e8);
                    uVar14 = (undefined4)((ulonglong)uVar19 >> 0x20);
                    *(int *)(auStack_c37 + DAT_42000378 + -9) = (int)uVar17;
                    *(undefined4 *)(auStack_c37 + DAT_42000378 + -5) = uVar11;
                    *(int *)(auStack_c37 + DAT_4200039c + -9) = (int)uVar18;
                    *(undefined4 *)(auStack_c37 + DAT_4200039c + -5) = uVar9;
                    uVar17 = (*DAT_42000280)((int)uVar18,uVar9,(int)uVar17,uVar11);
                    (*DAT_42000270)((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,DAT_42000254);
                    uVar17 = (*(code *)PTR_FUN_42000278)();
                    uVar11 = (undefined4)((ulonglong)uVar17 >> 0x20);
                    uVar18 = (*(code *)PTR_FUN_420002c0)
                                       (*(undefined4 *)(auStack_c37 + DAT_42000378 + -9),
                                        *(undefined4 *)(auStack_c37 + DAT_42000378 + -5));
                    uVar16 = *(undefined4 *)(auStack_c37 + DAT_4200039c + -5);
                    uVar9 = *(undefined4 *)(auStack_c37 + DAT_4200039c + -9);
                    *(int *)(auStack_c37 + DAT_420003a0 + -9) = (int)uVar18;
                    *(int *)(auStack_c37 + DAT_420003a0 + -5) = (int)((ulonglong)uVar18 >> 0x20);
                    uVar18 = (*(code *)PTR_FUN_420002c0)(uVar9,uVar16);
                    *(int *)(auStack_c37 + DAT_42000350 + -9) = (int)uVar18;
                    *(int *)(auStack_c37 + DAT_42000350 + -5) = (int)((ulonglong)uVar18 >> 0x20);
                    *(int *)(auStack_c37 + DAT_420003a4 + -9) = (int)uVar19;
                    *(undefined4 *)(auStack_c37 + DAT_420003a4 + -5) = uVar14;
                    (*DAT_42000270)((int)uVar19,uVar14,0,DAT_42000254);
                    uVar18 = (*(code *)PTR_FUN_42000278)();
                    uVar14 = (undefined4)((ulonglong)uVar18 >> 0x20);
                    uVar18 = (*DAT_42000270)((int)uVar18,uVar14,(int)uVar18,uVar14);
                    uVar19 = (*DAT_42000270)(*(undefined4 *)(auStack_c37 + DAT_420003a0 + -9),
                                             *(undefined4 *)(auStack_c37 + DAT_420003a0 + -5),
                                             *(undefined4 *)(auStack_c37 + DAT_42000350 + -9),
                                             *(undefined4 *)(auStack_c37 + DAT_42000350 + -5));
                    uVar18 = (*DAT_42000270)((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                             (int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
                    uVar17 = (*DAT_42000270)((int)uVar17,uVar11,(int)uVar17,uVar11);
                    uVar17 = (*DAT_4200027c)((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                             (int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
                    uVar17 = (*(code *)PTR_FUN_42000414)
                                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,DAT_4200024c)
                    ;
                    uVar17 = (*(code *)PTR_FUN_42000418)
                                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0);
                    uVar18 = (*(code *)PTR_FUN_4200041c)();
                    (*DAT_42000280)(0,DAT_4200024c,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
                    uVar17 = (*(code *)PTR_FUN_4200041c)();
                    uVar17 = (*(code *)PTR_FUN_42000420)
                                       ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                                        (int)((ulonglong)uVar17 >> 0x20));
                    uVar17 = (*DAT_42000270)((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                                             DAT_420003ec,DAT_420003f0);
                    uVar11 = *(undefined4 *)(auStack_c37 + DAT_420003a4 + -5);
                    uVar14 = *(undefined4 *)(auStack_c37 + DAT_420003a4 + -9);
                    *(int *)(auStack_c37 + DAT_42000398 + -9) = (int)uVar17;
                    *(int *)(auStack_c37 + DAT_42000398 + -5) = (int)((ulonglong)uVar17 >> 0x20);
                    uVar17 = (*(code *)PTR_FUN_42000278)(uVar14,uVar11);
                    uVar11 = *(undefined4 *)(auStack_c37 + DAT_4200039c + -5);
                    uVar14 = *(undefined4 *)(auStack_c37 + DAT_4200039c + -9);
                    *(int *)(auStack_c37 + DAT_4200039c + -5) = (int)((ulonglong)uVar17 >> 0x20);
                    *(int *)(auStack_c37 + DAT_4200039c + -9) = (int)uVar17;
                    uVar17 = (*(code *)PTR_FUN_42000278)(uVar14,uVar11);
                    uVar18 = (*(code *)PTR_FUN_42000278)
                                       (*(undefined4 *)(auStack_c37 + DAT_42000378 + -9),
                                        *(undefined4 *)(auStack_c37 + DAT_42000378 + -5));
                    uVar19 = (*(code *)PTR_FUN_420002c0)
                                       (*(undefined4 *)(auStack_c37 + DAT_420003a4 + -9),
                                        *(undefined4 *)(auStack_c37 + DAT_420003a4 + -5));
                    uVar17 = (*DAT_42000270)(*(undefined4 *)(auStack_c37 + DAT_420003a0 + -9),
                                             *(undefined4 *)(auStack_c37 + DAT_420003a0 + -5),
                                             (int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
                    uVar18 = (*DAT_42000270)(*(undefined4 *)(auStack_c37 + DAT_42000350 + -9),
                                             *(undefined4 *)(auStack_c37 + DAT_42000350 + -5),
                                             (int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
                    uVar18 = (*DAT_42000270)((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                                             (int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
                    uVar17 = (*DAT_42000280)((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                                             (int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
                    uVar18 = (*DAT_42000270)(*(undefined4 *)(auStack_c37 + DAT_42000350 + -9),
                                             *(undefined4 *)(auStack_c37 + DAT_42000350 + -5),
                                             *(undefined4 *)(auStack_c37 + DAT_4200039c + -9),
                                             *(undefined4 *)(auStack_c37 + DAT_4200039c + -5));
                    uVar17 = (*(code *)PTR_FUN_42000420)
                                       ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                                        (int)((ulonglong)uVar17 >> 0x20));
                    uVar18 = (*(code *)PTR_FUN_42000278)();
                    (*DAT_42000270)(*(undefined4 *)(auStack_c37 + DAT_42000398 + -9),
                                    *(undefined4 *)(auStack_c37 + DAT_42000398 + -5),(int)uVar18,
                                    (int)((ulonglong)uVar18 >> 0x20));
                    uVar14 = (*DAT_420002cc)();
                    *(undefined4 *)(auStack_c37 + DAT_42000348 + -9) = uVar14;
                    uVar17 = (*(code *)PTR_FUN_420002c0)
                                       ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
                    (*DAT_42000270)(*(undefined4 *)(auStack_c37 + DAT_42000398 + -9),
                                    *(undefined4 *)(auStack_c37 + DAT_42000398 + -5),(int)uVar17,
                                    (int)((ulonglong)uVar17 >> 0x20));
                    uVar11 = (*DAT_420002cc)();
                    *(undefined4 *)(auStack_c37 + DAT_4200034c + -9) = uVar11;
                    fVar6 = (float)(*(code *)PTR_FUN_42000288)(uVar14);
                    *(float *)(auStack_c37 + DAT_42000350 + -9) = fVar6;
                    if (fVar6 <= *(float *)((int)afStack_ba0 + DAT_42000350)) {
                      iVar15 = FUN_42022af0(piVar4,PTR_s_alt_baro_42000308);
                      iVar2 = (*(code *)PTR_FUN_420003fc)();
                      if (iVar2 == 0) {
LAB_42004374:
                        local_40 = 0;
                        local_3c = DAT_420003e0;
                        *(undefined4 *)(auStack_c37 + DAT_42000378 + -9) = 0;
                        *(int *)(auStack_c37 + DAT_42000378 + -5) = DAT_420003e0;
                      }
                      else {
                        iVar2 = *(int *)(iVar15 + 0x1c);
                        local_40 = *(undefined4 *)(iVar15 + 0x18);
                        *(undefined4 *)(auStack_c37 + DAT_42000378 + -9) =
                             *(undefined4 *)(iVar15 + 0x18);
                        *(int *)(auStack_c37 + DAT_42000378 + -5) = iVar2;
                        uVar14 = local_40;
                        *(int *)(auStack_c37 + DAT_42000394 + -9) = iVar2 * 2;
                        *(uint *)(auStack_c37 + DAT_42000394 + -9) =
                             *(uint *)(auStack_c37 + DAT_42000394 + -9) >> 1;
                        iVar15 = local_3c;
                        iVar2 = (*DAT_420002b8)(uVar14,local_3c,0xffffffff,DAT_420002b4);
                        if ((iVar2 != 0) ||
                           (iVar15 = (*DAT_42000264)(uVar14,iVar15,0xffffffff,DAT_420002b4),
                           0 < iVar15)) goto LAB_42004374;
                      }
                      iVar15 = FUN_42022af0(piVar4,PTR_DAT_4200030c);
                      iVar2 = (*(code *)PTR_FUN_420003fc)();
                      if (iVar2 == 0) {
LAB_420043ec:
                        *(undefined4 *)(auStack_c37 + DAT_42000374 + -9) = 0;
                        *(int *)(auStack_c37 + DAT_42000374 + -5) = DAT_420003e0;
                        *(undefined4 *)(auStack_c37 + DAT_42000350 + -9) = 0;
                        *(int *)(auStack_c37 + DAT_42000350 + -5) = DAT_420003e0;
                      }
                      else {
                        uVar14 = *(undefined4 *)(iVar15 + 0x18);
                        iVar15 = *(int *)(iVar15 + 0x1c);
                        *(undefined4 *)(auStack_c37 + DAT_42000374 + -9) = uVar14;
                        *(undefined4 *)(auStack_c37 + DAT_42000350 + -9) = uVar14;
                        *(int *)(auStack_c37 + DAT_42000350 + -5) = iVar15;
                        uVar14 = *(undefined4 *)(auStack_c37 + DAT_42000374 + -9);
                        *(int *)(auStack_c37 + DAT_42000390 + -9) = iVar15 * 2;
                        *(uint *)(auStack_c37 + DAT_42000390 + -9) =
                             *(uint *)(auStack_c37 + DAT_42000390 + -9) >> 1;
                        uVar11 = *(undefined4 *)(auStack_c37 + DAT_42000374 + -5);
                        iVar15 = (*DAT_420002b8)(uVar14,uVar11,0xffffffff,DAT_420002b4);
                        if ((iVar15 != 0) ||
                           (iVar15 = (*DAT_42000264)(uVar14,uVar11,0xffffffff,DAT_420002b4),
                           0 < iVar15)) goto LAB_420043ec;
                      }
                      iVar15 = FUN_42022af0(piVar4,PTR_s_track_42000310);
                      iVar2 = (*(code *)PTR_FUN_420003fc)();
                      if (iVar2 == 0) {
LAB_42004464:
                        *(undefined4 *)(auStack_c37 + DAT_42000370 + -9) = 0;
                        *(int *)(auStack_c37 + DAT_42000370 + -5) = DAT_420003e0;
                        uVar14 = 0;
                        iVar15 = DAT_420003e0;
                      }
                      else {
                        uVar14 = *(undefined4 *)(iVar15 + 0x18);
                        iVar15 = *(int *)(iVar15 + 0x1c);
                        *(undefined4 *)(auStack_c37 + DAT_42000370 + -9) = uVar14;
                        *(int *)(auStack_c37 + DAT_4200038c + -9) = iVar15 * 2;
                        *(uint *)(auStack_c37 + DAT_4200038c + -9) =
                             *(uint *)(auStack_c37 + DAT_4200038c + -9) >> 1;
                        uVar11 = *(undefined4 *)(auStack_c37 + DAT_42000370 + -9);
                        uVar9 = *(undefined4 *)(auStack_c37 + DAT_42000370 + -5);
                        iVar2 = (*DAT_420002b8)(uVar11,uVar9,0xffffffff,DAT_420002b4);
                        if (iVar2 != 0) goto LAB_42004464;
                        iVar2 = (*DAT_42000264)(uVar11,uVar9,0xffffffff,DAT_420002b4);
                        if (0 < iVar2) goto LAB_42004464;
                      }
                      iVar2 = FUN_42022af0(piVar4,PTR_s_baro_rate_42000314);
                      iVar3 = (*(code *)PTR_FUN_420003fc)();
                      if (iVar3 == 0) {
LAB_42004581:
                        iVar2 = FUN_42022af0(piVar4,PTR_s_geom_rate_42000318);
                        iVar3 = (*(code *)PTR_FUN_420003fc)();
                        if (iVar3 != 0) {
                          uVar11 = *(undefined4 *)(iVar2 + 0x18);
                          iVar2 = *(int *)(iVar2 + 0x1c);
                          *(undefined4 *)(auStack_c37 + DAT_4200037c + -9) = uVar11;
                          *(int *)(auStack_c37 + DAT_42000380 + -9) = iVar2 * 2;
                          *(uint *)(auStack_c37 + DAT_42000380 + -9) =
                               *(uint *)(auStack_c37 + DAT_42000380 + -9) >> 1;
                          iVar3 = (*DAT_420002b8)(*(undefined4 *)(auStack_c37 + DAT_4200037c + -9),
                                                  *(undefined4 *)(auStack_c37 + DAT_4200037c + -5),
                                                  0xffffffff,DAT_420002b4);
                          if ((iVar3 == 0) &&
                             (iVar3 = (*DAT_42000264)(*(undefined4 *)
                                                       (auStack_c37 + DAT_4200037c + -9),
                                                      *(undefined4 *)
                                                       (auStack_c37 + DAT_4200037c + -5),0xffffffff,
                                                      DAT_420002b4), iVar3 < 1)) {
                            iVar3 = (*DAT_420002b8)(local_40,local_3c,0xffffffff,DAT_420002b4);
                            if ((iVar3 == 0) &&
                               (iVar3 = (*DAT_42000264)(local_40,local_3c,0xffffffff,DAT_420002b4),
                               iVar3 < 1)) {
                              uVar9 = (*DAT_420002cc)(*(undefined4 *)
                                                       (auStack_c37 + DAT_42000378 + -9),
                                                      *(undefined4 *)
                                                       (auStack_c37 + DAT_42000378 + -5));
                              iVar3 = (*DAT_420002b8)(*(undefined4 *)
                                                       (auStack_c37 + DAT_42000374 + -9),
                                                      *(undefined4 *)
                                                       (auStack_c37 + DAT_42000374 + -5),0xffffffff,
                                                      DAT_420002b4);
                              if ((iVar3 != 0) ||
                                 (iVar3 = (*DAT_42000264)(*(undefined4 *)
                                                           (auStack_c37 + DAT_42000374 + -9),
                                                          *(undefined4 *)
                                                           (auStack_c37 + DAT_42000374 + -5),
                                                          0xffffffff,DAT_420002b4), 0 < iVar3))
                              goto LAB_420047b8;
                              goto LAB_42004686;
                            }
                            iVar3 = (*DAT_420002b8)(*(undefined4 *)(auStack_c37 + DAT_42000374 + -9)
                                                    ,*(undefined4 *)
                                                      (auStack_c37 + DAT_42000374 + -5),0xffffffff,
                                                    DAT_420002b4);
                            if (iVar3 == 0) {
                              iVar3 = (*DAT_42000264)(*(undefined4 *)
                                                       (auStack_c37 + DAT_42000374 + -9),
                                                      *(undefined4 *)
                                                       (auStack_c37 + DAT_42000374 + -5),0xffffffff,
                                                      DAT_420002b4);
                              goto joined_r0x420046c8;
                            }
                            goto LAB_420047c0;
                          }
                        }
                        iVar2 = local_3c;
                        uVar11 = local_40;
                        iVar3 = (*DAT_420002b8)(local_40,local_3c,0xffffffff,DAT_420002b4);
                        if ((iVar3 == 0) &&
                           (iVar2 = (*DAT_42000264)(uVar11,iVar2,0xffffffff,DAT_420002b4), iVar2 < 1
                           )) {
                          uVar11 = (*DAT_420002cc)(*(undefined4 *)(auStack_c37 + DAT_42000378 + -9),
                                                   *(undefined4 *)(auStack_c37 + DAT_42000378 + -5))
                          ;
                          uVar9 = *(undefined4 *)(auStack_c37 + DAT_42000374 + -9);
                          uVar16 = *(undefined4 *)(auStack_c37 + DAT_42000374 + -5);
                          *(undefined4 *)(auStack_c37 + DAT_42000354 + -9) = uVar11;
                          iVar2 = (*DAT_420002b8)(uVar9,uVar16,0xffffffff,DAT_420002b4);
                          if ((iVar2 == 0) &&
                             (iVar2 = (*DAT_42000264)(uVar9,uVar16,0xffffffff,DAT_420002b4),
                             iVar2 < 1)) {
                            uVar11 = (*DAT_420002cc)(*(undefined4 *)
                                                      (auStack_c37 + DAT_42000350 + -9),
                                                     *(undefined4 *)
                                                      (auStack_c37 + DAT_42000350 + -5));
                            *(undefined4 *)(auStack_c37 + DAT_42000358 + -9) = uVar11;
                            uVar11 = DAT_420003dc;
                          }
                          else {
                            *(undefined4 *)(auStack_c37 + DAT_42000358 + -9) = DAT_420003dc;
                            uVar11 = DAT_420003dc;
                          }
                        }
                        else {
                          uVar11 = DAT_420003dc;
                          uVar9 = *(undefined4 *)(auStack_c37 + DAT_42000374 + -9);
                          uVar16 = *(undefined4 *)(auStack_c37 + DAT_42000374 + -5);
                          *(undefined4 *)(auStack_c37 + DAT_42000354 + -9) = DAT_420003dc;
                          iVar2 = (*DAT_420002b8)(uVar9,uVar16,0xffffffff,DAT_420002b4);
                          if ((iVar2 == 0) &&
                             (iVar2 = (*DAT_42000264)(*(undefined4 *)
                                                       (auStack_c37 + DAT_42000374 + -9),
                                                      *(undefined4 *)
                                                       (auStack_c37 + DAT_42000374 + -5),0xffffffff,
                                                      DAT_420002b4), iVar2 < 1)) {
                            uVar9 = (*DAT_420002cc)(*(undefined4 *)(auStack_c37 + DAT_42000350 + -9)
                                                    ,*(undefined4 *)
                                                      (auStack_c37 + DAT_42000350 + -5));
                            *(undefined4 *)(auStack_c37 + DAT_42000358 + -9) = uVar9;
                          }
                          else {
                            *(undefined4 *)(auStack_c37 + DAT_42000358 + -9) = uVar11;
                          }
                        }
                      }
                      else {
                        uVar11 = *(undefined4 *)(iVar2 + 0x18);
                        iVar2 = *(int *)(iVar2 + 0x1c);
                        *(undefined4 *)(auStack_c37 + DAT_42000384 + -9) = uVar11;
                        *(int *)(auStack_c37 + DAT_42000388 + -9) = iVar2 * 2;
                        *(uint *)(auStack_c37 + DAT_42000388 + -9) =
                             *(uint *)(auStack_c37 + DAT_42000388 + -9) >> 1;
                        iVar3 = (*DAT_420002b8)(*(undefined4 *)(auStack_c37 + DAT_42000384 + -9),
                                                *(undefined4 *)(auStack_c37 + DAT_42000384 + -5),
                                                0xffffffff,DAT_420002b4);
                        if ((iVar3 != 0) ||
                           (iVar3 = (*DAT_42000264)(*(undefined4 *)(auStack_c37 + DAT_42000384 + -9)
                                                    ,*(undefined4 *)
                                                      (auStack_c37 + DAT_42000384 + -5),0xffffffff,
                                                    DAT_420002b4), 0 < iVar3)) goto LAB_42004581;
                        iVar3 = (*DAT_420002b8)(local_40,local_3c,0xffffffff,DAT_420002b4);
                        if ((iVar3 == 0) &&
                           (iVar3 = (*DAT_42000264)(local_40,local_3c,0xffffffff,DAT_420002b4),
                           iVar3 < 1)) {
                          uVar9 = (*DAT_420002cc)(*(undefined4 *)(auStack_c37 + DAT_42000378 + -9),
                                                  *(undefined4 *)(auStack_c37 + DAT_42000378 + -5));
                          iVar3 = (*DAT_420002b8)(*(undefined4 *)(auStack_c37 + DAT_42000374 + -9),
                                                  *(undefined4 *)(auStack_c37 + DAT_42000374 + -5),
                                                  0xffffffff,DAT_420002b4);
                          if ((iVar3 == 0) &&
                             (iVar3 = (*DAT_42000264)(*(undefined4 *)
                                                       (auStack_c37 + DAT_42000374 + -9),
                                                      *(undefined4 *)
                                                       (auStack_c37 + DAT_42000374 + -5),0xffffffff,
                                                      DAT_420002b4), iVar3 < 1)) {
LAB_42004686:
                            uVar16 = (*DAT_420002cc)(*(undefined4 *)
                                                      (auStack_c37 + DAT_42000350 + -9),
                                                     *(undefined4 *)
                                                      (auStack_c37 + DAT_42000350 + -5));
                          }
                          else {
LAB_420047b8:
                            uVar16 = DAT_420003dc;
                          }
                        }
                        else {
                          iVar3 = (*DAT_420002b8)(*(undefined4 *)(auStack_c37 + DAT_42000374 + -9),
                                                  *(undefined4 *)(auStack_c37 + DAT_42000374 + -5),
                                                  0xffffffff,DAT_420002b4);
                          if (iVar3 == 0) {
                            iVar3 = (*DAT_42000264)(*(undefined4 *)(auStack_c37 + DAT_42000374 + -9)
                                                    ,*(undefined4 *)
                                                      (auStack_c37 + DAT_42000374 + -5),0xffffffff,
                                                    DAT_420002b4);
joined_r0x420046c8:
                            if (iVar3 < 1) {
                              uVar16 = (*DAT_420002cc)(*(undefined4 *)
                                                        (auStack_c37 + DAT_42000350 + -9),
                                                       *(undefined4 *)
                                                        (auStack_c37 + DAT_42000350 + -5));
                              uVar9 = DAT_420003dc;
                              goto LAB_420047c5;
                            }
                          }
LAB_420047c0:
                          uVar9 = DAT_420003dc;
                          uVar16 = DAT_420003dc;
                        }
LAB_420047c5:
                        *(undefined4 *)(auStack_c37 + DAT_42000354 + -9) = uVar9;
                        *(undefined4 *)(auStack_c37 + DAT_42000358 + -9) = uVar16;
                        uVar11 = (*DAT_420002cc)(uVar11,iVar2);
                      }
                      uVar9 = *(undefined4 *)(auStack_c37 + DAT_42000370 + -9);
                      uVar16 = *(undefined4 *)(auStack_c37 + DAT_42000370 + -5);
                      *(undefined4 *)(auStack_c37 + DAT_4200035c + -9) = uVar11;
                      iVar2 = (*DAT_420002b8)(uVar9,uVar16,0xffffffff,DAT_420002b4);
                      if ((iVar2 == 0) &&
                         (iVar2 = (*DAT_42000264)(uVar9,uVar16,0xffffffff,DAT_420002b4), iVar2 < 1))
                      {
                        uVar14 = (*DAT_420002cc)(uVar14,iVar15);
                      }
                      else {
                        uVar14 = 0;
                      }
                      *(undefined4 *)(auStack_c37 + DAT_42000360 + -9) = uVar14;
                      iVar15 = FUN_42022af0(piVar4,PTR_s_alt_baro_42000308);
                      iVar2 = (*(code *)PTR_FUN_4200028c)();
                      uVar12 = (undefined1)*(undefined4 *)(auStack_c37 + DAT_4200036c + -9);
                      if (iVar2 != 0) {
                        iVar15 = (*DAT_42000404)(*(undefined4 *)(iVar15 + 0x10),
                                                 PTR_s_ground_3c132040_8_4200031c);
                        uVar12 = iVar15 == 0;
                      }
                      uVar13 = local_140;
                      auStack_c37[DAT_42000364 + -9] = uVar12;
                      if (uVar13 < 0x20) {
                        local_140 = uVar13 + 1;
                        (*DAT_42000424)(auStack_c37 + uVar13 * 0x58 + -9,local_118,0x58);
                      }
                    }
                  }
                }
              }
            }
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
        iVar15 = *(int *)(auStack_c37 + DAT_42000368 + -9);
        uVar13 = local_140;
      }
      (*DAT_42000428)(&local_c40,uVar13,0x58,PTR_FUN_42000320);
      (*DAT_42000424)(*(undefined4 *)((int)afStack_ba0 + DAT_42000328),&local_c40,DAT_420002dc);
      FUN_42022578(iVar15);
      return 1;
    }
    FUN_42022578(iVar15);
  }
  return 0;
}


