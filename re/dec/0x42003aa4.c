
bool FUN_42003aa4(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,byte param_9,
                 float *param_10,float *param_11)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  uStack_30 = (uint)param_9;
  if (param_10 == (float *)0x0 || param_11 == (float *)0x0) {
    bVar5 = false;
  }
  else {
    uStack_40._0_4_ = param_5;
    uStack_40._4_4_ = param_6;
    uStack_38 = param_3;
    uStack_34 = param_4;
    iVar1 = (*DAT_420002b8)(param_1,param_2 & 0x7fffffff,0xffffffff,DAT_420002b4);
    bVar5 = false;
    if ((iVar1 == 0) &&
       (iVar1 = (*DAT_42000264)(param_1,param_2 & 0x7fffffff,0xffffffff,DAT_420002b4),
       uVar4 = uStack_38, iVar1 < 1)) {
      uVar3 = uStack_34 & 0x7fffffff;
      iVar1 = (*DAT_420002b8)(uStack_38,uVar3,0xffffffff,DAT_420002b4);
      if ((iVar1 == 0) &&
         ((iVar1 = (*DAT_42000264)(uVar4,uVar3,0xffffffff,DAT_420002b4), uVar3 = uStack_30,
          iVar1 < 1 && (uStack_30 < 0x17)))) {
        FUN_42003660(param_1,param_2,uStack_38,uStack_34,uStack_30,&uStack_48,&uStack_50);
        FUN_42003660((undefined4)uStack_40,uStack_40._4_4_,param_7,param_8,uVar3,&uStack_58,
                     &uStack_60);
        uVar6 = (*(code *)PTR_FUN_4200026c)(0,DAT_42000238,uVar3);
        uVar7 = (*DAT_42000280)(uStack_48,uStack_44,uStack_58,uStack_54);
        uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
        uStack_40 = uVar6;
        uVar6 = (*DAT_42000270)((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,DAT_42000254);
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
        iVar1 = (*DAT_42000268)((int)uVar6,uVar3,(int)uVar7,uVar4);
        if (iVar1 < 0) {
          uVar7 = (*DAT_42000280)((int)uVar7,uVar4,(undefined4)uStack_40,uStack_40._4_4_);
        }
        uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
        iVar1 = (*DAT_42000264)((int)uVar6,uVar3 ^ DAT_420002d0,(int)uVar7,uVar4);
        if (0 < iVar1) {
          uVar7 = (*DAT_4200027c)((int)uVar7,uVar4,(undefined4)uStack_40,uStack_40._4_4_);
        }
        fVar2 = (float)(*DAT_420002cc)((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        *param_10 = fVar2;
        (*DAT_42000280)(uStack_50,uStack_4c,uStack_60,uStack_5c);
        fVar2 = (float)(*DAT_420002cc)();
        *param_11 = fVar2;
        if (ABS(*param_10) <= DAT_420002b0) {
          bVar5 = ABS(fVar2) <= DAT_420002b0;
        }
      }
    }
  }
  return bVar5;
}


