/* 000202a8 FUN_000202a8 */

void FUN_000202a8(void *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*(undefined4 **)((int)param_1 + 0xf80) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)param_1 + 0xf80))();
  }
  if (*(int *)((int)param_1 + 0xf8c) != 0) {
    FUN_0002c9bc();
  }
  __ptr = *(void **)((int)param_1 + 0xe7c);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 0x754);
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  return;
}


