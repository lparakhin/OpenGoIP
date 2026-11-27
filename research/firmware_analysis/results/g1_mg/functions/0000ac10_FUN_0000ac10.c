/* 0000ac10 FUN_0000ac10 */

undefined4 FUN_0000ac10(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = malloc(8);
  uVar2 = 0xffffffff;
  if (pvVar1 != (void *)0x0) {
    uVar2 = 0;
  }
  param_1[1] = pvVar1;
  *param_1 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    param_1[2] = 0;
  }
  return uVar2;
}


