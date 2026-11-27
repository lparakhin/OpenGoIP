/* 0000f26c FUN_0000f26c */

void FUN_0000f26c(int param_1)

{
  int iVar1;
  void *__ptr;
  
  if (*(int *)(param_1 + 0x164) == 0) {
    return;
  }
  iVar1 = FUN_0001b618();
  if (iVar1 != 0) {
    do {
      __ptr = (void *)FUN_0001b630(iVar1);
      if (__ptr == (void *)0x0) {
        return;
      }
      iVar1 = FUN_0001b628(iVar1);
      FUN_0000a26c(param_1,__ptr);
      *(undefined4 *)(param_1 + 0x964) = 1;
      FUN_0001b3ec(*(undefined4 *)(param_1 + 0x164),__ptr);
      free(__ptr);
    } while (iVar1 != 0);
    return;
  }
  return;
}


