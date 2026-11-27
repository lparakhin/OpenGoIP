/* 0000a34c FUN_0000a34c */

void FUN_0000a34c(int param_1)

{
  if (*(void **)(param_1 + 0x30) != (void *)0x0) {
    free(*(void **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  FUN_0000ad68(*(undefined4 *)(param_1 + 0x34),param_1,DAT_0000a398);
  if (*(int *)(param_1 + 0x34) < 1) {
    return;
  }
  close(*(int *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  return;
}


