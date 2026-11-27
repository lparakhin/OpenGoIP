/* 00014be4 FUN_00014be4 */

void FUN_00014be4(int param_1)

{
  FUN_0003e1e4(0,DAT_00014c60 /* "gsm_no_response" */,DAT_00014c64 /* "console.c" */,DAT_00014c68,DAT_00014c5c /* "channel%d gsm no response" */,*(int *)(param_1 + 0x2a4) + 1);
  thunk_FUN_0004137c(*(undefined4 *)(*(int *)(param_1 + 0x5d4) + 4));
  if (*(char *)(*(int *)(param_1 + 0x5c4) + 0x260) == '\0') {
    FUN_00029f0c(param_1,DAT_00014c6c /* "GSMDiscnt" */);
    FUN_00041600(*(undefined4 *)(*(int *)(param_1 + 0x5d4) + 4),0xffffffff);
    return;
  }
  return;
}


