/* 00028be8 FUN_00028be8 */

void FUN_00028be8(int param_1)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  bVar1 = false;
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 300));
  pcVar2 = (char *)FUN_0002540c(DAT_00028da8 /* "LINE%d_GSM_CUR_OPER" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    if (*(int *)(param_1 + 0x1a4) == 1) {
      FUN_00009d30(param_1,DAT_00028dac /* "AT+COPS?" */,0xffffffff);
    }
    bVar1 = true;
  }
  pcVar2 = (char *)FUN_0002540c(DAT_00028db0 /* "LINE%d_GSM_SIM" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    FUN_0002540c(DAT_00028db4 /* "LINE%d_GSM_MODULE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    if (*DAT_00028db8 == 0) {
      FUN_00009d30(param_1,DAT_00028dbc /* "AT+CMEE=2" */,0xffffffff);
    }
    FUN_00009d30(param_1,DAT_00028dc0 /* "AT+CPIN?" */,1000);
    FUN_00041600(*(undefined4 *)(param_1 + 0x140),0xffffffff);
    bVar1 = true;
  }
  if (*(int *)(param_1 + 0x950) == 0) {
    FUN_00009d30(param_1,DAT_00028dc4 /* "AT+CIMI" */,0xffffffff);
    bVar1 = true;
  }
  pcVar2 = (char *)FUN_0002540c(DAT_00028dc8 /* "LINE%d_SIM_ICCID" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) {
    uVar3 = DAT_00028dcc /* "AT+CCID" */;
    if ((*DAT_00028db8 == 0) && (uVar3 = DAT_00028dd8 /* "AT+CCID?" */, *DAT_00028dd0 != 0)) {
      uVar3 = DAT_00028dd4 /* "AT+QCCID" */;
    }
    FUN_00009d30(param_1,uVar3,0xffffffff);
    bVar1 = true;
  }
  pcVar2 = (char *)FUN_0002540c(DAT_00028ddc /* "LINE%d_M_V" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) {
    uVar3 = DAT_00028de0 /* "ATI" */;
    if (*DAT_00028db8 == 0) {
      uVar3 = DAT_00028de4 /* "ATI8" */;
    }
    FUN_00009d30(param_1,uVar3,0xffffffff);
    bVar1 = true;
  }
  if (!bVar1) {
    return;
  }
  FUN_00041600(*(undefined4 *)(param_1 + 300),0xffffffff);
  return;
}


