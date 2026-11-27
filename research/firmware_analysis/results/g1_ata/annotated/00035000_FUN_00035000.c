/* 00035000 FUN_00035000 */

void FUN_00035000(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_410 [1024];
  
  if (0 < *DAT_0003506c) {
    sprintf(acStack_410,DAT_00035070 /* "DELIVER%d %d %d %s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,param_2,param_3
            ,param_4);
    sVar1 = strlen(acStack_410);
    FUN_00034ef0(sVar1,acStack_410);
  }
  return;
}


