/* 0000a88c FUN_0000a88c */

void FUN_0000a88c(undefined4 param_1,uint param_2)

{
  char acStack_10c [256];
  
  snprintf(acStack_10c,0x100,DAT_0000a8d4 /* "AT+VTS=%c" */,param_2 & 0xff);
  FUN_00009db4(param_1,acStack_10c,0xffffffff,DAT_0000a8d8 /* "AT+VTS" */,0);
  return;
}


