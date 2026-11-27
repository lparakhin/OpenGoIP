/* 00032970 FUN_00032970 */

void FUN_00032970(int param_1,undefined4 param_2)

{
  char acStack_54 [32];
  char acStack_34 [32];
  
  snprintf(acStack_34,0x20,DAT_000329d0 /* "LINE%d_SIM_EXP" */,*(int *)(param_1 + 0x2a4) + 1);
  sprintf(acStack_54,DAT_000329d4,param_2);
  FUN_00040f18(acStack_34,acStack_54);
  FUN_00034508(param_1);
  FUN_00041110();
  return;
}


