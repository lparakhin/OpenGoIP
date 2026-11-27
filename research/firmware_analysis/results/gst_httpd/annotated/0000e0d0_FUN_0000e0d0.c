/* 0000e0d0 FUN_0000e0d0 */

void FUN_0000e0d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_410 [1028];
  
  snprintf(acStack_410,0x400,DAT_0000e114 /* "Set-Cookie: %s=%s; path=/;" */,param_2,param_3);
  FUN_0000e08c(param_1,acStack_410);
  return;
}


