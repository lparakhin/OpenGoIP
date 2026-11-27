/* 0001cf7c FUN_0001cf7c */

void FUN_0001cf7c(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_30 [32];
  
  FUN_0000b05c(param_1 + 0x118);
  if (param_2 != 0) {
    FUN_0002512c(param_1,DAT_0001d018,2);
  }
  *(undefined4 *)(param_1 + 0x678) = 0;
  FUN_000423a4(*(undefined4 *)(param_1 + 0x5cc));
  if (*(int *)(param_1 + 0x674) == 0) {
    sprintf(acStack_30,DAT_0001d01c /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
    FUN_00040f18(acStack_30,DAT_0001d020 /* "ACTIVE" */);
    FUN_00032ab4(param_1,DAT_0001d020 /* "ACTIVE" */,0);
  }
  uVar1 = DAT_0001d024 /* "MBUSY" */;
  *(undefined4 *)(param_1 + 0x674) = 1;
  FUN_000252f8(param_1,uVar1,5);
  return;
}


