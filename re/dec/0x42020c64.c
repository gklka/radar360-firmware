
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_42020c64(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_184;
  char cStack_180;
  int aiStack_fc [31];
  int iStack_80;
  
  FUN_4200686c(aiStack_fc);
  iStack_184 = 0;
  FUN_42010f88(&iStack_184);
  uVar7 = (*(code *)PTR_FUN_42000030)();
  iVar4 = (*DAT_42000034)((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1000,0);
  piVar3 = _DAT_42001f38;
  if (iStack_184 - 1U < 3) {
    memw();
    *DAT_42001f00 = 0;
    puVar2 = DAT_42001ef4;
    memw();
    *DAT_42001f04 = 0;
    memw();
    *puVar2 = 0;
    *_DAT_42001f34 = iStack_184;
    *_DAT_42001f38 = 0;
    FUN_4202066c(1);
    FUN_4201463c(&iStack_184,0);
    cVar5 = *DAT_42001ee0;
joined_r0x42020ce6:
    if (cVar5 == '\0') {
      return;
    }
    FUN_4201f6d4();
    return;
  }
  if (iStack_184 - 4U < 2) {
    if (iStack_184 == *_DAT_42001f34) {
      iVar6 = *_DAT_42001f38;
    }
    else {
      iVar6 = DAT_42000594;
      if (iStack_184 != 5) {
        iVar6 = 0x640;
      }
      iVar6 = iVar6 + iVar4;
      *_DAT_42001f34 = iStack_184;
      *piVar3 = iVar6;
    }
    if ((iVar6 != 0) && (0 < iVar6 - iVar4)) {
      FUN_4202066c(1);
      FUN_4201463c(&iStack_184,*piVar3 - iVar4);
      cVar5 = *DAT_42001ee0;
      goto joined_r0x42020ce6;
    }
  }
  pcVar1 = DAT_42001ec4;
  if (*DAT_42001ecc == '\0') {
LAB_42020d77:
    if (*pcVar1 == '\0') goto LAB_42020d60;
LAB_420212bc:
    if (aiStack_fc[0] != 2) goto LAB_4202120f;
LAB_42020d91:
    cVar5 = *pcVar1;
    if (DAT_42001324 < (uint)(iVar4 - iStack_80)) {
      if (cVar5 != '\0') goto LAB_4202120f;
      if (*_DAT_42001f3c == '\0') {
        *_DAT_42001f3c = '\x01';
        FUN_42010f48();
        FUN_42010f88(&iStack_184);
        cVar5 = *pcVar1;
        if ((cStack_180 != '\0') && (iStack_184 == 0)) goto LAB_42020dd5;
        if (cVar5 != '\0') goto LAB_4202120f;
      }
      else if ((cStack_180 != '\0') && (iStack_184 == 0)) {
        return;
      }
      func_0x42020c0c();
      cVar5 = *pcVar1;
    }
  }
  else {
    *_DAT_42001f38 = 0;
    FUN_4202066c();
    if (*pcVar1 != '\0') goto LAB_420212bc;
    if (aiStack_fc[0] == 2) {
      func_0x42020c0c();
      goto LAB_42020d77;
    }
LAB_42020d60:
    FUN_42013f58(aiStack_fc);
    if (*DAT_42001ee0 != '\0') {
      FUN_4201f6d4();
    }
    cVar5 = *pcVar1;
    if (aiStack_fc[0] == 2) goto LAB_42020d91;
  }
LAB_42020dd5:
  if (cVar5 == '\0') {
    return;
  }
LAB_4202120f:
  (*(code *)PTR_FUN_42000764)(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


