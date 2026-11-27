/* 0000a0cc FUN_0000a0cc */

void FUN_0000a0cc(int param_1)

{
  if (*(void **)(param_1 + 0x30) != (void *)0x0) {
    free(*(void **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  FUN_0000b270(*(undefined4 *)(param_1 + 0x34),param_1,DAT_0000a118);
  if (*(int *)(param_1 + 0x34) < 1) {
    return;
  }
  close(*(int *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  return;
}


