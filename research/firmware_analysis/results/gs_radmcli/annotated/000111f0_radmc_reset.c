/* 000111f0 radmc_reset */

void radmc_reset(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    free(*(void **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  unregister_sock(*(undefined4 *)(param_1 + 0x34),param_1,DAT_0001126c);
  if (0 < *(int *)(param_1 + 0x34)) {
    close(*(int *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  }
  return;
}


