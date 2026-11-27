/* 0000ef8c FUN_0000ef8c */

void FUN_0000ef8c(void *param_1)

{
  void *__ptr;
  void *__ptr_00;
  int iVar1;
  
  iVar1 = 0;
  __ptr = *(void **)((int)param_1 + 0x30);
  do {
    __ptr_00 = *(void **)((int)__ptr + iVar1 * 4);
    iVar1 = iVar1 + 1;
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      __ptr = *(void **)((int)param_1 + 0x30);
    }
  } while (iVar1 < 0x41);
  free(__ptr);
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x24));
  }
  free(param_1);
  return;
}


