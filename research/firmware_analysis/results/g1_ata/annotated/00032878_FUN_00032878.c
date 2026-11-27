/* 00032878 FUN_00032878 */

void FUN_00032878(int param_1,undefined4 param_2)

{
  char acStack_50 [32];
  char acStack_30 [32];
  
  snprintf(acStack_30,0x20,DAT_000328cc /* "LINE%d_OUT_INTERVAL" */,*(int *)(param_1 + 0x2a4) + 1);
  sprintf(acStack_50,DAT_000328d0,param_2);
  FUN_00040f18(acStack_30,acStack_50);
  FUN_00041110();
  return;
}


