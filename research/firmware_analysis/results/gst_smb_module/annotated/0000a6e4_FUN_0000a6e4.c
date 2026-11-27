/* 0000a6e4 FUN_0000a6e4 */

void FUN_0000a6e4(int param_1)

{
  int iVar1;
  void *__ptr;
  
  iVar1 = FUN_0000ffa4(*(undefined4 *)(param_1 + 0x54));
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    __ptr = (void *)FUN_0000ffbc(iVar1);
    if (__ptr == (void *)0x0) break;
    iVar1 = FUN_0000ffb4(iVar1);
    FUN_0000fd8c(*(undefined4 *)(param_1 + 0x54),__ptr);
    free(*(void **)((int)__ptr + 4));
    FUN_000145b0(*(undefined4 *)((int)__ptr + 0xc));
    free(__ptr);
  }
  return;
}


