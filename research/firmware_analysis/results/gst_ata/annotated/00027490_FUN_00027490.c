/* 00027490 FUN_00027490 */

void FUN_00027490(int param_1)

{
  int iVar1;
  char acStack_b8 [128];
  char acStack_38 [36];
  
  iVar1 = *(int *)(param_1 + 0x6ac);
  sprintf(acStack_38,DAT_0002755c /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = iVar1 + 4;
  snprintf(acStack_b8,0x80,DAT_00027564 /* "%s:%s" */,DAT_00027560 /* "ALERTING" */,iVar1);
  FUN_00054b2c(acStack_38,acStack_b8);
  FUN_00044b2c(param_1,DAT_00027560 /* "ALERTING" */,iVar1);
  FUN_0003202c(param_1,DAT_00027568 /* "call %s:%s" */,DAT_00027560 /* "ALERTING" */,iVar1);
  FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
  *(undefined4 *)(param_1 + 0x534) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xb8) = 0;
  }
  *(undefined4 *)(param_1 + 0x50c) = 1;
  FUN_0004dd9c(param_1,DAT_00027570 /* "AUTO DIALING STATE" */,DAT_00027574,0x1e,1,DAT_0002756c /* "CallTimedOut" */);
  return;
}


