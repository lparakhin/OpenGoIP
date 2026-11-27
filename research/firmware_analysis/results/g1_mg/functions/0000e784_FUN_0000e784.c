/* 0000e784 FUN_0000e784 */

void FUN_0000e784(void *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  free(param_1);
  return;
}


