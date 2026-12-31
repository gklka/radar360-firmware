
/* WARNING: Removing unreachable block (ram,0x4200c0ab) */

int FUN_4200c064(int param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 auStack_68 [40];
  undefined1 *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar2 = DAT_42000a90;
  puStack_40 = auStack_68;
  iStack_3c = param_1 + 0x10;
  iVar5 = 0;
  do {
    iVar4 = *piVar2 + iVar5;
    iVar3 = (*DAT_42000404)(iVar4,param_1);
    if ((iVar3 == 0) &&
       (lVar1 = *(longlong *)(iVar4 + 0x130), lVar6 = (*(code *)PTR_FUN_42000030)(), lVar6 < lVar1))
    {
      iVar3 = *piVar2 + iVar5;
      if (*(char *)(iVar3 + 0x2c) == '\0') {
        return iVar3;
      }
      uStack_28 = *(undefined4 *)(iVar3 + 0x120);
      uStack_24 = *(undefined4 *)(iVar3 + 0x124);
      uStack_38 = *(undefined4 *)(iVar3 + 0x118);
      uStack_34 = *(undefined4 *)(iVar3 + 0x11c);
      uStack_30 = *(undefined4 *)(iVar3 + 0x110);
      uStack_2c = *(undefined4 *)(iVar3 + 0x114);
      (*DAT_42000424)(puStack_40,iStack_3c,0x20);
      uVar7 = FUN_4200bd08(uStack_30,uStack_2c,uStack_38,uStack_34,uStack_28,uStack_24,
                           *(undefined4 *)(iVar3 + 0x128),*(undefined4 *)(iVar3 + 300));
      iVar4 = (*DAT_42000268)((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0);
      if (-1 < iVar4) {
        return iVar3;
      }
      *(undefined4 *)(iVar3 + 0x130) = 0;
      *(undefined4 *)(iVar3 + 0x134) = 0;
    }
    iVar5 = iVar5 + 0x138;
    if (iVar5 == DAT_42000a94) {
      return 0;
    }
  } while( true );
}


