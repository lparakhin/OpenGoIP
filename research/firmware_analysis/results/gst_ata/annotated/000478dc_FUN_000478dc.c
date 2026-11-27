/* 000478dc FUN_000478dc */

void FUN_000478dc(undefined4 param_1)

{
  size_t sVar1;
  char acStack_408 [1024];
  
  sprintf(acStack_408,DAT_00047910 /* "SMPP_DEBUG%d" */,param_1);
  sVar1 = strlen(acStack_408);
  FUN_000472e4(sVar1,acStack_408);
  return;
}


