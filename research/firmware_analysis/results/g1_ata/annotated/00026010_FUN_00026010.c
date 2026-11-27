/* 00026010 FUN_00026010 */

void FUN_00026010(int param_1,undefined4 param_2)

{
  char acStack_50 [32];
  char acStack_30 [32];
  
  sprintf(acStack_30,DAT_00026058 /* "LINE%d_CALLC" */,param_1 + 1);
  sprintf(acStack_50,DAT_0002605c,param_2);
  FUN_00040f18(acStack_30,acStack_50);
  return;
}


