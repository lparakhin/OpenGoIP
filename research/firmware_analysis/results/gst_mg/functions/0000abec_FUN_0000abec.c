/* 0000abec FUN_0000abec */

undefined4 FUN_0000abec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x4c) == param_2) {
    FUN_000253d4(*(undefined4 *)(param_1 + 0x54),param_2,DAT_0000ac64,*(int *)(param_1 + 0x4c),
                 param_4);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (*(int *)(param_1 + 0x50) != param_2) {
    free(*(void **)(param_2 + 8));
    return 0;
  }
  FUN_000253d4(*(undefined4 *)(param_1 + 0x58),param_2,DAT_0000ac60,*(int *)(param_1 + 0x50),param_4
              );
  *(undefined4 *)(param_1 + 0x50) = 0;
  free(*(void **)(param_2 + 8));
  return 0;
}


