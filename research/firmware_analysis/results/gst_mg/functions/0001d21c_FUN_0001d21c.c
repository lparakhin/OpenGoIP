/* 0001d21c FUN_0001d21c */

void FUN_0001d21c(int param_1)

{
  FUN_0001d10c();
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_0002c9bc();
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0002c9bc();
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    free(*(void **)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(void **)(param_1 + 0x44) != (void *)0x0) {
    free(*(void **)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  memset((void *)(param_1 + 0x4a0),0,0x60);
  FUN_00029ce8(DAT_0001d2b0,param_1,DAT_0001d2b4,0x100);
  return;
}


