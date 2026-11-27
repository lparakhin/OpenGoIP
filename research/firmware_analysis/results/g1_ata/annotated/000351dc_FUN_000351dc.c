/* 000351dc FUN_000351dc */

void FUN_000351dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,size_t param_4,
                 void *param_5)

{
  size_t sVar1;
  char acStack_410 [1024];
  
  sprintf(acStack_410,DAT_00035258 /* "RECEIVE%d %s %d %d " */,param_1,param_2,param_3,param_4);
  sVar1 = strlen(acStack_410);
  memcpy(acStack_410 + sVar1,param_5,param_4);
  FUN_00034ef0(sVar1 + param_4,acStack_410);
  return;
}


