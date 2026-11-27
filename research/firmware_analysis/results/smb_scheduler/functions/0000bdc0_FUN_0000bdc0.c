/* 0000bdc0 FUN_0000bdc0 */

void FUN_0000bdc0(int param_1)

{
  int iVar1;
  void *__ptr;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    return;
  }
  do {
    __ptr = (void *)FUN_0001f184(iVar1);
    if (__ptr == (void *)0x0) {
      return;
    }
    iVar1 = FUN_0001f17c(iVar1);
    FUN_0001ef40(*(undefined4 *)(param_1 + 0x2c),__ptr);
    free(__ptr);
  } while (iVar1 != 0);
  return;
}


