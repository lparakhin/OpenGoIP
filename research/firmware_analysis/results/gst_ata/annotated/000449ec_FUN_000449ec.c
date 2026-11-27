/* 000449ec FUN_000449ec */

void FUN_000449ec(int param_1,undefined4 param_2)

{
  char acStack_58 [32];
  char acStack_38 [36];
  
  snprintf(acStack_38,0x20,DAT_00044a48 /* "LINE%d_SIM_EXP" */,*(int *)(param_1 + 0x2ac) + 1);
  sprintf(acStack_58,DAT_00044a4c,param_2);
  FUN_00054b2c(acStack_38,acStack_58);
  FUN_00046878(param_1);
  return;
}


