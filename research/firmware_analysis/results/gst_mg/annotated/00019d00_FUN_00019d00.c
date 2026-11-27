/* 00019d00 FUN_00019d00 */

void FUN_00019d00(int param_1)

{
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    free(*(void **)(param_1 + 0x10));
  }
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    free(*(void **)(param_1 + 0x14));
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    free(*(void **)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  FUN_00019c08();
  free(*(void **)(param_1 + 0x1c));
  return;
}


