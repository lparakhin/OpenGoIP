/* 000256d8 FUN_000256d8 */

void FUN_000256d8(int param_1)

{
  char acStack_50 [32];
  char acStack_30 [32];
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x6b0));
  sprintf(acStack_30,DAT_00025740 /* "LINE%d_NOCALL_T" */,*(int *)(param_1 + 0x2ac) + 1);
  *(int *)(param_1 + 0x6bc) = *(int *)(param_1 + 0x6bc) + 1;
  sprintf(acStack_50,DAT_00025744);
  FUN_00054b2c(acStack_30,acStack_50);
  FUN_00055218(*(undefined4 *)(param_1 + 0x6b0),0xffffffff);
  return;
}


