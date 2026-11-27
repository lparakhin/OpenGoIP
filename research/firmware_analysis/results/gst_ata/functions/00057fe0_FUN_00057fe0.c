/* 00057fe0 FUN_00057fe0 */

void FUN_00057fe0(int *param_1)

{
  int iVar1;
  void *__ptr;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  for (iVar1 = FUN_00023848(param_1[0x84]); iVar1 != 0; iVar1 = FUN_00023858(iVar1)) {
    __ptr = (void *)FUN_00023860(iVar1);
    if (__ptr != (void *)0x0) {
      FUN_00023630(param_1[0x84],__ptr);
      if (*(int *)((int)__ptr + 4) != 0) {
        FUN_00055200();
      }
      if (*(void **)((int)__ptr + 8) != (void *)0x0) {
        free(*(void **)((int)__ptr + 8));
      }
      free(__ptr);
    }
  }
  FUN_0005086c(*param_1,param_1,DAT_0005806c);
  close(*param_1);
  return;
}


