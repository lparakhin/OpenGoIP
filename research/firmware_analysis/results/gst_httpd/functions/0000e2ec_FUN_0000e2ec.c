/* 0000e2ec FUN_0000e2ec */

void FUN_0000e2ec(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_281c [10240];
  undefined4 *local_1c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_1c = &uStack_8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (*(char *)(param_1 + DAT_0000e384) == '\0') {
    FUN_0000e02c();
  }
  vsnprintf(acStack_281c,0x2800,param_2,local_1c);
  sVar1 = strlen(acStack_281c);
  *(size_t *)(param_1 + DAT_0000e388) = sVar1 + *(int *)(param_1 + DAT_0000e388);
  sVar1 = strlen(acStack_281c);
  FUN_0000eb7c(*(undefined4 *)(param_1 + 8),acStack_281c,sVar1);
  return;
}


