/* 00026c60 FUN_00026c60 */

void FUN_00026c60(int param_1)

{
  char *__format;
  undefined4 uVar1;
  char acStack_e4 [16];
  char acStack_d4 [32];
  char acStack_b4 [32];
  char acStack_94 [32];
  char acStack_74 [32];
  char acStack_54 [32];
  char acStack_34 [32];
  
  uVar1 = DAT_00026e8c;
  __format = DAT_00026e88 /* "LINE%d_%s" */;
  sprintf(acStack_34,DAT_00026e88 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00026e90 /* "GSM_STATUS" */);
  FUN_00040f18(acStack_34,uVar1);
  sprintf(acStack_54,__format,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00026e94 /* "GSM_MODULE" */);
  FUN_00040f18(acStack_54,uVar1);
  sprintf(acStack_74,__format,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00026e98 /* "GSM_SIM" */);
  FUN_00040f18(acStack_74,uVar1);
  sprintf(acStack_94,__format,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00026e9c /* "GSM_SIGNAL" */);
  FUN_00040f18(acStack_94,uVar1);
  sprintf(acStack_b4,__format,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00026ea0 /* "GSM_CUR_OPER" */);
  FUN_00040f18(acStack_b4,uVar1);
  sprintf(acStack_d4,__format,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00026ea4 /* "SIM_ICCID" */);
  FUN_00040f18(acStack_d4,uVar1);
  memset((void *)(param_1 + 0x270),0,0x20);
  FUN_0003e1e4(0,DAT_00026eac /* "handle_gsm_down" */,DAT_00026eb0 /* "gsm.c" */,0x89,DAT_00026ea8 /* "channel%d reset OPER" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  snprintf(acStack_e4,0x10,DAT_00026eb4 /* "STATUS_LINE%d" */,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4));
  FUN_00040f18(acStack_e4,DAT_00026eb8 /* "LOGOUT" */);
  FUN_00028794(param_1);
  FUN_0003b0d4(*(undefined4 *)(param_1 + 0x10c),DAT_00026ebc /* "GSMDropCall" */,0);
  FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00026ec0,2);
  FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00026ec4 /* "HWF" */,3);
  FUN_0000a26c(param_1,DAT_00026ec8 /* "AT+CFUN=0" */);
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x128));
  *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x266) = 0;
  *(undefined1 *)(param_1 + 0x267) = 0x14;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x950) = 0;
  *(undefined1 *)(param_1 + 0x260) = 1;
  FUN_000252f8(*(undefined4 *)(param_1 + 0x10c),DAT_00026ecc /* "MDOWN" */,5);
  FUN_0003b034(param_1,DAT_00026ed4 /* "GSM DOWN STATE" */,DAT_00026ed8,5,1,DAT_00026ed0 /* "PowerDown" */);
  return;
}


