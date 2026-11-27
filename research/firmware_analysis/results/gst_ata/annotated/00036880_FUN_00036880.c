/* 00036880 FUN_00036880 */

void FUN_00036880(int param_1)

{
  undefined4 uVar1;
  char acStack_38 [36];
  
  FUN_0000afc0();
  sprintf(acStack_38,DAT_00036b10 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b0c /* "GSM_STATUS" */);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  sprintf(acStack_38,DAT_00036b10 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b18 /* "GSM_MODULE" */);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  sprintf(acStack_38,DAT_00036b10 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b1c /* "GSM_SIM" */);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  sprintf(acStack_38,DAT_00036b10 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b20 /* "GSM_SIGNAL" */);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  sprintf(acStack_38,DAT_00036b10 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b24 /* "GSM_CUR_OPER" */);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  sprintf(acStack_38,DAT_00036b10 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036b28 /* "SIM_ICCID" */);
  FUN_00054b2c(acStack_38,DAT_00036b14);
  FUN_000520dc(0,DAT_00036b30 /* "handle_gsm_down" */,DAT_00036b34 /* "gsm.c" */,0x9e,DAT_00036b2c /* "channel%d reset OPER" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  snprintf(acStack_38,0x10,DAT_00036b38 /* "STATUS_LINE%d" */,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
  FUN_00054b2c(acStack_38,DAT_00036b3c /* "LOGOUT" */);
  uVar1 = DAT_00036b48 /* "ATH" */;
  if (*DAT_00036b40 != 0) {
    uVar1 = DAT_00036b4c /* "AT+CHUP" */;
  }
  FUN_0000a4c4(param_1,uVar1,0xffffffff,DAT_00036b48 /* "ATH" */,DAT_00036b44);
  FUN_0004de34(*(undefined4 *)(param_1 + 0x10c),DAT_00036b50 /* "GSMDropCall" */,0);
  FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_00036b54,2);
  FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_00036b58 /* "HWF" */,3);
  FUN_00009d44(param_1,DAT_00036b5c /* "AT+CFUN=0" */,DAT_00036b60);
  *(undefined4 *)(param_1 + 0x99c) = 0;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x984));
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x128));
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x110));
  thunk_FUN_00054f38(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x61c) + 4));
  *(undefined1 *)(param_1 + 0x277) = 0x14;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x276) = 0;
  *(undefined1 *)(param_1 + 0x270) = 1;
  *(undefined4 *)(param_1 + 0x27c) = 0xffffffff;
  memset((void *)(param_1 + 0x92d),0,0x20);
  FUN_0003129c(*(undefined4 *)(param_1 + 0x10c),DAT_00036b64 /* "MDOWN" */,5);
  if (*DAT_00036b68 == 0) {
    FUN_0004dd9c(param_1,DAT_00036b6c /* "GSM DOWN STATE" */,DAT_00036b70,5,1,DAT_00036b74 /* "PowerDown" */);
  }
  else {
    FUN_00035ee4(param_1,DAT_00036b6c /* "GSM DOWN STATE" */,DAT_00036b70,0xffffffff);
  }
  return;
}


