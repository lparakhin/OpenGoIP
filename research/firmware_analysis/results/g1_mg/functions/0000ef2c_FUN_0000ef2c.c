/* 0000ef2c FUN_0000ef2c */

void * FUN_0000ef2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = malloc(0x3c);
  if ((pvVar1 != (void *)0x0) && (iVar2 = FUN_0000ee0c(pvVar1,param_1,param_2,param_3), iVar2 < 0))
  {
    FUN_0000ef8c(pvVar1);
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}


