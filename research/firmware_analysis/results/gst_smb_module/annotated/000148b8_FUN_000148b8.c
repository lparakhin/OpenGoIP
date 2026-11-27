/* 000148b8 FUN_000148b8 */

void * FUN_000148b8(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_00014844();
  pvVar2 = malloc((iVar1 + 1) * 2);
  if (pvVar2 != (void *)0x0) {
    FUN_00014864(pvVar2,param_1);
  }
  return pvVar2;
}


