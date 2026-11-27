/* 0001b660 FUN_0001b660 */

void FUN_0001b660(void *param_1)

{
  undefined4 *puVar1;
  void *__ptr;
  int iVar2;
  
  __ptr = *(void **)((int)param_1 + 0x30);
  iVar2 = 0;
  do {
    puVar1 = (undefined4 *)((int)__ptr + iVar2);
    iVar2 = iVar2 + 4;
    if ((void *)*puVar1 != (void *)0x0) {
      free((void *)*puVar1);
      __ptr = *(void **)((int)param_1 + 0x30);
    }
  } while (iVar2 != 0x104);
  free(__ptr);
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x24));
  }
  free(param_1);
  return;
}


