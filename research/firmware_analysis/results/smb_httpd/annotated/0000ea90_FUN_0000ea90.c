/* 0000ea90 FUN_0000ea90 */

void FUN_0000ea90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_40c [1024];
  
  snprintf(acStack_40c,0x400,DAT_0000ead8 /* "Set-Cookie: %s=%s; path=/;" */,param_2,param_3);
  FUN_0000ea48(param_1,acStack_40c);
  return;
}


