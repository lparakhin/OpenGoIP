/* 00011b58 FUN_00011b58 */

void FUN_00011b58(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_50 [32];
  char acStack_30 [32];
  
  memset(acStack_50,0,0x20);
  uVar1 = FUN_000245e8(param_1,100);
  sprintf(acStack_30,DAT_00011bc4 /* "S%d_B" */,uVar1);
  if (param_2 != 0) {
    sprintf(acStack_50,DAT_00011bc8,param_2);
  }
  FUN_00023748(acStack_30,acStack_50);
  return;
}


