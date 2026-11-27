/* 000257b4 FUN_000257b4 */

void FUN_000257b4(int param_1,int param_2)

{
  char acStack_30 [32];
  
  if (param_2 != 0) {
    FUN_000310d4(param_1,DAT_00025860,2);
  }
  FUN_00034abc(param_1 + 0x114,*(undefined4 *)(param_1 + 0x618),0);
  *(undefined4 *)(param_1 + 0x6c4) = 0;
  FUN_00055e90(*(undefined4 *)(param_1 + 0x614));
  if (*(int *)(param_1 + 0x6c0) == 0) {
    sprintf(acStack_30,DAT_00025864 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
    FUN_00054b2c(acStack_30,DAT_00025868 /* "ACTIVE" */);
    FUN_00044b2c(param_1,DAT_00025868 /* "ACTIVE" */,0);
    FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
  }
  *(undefined4 *)(param_1 + 0x6c0) = 1;
  FUN_0003129c(param_1,DAT_0002586c /* "MBUSY" */,5);
  return;
}


