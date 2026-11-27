/* 00029c0c FUN_00029c0c */

undefined4 FUN_00029c0c(int *param_1)

{
  void *__ptr;
  code *pcVar1;
  undefined4 uVar2;
  
  __ptr = (void *)param_1[1];
  if (__ptr != (void *)0x0) {
    param_1[1] = *(int *)((int)__ptr + 0xc);
    uVar2 = *(undefined4 *)((int)__ptr + 4);
    pcVar1 = *(code **)((int)__ptr + 8);
    free(__ptr);
    uVar2 = (*pcVar1)(uVar2);
    if (param_1[1] != 0) {
      return uVar2;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_0002c524();
  }
  return 0;
}


