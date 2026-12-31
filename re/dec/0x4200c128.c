
/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_4200c128(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  undefined *puVar11;
  undefined *puVar12;
  
  if (param_2 == 1) {
    iVar2 = FUN_42022af0(param_1,PTR_s_iata_code_42000ac8);
    iVar3 = (*(code *)PTR_FUN_4200028c)();
    puVar12 = PTR_s_icao_code_42000a98;
    if (iVar3 == 0) goto LAB_4200c3ae;
    pbVar7 = *(byte **)(iVar2 + 0x10);
LAB_4200c13a:
    iVar2 = FUN_42022af0(param_1,puVar12);
    iVar3 = (*(code *)PTR_FUN_4200028c)();
    iVar1 = (*DAT_4200040c)(pbVar7);
    if (iVar3 == 0) {
      if (iVar1 != 3) {
        return 0;
      }
    }
    else if (iVar1 != 3) goto LAB_4200c15e;
  }
  else {
    iVar2 = FUN_42022af0(param_1,PTR_DAT_42000acc);
    iVar3 = (*(code *)PTR_FUN_4200028c)();
    puVar12 = PTR_DAT_42000a9c;
    if (iVar3 != 0) {
      pbVar7 = *(byte **)(iVar2 + 0x10);
      goto LAB_4200c13a;
    }
LAB_4200c3ae:
    iVar2 = FUN_42022af0(param_1,puVar12);
    iVar3 = (*(code *)PTR_FUN_4200028c)();
    if (iVar3 == 0) {
      return 0;
    }
LAB_4200c15e:
    pbVar7 = *(byte **)(iVar2 + 0x10);
    iVar2 = (*DAT_4200040c)(pbVar7);
    if (1 < iVar2 - 3U) {
      return 0;
    }
  }
  puVar12 = PTR_DAT_42000694;
  if ((PTR_DAT_42000694[*pbVar7] & 7) == 0) {
    return 0;
  }
  (*(code *)PTR_FUN_420000b0)(param_3,5,PTR_s__s_3c132944_0xc_42000abc,pbVar7);
  puVar11 = PTR_s_location_42000aa4;
  if ((param_2 != 0) && (puVar11 = PTR_s_municipality_42000aa8, param_2 != 1)) {
    puVar11 = PTR_s_region_42000aa0;
  }
  iVar2 = FUN_42022af0(param_1,puVar11);
  iVar3 = (*(code *)PTR_FUN_4200028c)();
  if ((iVar3 != 0) && (**(char **)(iVar2 + 0x10) != '\0')) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*(code *)PTR_FUN_420000b0)(param_4,0x30,PTR_s__s_3c132944_0xc_42000abc,pbVar7);
  if (param_2 == 0) {
    iVar2 = FUN_42022af0(param_1,PTR_s_countryiso2_42000ad0);
    iVar3 = (*(code *)PTR_FUN_4200028c)();
    if (iVar3 != 0) {
      pbVar7 = *(byte **)(iVar2 + 0x10);
      iVar2 = (*DAT_4200040c)(pbVar7);
      if (iVar2 == 2) goto LAB_4200c234;
    }
LAB_4200c271:
    iVar2 = FUN_42022af0(param_1,PTR_DAT_42000ac0);
    puVar12 = PTR_DAT_42000aac;
  }
  else {
    puVar11 = PTR_s_country_iso_name_42000ab4;
    if (param_2 != 1) {
      puVar11 = PTR_s_country_code_42000ab8;
    }
    iVar2 = FUN_42022af0(param_1,puVar11);
    iVar3 = (*(code *)PTR_FUN_4200028c)();
    if (iVar3 != 0) {
      pbVar7 = *(byte **)(iVar2 + 0x10);
      iVar2 = (*DAT_4200040c)(pbVar7);
      if (iVar2 == 2) {
LAB_4200c234:
        bVar9 = *pbVar7;
        if ((puVar12[bVar9] & 3) == 2) {
          bVar9 = bVar9 - 0x20;
        }
        *param_5 = bVar9;
        bVar9 = pbVar7[1];
        if ((puVar12[bVar9] & 3) == 2) {
          bVar9 = bVar9 - 0x20;
        }
        param_5[1] = bVar9;
        param_5[2] = 0;
        if (param_2 == 0) goto LAB_4200c271;
      }
    }
    iVar2 = FUN_42022af0(param_1,PTR_s_latitude_3c131e54_8_42000ac4);
    puVar12 = PTR_s_longitude_3c131e68_8_42000ab0;
  }
  iVar3 = FUN_42022af0(param_1,puVar12);
  iVar1 = (*(code *)PTR_FUN_420003fc)(iVar2);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_420003fc)(iVar3), iVar1 != 0)) {
    uVar10 = *(undefined4 *)(iVar2 + 0x18);
    param_6[1] = *(undefined4 *)(iVar2 + 0x1c);
    *param_6 = uVar10;
    uVar10 = DAT_420002b4;
    uVar6 = *param_6;
    uVar4 = *(undefined4 *)(iVar3 + 0x18);
    uVar5 = *(uint *)(iVar3 + 0x1c);
    uVar8 = param_6[1] & 0x7fffffff;
    *param_7 = uVar4;
    param_7[1] = uVar5;
    iVar2 = (*DAT_420002b8)(uVar6,uVar8,0xffffffff,uVar10);
    if ((iVar2 == 0) && (iVar2 = (*DAT_42000264)(uVar6,uVar8,0xffffffff,DAT_420002b4), iVar2 < 1)) {
      uVar5 = uVar5 & 0x7fffffff;
      iVar2 = (*DAT_420002b8)(uVar4,uVar5,0xffffffff,DAT_420002b4);
      if (((iVar2 == 0) && (iVar2 = (*DAT_42000264)(uVar4,uVar5,0xffffffff,DAT_420002b4), iVar2 < 1)
          ) && (iVar2 = (*DAT_420002c4)(uVar6,uVar8,0,DAT_42000a30), iVar2 < 1)) {
        (*DAT_420002c4)(uVar4,uVar5,0,DAT_42000244);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  }
  return 0;
}


