/* 00027738 FUN_00027738 */

void FUN_00027738(int param_1)

{
  int iVar1;
  int iVar2;
  char acStack_c0 [128];
  char acStack_40 [36];
  
  iVar1 = *(int *)(param_1 + 0x6ac);
  if (*(int *)(param_1 + 0x550) != 0) {
    FUN_0000c064(param_1 + 0x114,DAT_000278e4 /* "/au/enter" */,0,DAT_000278e8);
  }
  *(undefined4 *)(param_1 + 0x550) = 0;
  *(undefined4 *)(param_1 + 0x508) = 1;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x50c) == 0) {
    sprintf(acStack_40,DAT_000278ec /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
    iVar2 = iVar1 + 4;
    snprintf(acStack_c0,0x80,DAT_000278f4 /* "%s:%s" */,DAT_000278f0 /* "ALERTING" */,iVar2);
    FUN_00054b2c(acStack_40,acStack_c0);
    FUN_00044b2c(param_1,DAT_000278f0 /* "ALERTING" */,iVar2);
    FUN_0003202c(param_1,DAT_000278f8 /* "call %s:%s" */,DAT_000278f0 /* "ALERTING" */,iVar2);
    FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
    *(undefined4 *)(param_1 + 0x534) = 0;
    iVar2 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xb8) = 0;
    }
  }
  sprintf(acStack_40,DAT_000278ec /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
  iVar2 = iVar1 + 4;
  snprintf(acStack_c0,0x80,DAT_000278f4 /* "%s:%s" */,DAT_000278fc /* "CONNECTED" */,iVar2);
  FUN_00054b2c(acStack_40,acStack_c0);
  FUN_00044b2c(param_1,DAT_000278fc /* "CONNECTED" */,iVar2);
  FUN_0003202c(param_1,DAT_000278f8 /* "call %s:%s" */,DAT_000278fc /* "CONNECTED" */,iVar2);
  FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
  *(undefined4 *)(param_1 + 0x534) = 0;
  *(undefined4 *)(param_1 + 0x530) = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xb8) = 0;
  }
  if (*(char *)(iVar1 + 0x2f) != '\0') {
    FUN_00046a0c(*(undefined4 *)(param_1 + 0x298));
    FUN_00046ce4(*(undefined4 *)(param_1 + 0x29c));
    FUN_00046a80(param_1);
  }
  FUN_00027578(param_1,DAT_00027900 /* "AUTO DIALING STATE" */,DAT_00027904,1,1);
  return;
}


