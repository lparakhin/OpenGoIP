/* 0003202c FUN_0003202c */

void FUN_0003202c(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_9c [3];
  char acStack_99 [125];
  undefined4 *local_1c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x110) != 0) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    strcpy(acStack_9c,DAT_00032098 /* "LOG" */);
    local_1c = &uStack_8;
    vsnprintf(acStack_99,0x7f,param_2,local_1c);
    sVar1 = strlen(acStack_9c);
    FUN_0003129c(param_1,acStack_9c,sVar1);
  }
  return;
}


