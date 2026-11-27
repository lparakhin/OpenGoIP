/* 00027958 FUN_00027958 */

void FUN_00027958(int param_1)

{
  int iVar1;
  char acStack_b8 [128];
  char acStack_38 [36];
  
  sprintf(acStack_38,DAT_00027a28 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = param_1 + 0x2b4;
  snprintf(acStack_b8,0x80,DAT_00027a30 /* "%s:%s" */,DAT_00027a2c /* "ALERTING" */,iVar1);
  FUN_00054b2c(acStack_38,acStack_b8);
  FUN_00044b2c(param_1,DAT_00027a2c /* "ALERTING" */,iVar1);
  FUN_0003202c(param_1,DAT_00027a34 /* "call %s:%s" */,DAT_00027a2c /* "ALERTING" */,iVar1);
  FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
  *(undefined4 *)(param_1 + 0x534) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xb8) = 0;
  }
  FUN_000310d4(param_1,DAT_00027a38 /* "RMALT" */,5);
  *(undefined4 *)(param_1 + 0x50c) = 1;
  FUN_00027578(param_1,DAT_00027a3c /* "WAITING PSTN ANSWER STATE" */,DAT_00027a40,0xffffffff,1);
  return;
}


