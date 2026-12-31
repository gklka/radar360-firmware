
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_420060d0(undefined1 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_4b0 [944];
  undefined4 auStack_100 [24];
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined4 uStack_9c;
  undefined1 uStack_97;
  undefined1 auStack_48 [33];
  undefined1 auStack_27 [4];
  undefined1 uStack_23;
  undefined1 uStack_22;
  
  (*_DAT_42000560)(auStack_27,1);
  FUN_42005a50(auStack_4b0);
  (*(code *)PTR_FUN_420000b0)(auStack_48,0x21,_DAT_42000544,uStack_23,uStack_22);
  auStack_100[0] = 0;
  uVar4 = (*_DAT_42000564)(auStack_48,0x20);
  (*DAT_42000424)(auStack_100,auStack_48,uVar4);
  uStack_a0 = (*DAT_4200040c)(auStack_48);
  uStack_9f = 6;
  uStack_97 = 4;
  uStack_9c = 0;
  iVar5 = (*(code *)PTR_LAB_42000568)(3);
  if (((iVar5 == 0) && (iVar5 = (*(code *)PTR_LAB_4200056c)(1,auStack_100), iVar5 == 0)) &&
     (iVar5 = (*(code *)PTR_LAB_42000570)(), puVar1 = DAT_42000548, iVar5 == 0)) {
    (*(code *)PTR_FUN_4200016c)(*DAT_42000548,0xffffffff);
    uVar4 = _DAT_42000554;
    puVar3 = PTR_s__s_3c132944_0xc_42000550;
    puVar2 = DAT_4200054c;
    *DAT_4200054c = 3;
    *(undefined1 *)(puVar2 + 1) = 0;
    *(undefined1 *)(puVar2 + 0x20) = param_1;
    (*(code *)PTR_FUN_420000b0)(uVar4,0x21,puVar3,auStack_48);
    (*DAT_42000424)(DAT_42000558,_DAT_4200055c,0xc);
    (*(code *)PTR_FUN_420004c0)(*puVar1,0,0,0);
  }
  return iVar5;
}


