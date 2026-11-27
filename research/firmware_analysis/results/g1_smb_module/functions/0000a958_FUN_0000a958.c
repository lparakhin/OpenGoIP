/* 0000a958 FUN_0000a958 */

void FUN_0000a958(int param_1)

{
  int iVar1;
  void *__ptr;
  
  iVar1 = FUN_00010f08(*(undefined4 *)(param_1 + 0x54));
  if (iVar1 == 0) {
    return;
  }
  do {
    __ptr = (void *)FUN_00010f20(iVar1);
    if (__ptr == (void *)0x0) {
      return;
    }
    iVar1 = FUN_00010f18(iVar1);
    FUN_00010cdc(*(undefined4 *)(param_1 + 0x54),__ptr);
    free(*(void **)((int)__ptr + 4));
    FUN_00015be4(*(undefined4 *)((int)__ptr + 0xc));
    free(__ptr);
  } while (iVar1 != 0);
  return;
}


