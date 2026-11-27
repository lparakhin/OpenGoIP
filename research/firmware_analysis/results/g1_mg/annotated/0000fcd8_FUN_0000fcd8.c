/* 0000fcd8 FUN_0000fcd8 */

void FUN_0000fcd8(int param_1)

{
  FUN_0000fbb4();
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_0001fc78();
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0001fc78();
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
  FUN_0001ce80(DAT_0000fd7c,param_1,DAT_0000fd80,0x100);
  return;
}


