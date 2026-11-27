/* 00011bcc FUN_00011bcc */

void FUN_00011bcc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char acStack_2c [32];
  
  uVar1 = FUN_000245e8(param_1,100);
  sprintf(acStack_2c,DAT_00011c08 /* "S%d_L" */,uVar1);
  FUN_00023748(acStack_2c,param_2);
  return;
}


