/* 0001b6b4 FUN_0001b6b4 */

void * FUN_0001b6b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = malloc(0x3c);
  if ((pvVar1 != (void *)0x0) &&
     (iVar2 = FUN_0001b51c(pvVar1,param_1,param_2,param_3,param_4), iVar2 < 0)) {
    FUN_0001b660(pvVar1);
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}


