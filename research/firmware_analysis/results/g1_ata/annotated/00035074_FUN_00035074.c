/* 00035074 FUN_00035074 */

void FUN_00035074(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_40c [1024];
  
  if (0 < *DAT_000350d8) {
    sprintf(acStack_40c,DAT_000350dc /* "SMSSTATUS%d %d %d %d" */,param_1,param_2,param_3,param_4);
    sVar1 = strlen(acStack_40c);
    FUN_00034ef0(sVar1,acStack_40c);
  }
  return;
}


