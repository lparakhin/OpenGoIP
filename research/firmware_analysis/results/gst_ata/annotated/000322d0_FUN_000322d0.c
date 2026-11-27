/* 000322d0 FUN_000322d0 */

void FUN_000322d0(undefined4 param_1)

{
  char *__src;
  char acStack_50 [32];
  char acStack_30 [36];
  
  sprintf(acStack_30,DAT_00032318 /* "LINE%d_RCT" */,param_1);
  __src = (char *)FUN_00054aa0(DAT_0003231c /* "@time" */);
  strcpy(acStack_50,__src);
  FUN_00054b2c(acStack_30,acStack_50);
  return;
}


