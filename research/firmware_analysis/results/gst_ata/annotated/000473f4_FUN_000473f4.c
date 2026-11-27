/* 000473f4 FUN_000473f4 */

void FUN_000473f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_408 [1024];
  
  if (0 < *DAT_00047454) {
    sprintf(acStack_408,DAT_00047458 /* "DELIVER%d %d %d %s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_2,param_3
            ,param_4);
    sVar1 = strlen(acStack_408);
    FUN_000472e4(sVar1,acStack_408);
  }
  return;
}


