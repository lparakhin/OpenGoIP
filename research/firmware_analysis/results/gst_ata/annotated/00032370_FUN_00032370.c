/* 00032370 FUN_00032370 */

void FUN_00032370(int param_1,undefined4 param_2)

{
  char acStack_50 [32];
  char acStack_30 [32];
  
  sprintf(acStack_30,DAT_000323b8 /* "LINE%d_DIALC" */,param_1 + 1);
  sprintf(acStack_50,DAT_000323bc,param_2);
  FUN_00054b2c(acStack_30,acStack_50);
  return;
}


