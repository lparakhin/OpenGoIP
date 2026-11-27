/* 0000e424 FUN_0000e424 */

void FUN_0000e424(undefined4 param_1,undefined4 param_2)

{
  char acStack_110 [256];
  
  FUN_0000e038(param_1,DAT_0000e474 /* "401 Please Authenticate" */);
  snprintf(acStack_110,0xff,DAT_0000e478 /* "WWW-Authenticate: Basic realm=\"%s\"\n" */,param_2);
  FUN_0000e08c(param_1,acStack_110);
  FUN_0000e164(param_1,DAT_0000e47c);
  return;
}


