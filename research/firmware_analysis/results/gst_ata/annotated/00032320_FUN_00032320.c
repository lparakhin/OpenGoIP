/* 00032320 FUN_00032320 */

void FUN_00032320(int param_1,undefined4 param_2)

{
  char acStack_50 [32];
  char acStack_30 [32];
  
  sprintf(acStack_30,DAT_00032368 /* "LINE%d_CALLC" */,param_1 + 1);
  sprintf(acStack_50,DAT_0003236c,param_2);
  FUN_00054b2c(acStack_30,acStack_50);
  return;
}


