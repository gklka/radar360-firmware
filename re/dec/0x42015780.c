
void FUN_42015780(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined *puVar11;
  int *piVar12;
  int *piVar13;
  int aiStack_260 [10];
  int iStack_238;
  int iStack_234;
  int iStack_230;
  int iStack_22c;
  undefined1 uStack_226;
  undefined1 uStack_222;
  undefined1 uStack_221;
  undefined1 uStack_220;
  undefined1 uStack_21f;
  undefined1 uStack_21e;
  int iStack_21c;
  undefined1 auStack_1c0 [40];
  undefined4 uStack_198;
  undefined1 uStack_186;
  undefined1 local_182;
  undefined1 uStack_181;
  undefined1 uStack_180;
  char acStack_160 [64];
  undefined1 auStack_120 [40];
  undefined4 uStack_f8;
  undefined1 uStack_e6;
  undefined1 uStack_e5;
  undefined1 uStack_e2;
  undefined1 uStack_e1;
  undefined1 uStack_e0;
  undefined4 uStack_a4;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int *local_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  char *pcStack_24;
  
  iVar7 = DAT_420013c0;
  if (*(char *)(DAT_420013c0 + param_2 + DAT_42001594) != '\0') {
    iStack_4c = *(int *)(DAT_420013c0 + param_2 * 4 + DAT_420015a0);
    iStack_44 = *(int *)(DAT_420013c0 + param_2 * 4 + DAT_420015a8);
    local_48 = *(int **)(DAT_420013c0 + param_2 * 4 + DAT_420015ac);
    iVar1 = *(int *)(DAT_420013c0 + param_2 * 4 + DAT_420015a4);
    uStack_50 = param_1;
    if ((*(int *)(DAT_420013c0 + 0x185c) == param_2) && (iStack_2c = FUN_4201527c(), iStack_2c != 0)
       ) {
      iVar8 = *(int *)(iVar7 + 0x2268);
      if (*(char *)(iVar7 + 0x186b) == '\0') {
        FUN_4202e514(auStack_120);
        iStack_40 = DAT_42001500;
        uStack_38 = DAT_42001504;
        iStack_30 = DAT_42001508;
        uStack_3c = DAT_42001548;
        uVar6 = DAT_4200150c;
      }
      else {
        FUN_4202e514(auStack_120);
        iStack_40 = DAT_420014ec;
        uStack_38 = DAT_420014f0;
        iStack_30 = DAT_420014f4;
        uStack_3c = DAT_4200154c;
        uVar6 = DAT_420014f8;
      }
      piStack_34 = (int *)acStack_160;
      uStack_e6 = 0xff;
      uStack_f8 = 9;
      iStack_28 = -1;
      uVar6 = (*(code *)PTR_FUN_4200127c)(uVar6);
      iVar9 = iStack_28;
      piVar13 = piStack_34;
      *(char *)((int)piStack_34 + 0x7e) = (char)uVar6;
      *(char *)((int)piVar13 + 0x7f) = (char)((uint)uVar6 >> 8);
      *(char *)((int)piVar13 + 0x80) = (char)((uint)uVar6 >> 0x10);
      pcVar4 = (char *)((int)piVar13 + 0xbc);
      pcVar4[0] = '\x01';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      *(char *)((int)piVar13 + 0x7b) = (char)iVar9;
      if (iVar8 == 0) {
        iVar9 = iStack_30;
      }
      else {
        iVar9 = FUN_42014f44(iVar8,*(undefined1 *)(iVar7 + 0x186b));
      }
    }
    else {
      if (*(char *)(iVar7 + 0x186b) == '\0') {
        FUN_4202e514(auStack_120);
        iStack_40 = DAT_42001500;
        uStack_38 = DAT_42001504;
        uStack_3c = DAT_42001548;
        iStack_30 = DAT_42001508;
        uVar6 = DAT_4200150c;
      }
      else {
        FUN_4202e514(auStack_120);
        iStack_40 = DAT_420014ec;
        uStack_38 = DAT_420014f0;
        uStack_3c = DAT_4200154c;
        iStack_30 = DAT_420014f4;
        uVar6 = DAT_420014f8;
      }
      uStack_e6 = 0xff;
      uStack_f8 = 5;
      piStack_34 = (int *)0xffffffff;
      uVar6 = (*(code *)PTR_FUN_4200127c)(uVar6);
      uStack_e1 = (undefined1)((uint)uVar6 >> 8);
      uStack_e0 = (undefined1)((uint)uVar6 >> 0x10);
      uStack_e2 = (undefined1)uVar6;
      uStack_e5 = SUB41(piStack_34,0);
      iStack_2c = 0;
      uStack_a4 = 1;
      iVar8 = 0;
      iVar9 = iStack_30;
    }
    piStack_34 = (int *)acStack_160;
    uVar2 = (*(code *)PTR_FUN_4200127c)(iVar9);
    piVar13 = piStack_34;
    iStack_58 = iStack_4c + iStack_44 + -1;
    iStack_54 = iVar1 + (int)local_48;
    local_48 = (int *)(uVar2 >> 8 & 0xff);
    *(char *)((int)piStack_34 + 0xb8) = (char)uVar2;
    uVar6 = uStack_50;
    iStack_54 = iStack_54 + -1;
    local_60 = iStack_4c;
    *(char *)((int)piVar13 + 0xb9) = (char)local_48;
    *(char *)((int)piVar13 + 0xba) = (char)(uVar2 >> 0x10);
    iStack_5c = iVar1;
    FUN_4202e5f4(uVar6,auStack_120);
    if (iStack_2c == 0) {
      uVar6 = (*(code *)PTR_FUN_4200153c)(*(undefined4 *)(iVar7 + param_2 * 4 + DAT_420015b0));
      iVar8 = iStack_40;
      if (*(int *)(iVar7 + 0x185c) != param_2) {
        iVar8 = uStack_38;
      }
      FUN_42015028(uStack_50,uVar6,PTR_PTR_4200128c,iVar8,iStack_4c + 7,iVar1 + 4,iStack_44 + -0xe,
                   0x12);
    }
    else {
      iVar9 = iVar1 + 8;
      local_48 = (int *)(iStack_4c + 10);
      if (iVar8 != 0) {
        puVar11 = PTR_s_Rare__42001550;
        if ((((((iVar8 != 0xd) && (puVar11 = PTR_s_Emergency__42001554, iVar8 != 0xe)) &&
              (puVar11 = PTR_s_Jumbo__42001558, iVar8 != 0xc)) &&
             ((puVar11 = PTR_s_Heavy__4200155c, iVar8 != 0xb &&
              (puVar11 = PTR_DAT_42001560, iVar8 != 10)))) &&
            ((puVar11 = PTR_s_Glider__42001564, iVar8 != 9 &&
             ((puVar11 = PTR_s_Balloon__42001568, iVar8 != 8 &&
              (puVar11 = PTR_s_Helicopter__4200156c, iVar8 != 7)))))) &&
           ((puVar11 = PTR_s_Approach__42001570, iVar8 != 6 &&
            ((((puVar11 = PTR_s_Departure__42001574, iVar8 != 5 &&
               (puVar11 = PTR_s_Fast__42001578, iVar8 != 4)) &&
              (puVar11 = PTR_s_High__4200157c, iVar8 != 3)) &&
             ((puVar11 = PTR_s_Low__42001580, iVar8 != 2 && (puVar11 = PTR_DAT_42001584, iVar8 == 1)
              ))))))) {
          puVar11 = PTR_s_New__42001588;
        }
        FUN_42015028(uStack_50,puVar11,PTR_PTR_42001598,iStack_40,local_48,iVar9,iStack_44 + -0x14,
                     0xc);
        iVar9 = iVar1 + 0x18;
      }
      FUN_4202e514(auStack_1c0);
      uStack_198 = 2;
      uStack_186 = 0xff;
      uVar3 = (*(code *)PTR_FUN_4200127c)(iStack_40);
      uVar6 = uStack_50;
      uStack_180 = (undefined1)((uint)uVar3 >> 0x10);
      uStack_181 = (undefined1)((uint)uVar3 >> 8);
      iStack_6c = iVar9 + 2;
      iStack_68 = iStack_4c + 0xc;
      local_182 = (undefined1)uVar3;
      iStack_64 = iVar9 + 0x11;
      iStack_70 = (int)local_48;
      FUN_4202e5f4(uStack_50,auStack_1c0,&iStack_70);
      uVar3 = (*(code *)PTR_FUN_4200153c)(*(undefined4 *)(iVar7 + param_2 * 4 + DAT_420015b0));
      FUN_42015028(uVar6,uVar3,PTR_PTR_420012b0,uStack_38,iStack_4c + 0x14,iVar9,iStack_44 + -0x1e,
                   0x18);
      iVar9 = iVar9 + 0x18;
      pcVar4 = (char *)(*(code *)PTR_FUN_4200153c)
                                 (*(undefined4 *)(iVar7 + param_2 * 4 + DAT_420015b4));
      if (*pcVar4 != '\0') {
        iVar1 = FUN_42014850(pcVar4,aiStack_260);
        FUN_42015028(uStack_50,pcVar4,aiStack_260[0],uStack_3c,local_48,iVar9,iStack_44 + -0x14,
                     iVar1);
        iVar9 = iVar9 + iVar1;
      }
      iVar1 = iVar7 + param_2 * 0x5d;
      iStack_40 = param_2 * 2;
      if ((*(char *)(iVar1 + 0x24) != '\0') || (*(char *)(iVar1 + 0x30) != '\0')) {
        iVar1 = iStack_44 + -0x14;
        FUN_4202e514(aiStack_260);
        uVar6 = (*(code *)PTR_FUN_4200127c)(iStack_30);
        iStack_78 = iVar1 + (int)local_48 + -1;
        uStack_222 = (undefined1)uVar6;
        local_80 = (int)local_48;
        uStack_226 = 0xff;
        uStack_221 = (undefined1)((uint)uVar6 >> 8);
        uStack_220 = (undefined1)((uint)uVar6 >> 0x10);
        iStack_7c = iVar9;
        iStack_74 = iVar9;
        FUN_4202e5f4(uStack_50,aiStack_260);
        iStack_28 = param_2 * 0x5d;
        piStack_34 = (int *)(iVar7 + iStack_28 + 0x24);
        iVar1 = iVar1 / 2;
        pcStack_24 = (char *)(iVar7 + iStack_28 + 0x30);
        if (*(char *)piStack_34 != '\0') {
          iVar8 = iStack_28 + 0x3c;
          iStack_2c = 0;
          piVar13 = local_48;
          puVar11 = PTR_DAT_42001590;
          goto LAB_42015ba9;
        }
        do {
          if (*pcStack_24 == '\0') break;
          iVar8 = iStack_28 + 0x44;
          piVar13 = (int *)(iVar1 + (int)local_48);
          if (*(char *)(iVar7 + (iStack_40 + param_2) * 0x1f + 0x24) == '\0') {
            piVar13 = local_48;
          }
          piStack_34 = (int *)pcStack_24;
          iStack_2c = 1;
          puVar11 = PTR_DAT_4200158c;
LAB_42015ba9:
          (*(code *)PTR_FUN_420000b0)(aiStack_260,0x14,PTR_s__s__s_4200159c,puVar11,iVar7 + iVar8);
          FUN_42015028(uStack_50,aiStack_260,PTR_PTR_420012a4,uStack_3c,piVar13,iVar9 + 4,iVar1,0x10
                      );
          uVar2 = (*DAT_4200040c)(piStack_34);
          puVar11 = PTR_PTR_420012b0;
          if (5 < uVar2) {
            puVar11 = PTR_PTR_4200128c;
          }
          FUN_42015028(uStack_50,piStack_34,puVar11,uStack_38,piVar13,iVar9 + 0x14,iVar1 + -2,0x17);
        } while (iStack_2c != 1);
        iVar9 = iVar9 + 0x2a;
      }
      iVar1 = iVar7 + (iStack_40 + param_2) * 0x1f;
      if ((*(char *)(iVar1 + 0x4c) != '\0') || (*(char *)(iVar1 + 0x5c) != '\0')) {
        iStack_2c = iStack_44 + -0x14;
        iVar1 = (iStack_40 + param_2) * 0x1f;
        iVar5 = iStack_2c / 2;
        piStack_34 = (int *)(iVar9 + 3);
        FUN_42015028(uStack_50,iVar7 + iVar1 + 0x4c,PTR_PTR_420012a4,uStack_3c,local_48,piStack_34,
                     iVar5,0x10);
        iVar8 = iStack_2c;
        piVar13 = local_48;
        if (*(char *)(iVar7 + iVar1 + 0x4c) != '\0') {
          piVar13 = (int *)(iVar5 + (int)local_48);
          iVar8 = iVar5;
        }
        FUN_42015028(uStack_50,iVar7 + iVar1 + 0x5c,PTR_PTR_420012a4,uStack_3c,piVar13,piStack_34,
                     iVar8,0x10);
        iVar9 = iVar9 + 0x14;
      }
      if ((*(char *)(iVar7 + (iStack_40 + param_2) * 0x1f + 0x80) != '\0') ||
         (pcVar4 = (char *)(*(code *)PTR_FUN_4200153c)
                                     (*(undefined4 *)(iVar7 + param_2 * 4 + DAT_420015b8)),
         *pcVar4 != '\0')) {
        iVar8 = iStack_44 + -0x14;
        FUN_4202e514(aiStack_260);
        uVar6 = (*(code *)PTR_FUN_4200127c)(iStack_30);
        piStack_34 = &local_80;
        iStack_78 = iVar8 + (int)local_48 + -1;
        uStack_222 = (undefined1)uVar6;
        local_80 = (int)local_48;
        uStack_221 = (undefined1)((uint)uVar6 >> 8);
        uStack_226 = 0xff;
        uStack_220 = (undefined1)((uint)uVar6 >> 0x10);
        iStack_7c = iVar9 + 1;
        iStack_74 = iVar9 + 1;
        FUN_4202e5f4(uStack_50,aiStack_260,piStack_34);
        piVar13 = piStack_34;
        iVar1 = (iStack_40 + param_2) * 0x1f;
        if (*(char *)(iVar7 + iVar1 + 0x80) == '\0') {
          iStack_4c = iVar9 + 8;
          uVar6 = (*(code *)PTR_FUN_4200153c)(*(undefined4 *)(iVar7 + param_2 * 4 + DAT_420015b8));
          FUN_42015028(uStack_50,uVar6,PTR_PTR_420012a4,uStack_3c,local_48,iStack_4c,iVar8,0x11);
        }
        else {
          iStack_40 = iStack_44 / 2;
          iStack_44 = 0;
          iStack_28 = iStack_40 + 10;
          iVar1 = iVar7 + iVar1 + 0x70;
          iVar7 = iVar7 + param_2 * 0x38 + DAT_42000920;
          piVar10 = local_48;
          local_48 = aiStack_260;
          iStack_30 = iVar9;
          iStack_2c = iVar9 + 8;
          while( true ) {
            iVar8 = iStack_40 + -0x14;
            if (*(int *)(iVar7 + 0x10) != 0) {
              FUN_4202d03c(local_48);
              iVar8 = iStack_30 + 0x15;
              piVar13[1] = iStack_30 + 10;
              piVar12 = local_48;
              uVar6 = uStack_50;
              *piVar13 = (int)piVar10;
              piVar13[3] = iVar8;
              piVar13[2] = (int)piVar10 + 0xf;
              iStack_238 = iVar7;
              FUN_4202d2fc(uVar6,piVar12,piVar13);
              piVar10 = (int *)((int)piVar10 + 0x14);
              iVar8 = iStack_40 + -0x28;
            }
            FUN_42036ef4(local_48,iVar1,PTR_PTR_4200128c,0,0,DAT_420013c8,1);
            piStack_34 = (int *)PTR_PTR_420013c4;
            if (aiStack_260[0] <= iVar8) {
              piStack_34 = (int *)PTR_PTR_4200128c;
            }
            FUN_42036ef4(local_48,iVar1,piStack_34,0,0,DAT_420013c8,1);
            piVar12 = piStack_34;
            if (iVar8 < aiStack_260[0]) {
              piVar12 = (int *)PTR_PTR_420012a4;
            }
            FUN_42015028(uStack_50,iVar1,piVar12,uStack_38,piVar10,iStack_2c,iVar8,0x13);
            iVar8 = iStack_30;
            piVar10 = local_48;
            if (iStack_44 == 1) break;
            iVar1 = iVar1 + 8;
            iVar7 = iVar7 + 0x1c;
            piVar10 = (int *)(iStack_4c + iStack_28);
            iStack_44 = 1;
          }
          FUN_4202e2b4(local_48);
          uVar3 = (*(code *)PTR_FUN_4200127c)(uStack_3c);
          uVar6 = uStack_50;
          iVar7 = iStack_40 + iStack_4c;
          uStack_21f = (undefined1)((uint)uVar3 >> 8);
          uStack_220 = (undefined1)uVar3;
          iStack_234 = iVar8 + 0xf;
          iStack_238 = iVar7 + -8;
          iStack_230 = iVar7 + -2;
          uStack_21e = (undefined1)((uint)uVar3 >> 0x10);
          iStack_21c = iStack_44;
          iStack_22c = iStack_234;
          FUN_4202e2e8(uStack_50,piVar10);
          iStack_234 = iVar8 + 0xc;
          iStack_238 = iVar7 + -5;
          FUN_4202e2e8(uVar6,piVar10);
          iStack_234 = iVar8 + 0x12;
          iStack_238 = iVar7 + -5;
          FUN_4202e2e8(uVar6,piVar10);
        }
      }
    }
  }
  return;
}


