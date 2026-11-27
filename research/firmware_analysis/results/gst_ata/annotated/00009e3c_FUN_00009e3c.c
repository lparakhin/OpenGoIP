/* 00009e3c FUN_00009e3c */

void FUN_00009e3c(undefined4 param_1,undefined4 param_2)

{
  char acStack_110 [260];
  
  snprintf(acStack_110,0x100,DAT_00009e8c /* "AT+VTS=%c" */,param_2);
  FUN_00009da8(param_1,acStack_110,0xffffffff,DAT_00009e90 /* "AT+VTS" */,0,2000);
  return;
}


