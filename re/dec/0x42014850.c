
int FUN_42014850(undefined4 param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int iStack_30;
  int iStack_2c;
  
  puVar1 = PTR_PTR_4200128c;
  *param_2 = PTR_PTR_4200128c;
  FUN_42036ef4(&iStack_30,param_1,puVar1,0,0,DAT_420013c8,1);
  puVar1 = PTR_PTR_420013c4;
  if (iStack_30 < 0x89) {
    puVar1 = (undefined *)*param_2;
  }
  else {
    *param_2 = PTR_PTR_420013c4;
  }
  FUN_42036ef4(&iStack_30,param_1,puVar1,0,0,0x88,0);
  return iStack_2c + 4;
}


