/* 0001cdb4 FUN_0001cdb4 */

int * FUN_0001cdb4(int *param_1)

{
  void *__ptr;
  code *pcVar1;
  undefined4 uVar2;
  
  __ptr = (void *)param_1[1];
  if (__ptr != (void *)0x0) {
    uVar2 = *(undefined4 *)((int)__ptr + 4);
    param_1[1] = *(int *)((int)__ptr + 0xc);
    pcVar1 = *(code **)((int)__ptr + 8);
    free(__ptr);
    (*pcVar1)(uVar2);
    if (param_1[1] != 0) {
      return param_1;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_0001f920();
  }
  return (int *)0x0;
}


