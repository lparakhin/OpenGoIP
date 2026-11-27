/* 00014228 FUN_00014228 */

undefined4 FUN_00014228(int param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  
  iVar1 = DAT_000142a4;
  __ptr = *(void **)(param_1 + DAT_000142a4);
  iVar2 = param_1 + DAT_000142a4;
  if (__ptr != (void *)0x0 && __ptr != (void *)0xffffffff) {
    free(__ptr);
  }
  *(undefined4 *)(param_1 + iVar1) = 0;
  if (*(void **)(iVar2 + 0x14) != (void *)0x0) {
    free(*(void **)(iVar2 + 0x14));
  }
  if (*(void **)(iVar2 + 0x18) != (void *)0x0) {
    free(*(void **)(iVar2 + 0x18));
  }
  if (*(void **)(iVar2 + 0x20) != (void *)0x0) {
    free(*(void **)(iVar2 + 0x20));
  }
  memset((void *)(iVar2 + 8),0,0x1c);
  return 0;
}


