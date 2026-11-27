/* 00013350 FUN_00013350 */

void FUN_00013350(void *param_1)

{
  void *__ptr;
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = *(undefined4 **)((int)param_1 + 0xf80);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  if (*(int *)((int)param_1 + 0xf8c) != 0) {
    FUN_0001fc78();
  }
  __ptr = *(void **)((int)param_1 + 0xe7c);
  while (__ptr != (void *)0x0) {
    pvVar2 = *(void **)((int)__ptr + 0x754);
    free(__ptr);
    __ptr = pvVar2;
  }
  free(param_1);
  return;
}


