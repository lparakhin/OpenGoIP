/* 00026060 FUN_00026060 */

void FUN_00026060(int param_1,undefined4 param_2)

{
  char acStack_50 [32];
  char acStack_30 [32];
  
  sprintf(acStack_30,DAT_000260a8 /* "LINE%d_DIALC" */,param_1 + 1);
  sprintf(acStack_50,DAT_000260ac,param_2);
  FUN_00040f18(acStack_30,acStack_50);
  return;
}


