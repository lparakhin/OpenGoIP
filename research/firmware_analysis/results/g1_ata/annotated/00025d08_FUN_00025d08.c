/* 00025d08 FUN_00025d08 */

void FUN_00025d08(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_98 [3];
  char acStack_95 [125];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x110) != 0) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    sprintf(acStack_98,DAT_00025d70 /* "LOG" */);
    vsnprintf(acStack_95,0x7f,param_2,&uStack_8);
    sVar1 = strlen(acStack_98);
    FUN_000252f8(param_1,acStack_98,sVar1);
  }
  return;
}


