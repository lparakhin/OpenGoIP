/* 00020bc0 FUN_00020bc0 */

void * FUN_00020bc0(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_00020ac4();
  pvVar2 = malloc(iVar1 * 2 + 2);
  if (pvVar2 != (void *)0x0) {
    FUN_00020afc(pvVar2,param_1);
  }
  return pvVar2;
}


