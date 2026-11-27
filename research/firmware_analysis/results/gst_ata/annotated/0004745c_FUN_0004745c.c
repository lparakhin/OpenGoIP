/* 0004745c FUN_0004745c */

void FUN_0004745c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_410 [1028];
  
  if (0 < *DAT_000474b8) {
    sprintf(acStack_410,DAT_000474bc /* "SMSSTATUS%d %d %d %d" */,param_1,param_2,param_3,param_4);
    sVar1 = strlen(acStack_410);
    FUN_000472e4(sVar1,acStack_410);
  }
  return;
}


