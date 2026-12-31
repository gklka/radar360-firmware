
char FUN_4201527c(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = DAT_420013c0;
  cVar2 = '\0';
  if (((*(char *)(DAT_420013c0 + 0x19) != '\0') &&
      (cVar2 = '\0', *(char *)(DAT_420013c0 + 0x1a) != '\0')) &&
     ((uVar4 = (*(code *)PTR_FUN_42000030)(), *(char *)(iVar1 + 0x19) == '\0' ||
      (((cVar2 = *(char *)(iVar1 + 0x1a), cVar2 == '\0' || (*(int *)(iVar1 + 0x14) == 0)) ||
       (iVar3 = (*DAT_42000034)((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000,0),
       *(uint *)(iVar1 + 0xc) <= (uint)(iVar3 - *(int *)(iVar1 + 8)))))))) {
    cVar2 = '\x01';
    if (*(int *)(iVar1 + 0x2268) == 0) {
      cVar2 = '\0';
    }
  }
  return cVar2;
}


