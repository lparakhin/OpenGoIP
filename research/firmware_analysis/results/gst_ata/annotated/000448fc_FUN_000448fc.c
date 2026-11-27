/* 000448fc FUN_000448fc */

void FUN_000448fc(int param_1,undefined4 param_2)

{
  char acStack_50 [32];
  char acStack_30 [32];
  
  snprintf(acStack_30,0x20,DAT_0004494c /* "LINE%d_OUT_INTERVAL" */,*(int *)(param_1 + 0x2ac) + 1);
  sprintf(acStack_50,DAT_00044950,param_2);
  FUN_00054b2c(acStack_30,acStack_50);
  return;
}


