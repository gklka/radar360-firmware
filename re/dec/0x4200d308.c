
/* WARNING: Removing unreachable block (ram,0x4200d3c1) */

bool FUN_4200d308(byte *param_1,char *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != (char *)0x0) {
    (*DAT_42000534)(param_2,0,0x70);
    iVar8 = *DAT_42000a40;
    if ((iVar8 != 0 && param_1 != (byte *)0x0) && (uVar6 = (uint)*param_1, uVar6 != 0)) {
      iVar4 = 0;
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      do {
        while( true ) {
          if (uVar6 != 0x20) break;
          uVar6 = (uint)param_1[1];
          param_1 = param_1 + 1;
          if (uVar6 == 0) {
LAB_4200d385:
            if (iVar4 == 0) {
              return false;
            }
            (*(code *)PTR_FUN_4200016c)(iVar8,0xffffffff);
            iVar8 = DAT_42000a94;
            piVar1 = DAT_42000a90;
            iVar4 = 0;
            goto LAB_4200d398;
          }
        }
        param_1 = param_1 + 1;
        uVar7 = uVar6;
        if ((PTR_DAT_42000694[uVar6] & 3) == 2) {
          uVar7 = uVar6 - 0x20 & 0xff;
        }
        if ((PTR_DAT_42000694[uVar6] & 7) == 0) {
          return false;
        }
        *(char *)((int)&local_40 + iVar4) = (char)uVar7;
        uVar6 = (uint)*param_1;
        iVar4 = iVar4 + 1;
        if (uVar6 == 0) goto LAB_4200d385;
      } while (iVar4 != 0xb);
    }
  }
  return false;
LAB_4200d398:
  do {
    iVar5 = *piVar1 + iVar4;
    iVar3 = (*DAT_42000404)(iVar5,&local_40);
    bVar2 = false;
    if (iVar3 == 0) {
      uStack_2c = *(undefined4 *)(iVar5 + 0x130);
      uStack_30 = *(undefined4 *)(iVar5 + 0x134);
      lVar9 = (*(code *)PTR_FUN_42000030)();
      if (lVar9 < CONCAT44(uStack_30,uStack_2c)) {
        (*DAT_42000424)(param_2,*piVar1 + iVar4 + 0x2c,0x70);
        if (*param_2 != '\0') {
          bVar2 = param_2[5] != '\0';
        }
        break;
      }
    }
    iVar4 = iVar4 + 0x138;
  } while (iVar4 != iVar8);
  (*(code *)PTR_FUN_420004c0)(*DAT_42000a40,0,0);
  return bVar2;
}


