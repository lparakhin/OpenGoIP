/* 0004fd5c FUN_0004fd5c */

void * FUN_0004fd5c(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_0004fce8();
  pvVar2 = malloc((iVar1 + 1) * 2);
  if (pvVar2 != (void *)0x0) {
    FUN_0004fd08(pvVar2,param_1);
  }
  return pvVar2;
}


