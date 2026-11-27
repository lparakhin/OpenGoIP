/* 0000fbb4 FUN_0000fbb4 */

void FUN_0000fbb4(int param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (0 < *(int *)(param_1 + 0xc)) {
    FUN_00017ca0(*(int *)(param_1 + 0xc),param_1,DAT_0000fcc4);
    FUN_00017ca0(*(undefined4 *)(param_1 + 0xc),param_1,DAT_0000fcc8);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    FUN_00017ca0(*(int *)(param_1 + 0x10),param_1,DAT_0000fcc4);
    FUN_00017ca0(*(undefined4 *)(param_1 + 0x10),param_1,DAT_0000fccc);
    close(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    thunk_FUN_0001f920();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    thunk_FUN_0001f920();
  }
  __ptr = *(void **)(param_1 + 0x494);
  if (__ptr == (void *)0x0) {
    return;
  }
  do {
    pvVar1 = *(void **)((int)__ptr + 0x34);
    close(*(int *)((int)__ptr + 4));
    FUN_00017ca0(*(undefined4 *)((int)__ptr + 4),__ptr,DAT_0000fcd0);
    if (*(void **)((int)__ptr + 0x30) != (void *)0x0) {
      free(*(void **)((int)__ptr + 0x30));
    }
    if (*(void **)((int)__ptr + 0x24) != (void *)0x0) {
      free(*(void **)((int)__ptr + 0x24));
    }
    free(__ptr);
    __ptr = pvVar1;
  } while (pvVar1 != (void *)0x0);
  *(undefined4 *)(param_1 + 0x494) = 0;
  return;
}


