/* 00038880 FUN_00038880 */

void FUN_00038880(int param_1)

{
  char acStack_30 [32];
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x128));
  if (*(char *)(param_1 + 0x270) == '\0') {
    FUN_0003129c(*(undefined4 *)(param_1 + 0x10c),DAT_00038a68 /* "MLOGOUT" */,7);
    FUN_0003202c(*(undefined4 *)(param_1 + 0x10c),DAT_00038a6c /* "operator " */);
    FUN_0003202c(*(undefined4 *)(param_1 + 0x10c),DAT_00038a70 /* "CSQ " */);
    if (*DAT_00038a74 == 0) {
      FUN_000520dc(0,DAT_00038a7c /* "gsm_module_reboot" */,DAT_00038a80 /* "gsm.c" */,DAT_00038ab4,DAT_00038ab0 /* "channel %d GSM reboot!" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      FUN_00035f00(param_1);
    }
    else {
      FUN_000520dc(0,DAT_00038a7c /* "gsm_module_reboot" */,DAT_00038a80 /* "gsm.c" */,DAT_00038a84,DAT_00038a78 /* "channel %d GSM AT commnad reboot!" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      sprintf(acStack_30,DAT_00038a8c /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038a88 /* "GSM_STATUS" */);
      FUN_00054b2c(acStack_30,DAT_00038a90);
      sprintf(acStack_30,DAT_00038a8c /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038a94 /* "GSM_MODULE" */);
      FUN_00054b2c(acStack_30,DAT_00038a90);
      sprintf(acStack_30,DAT_00038a8c /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038a98 /* "GSM_SIM" */);
      FUN_00054b2c(acStack_30,DAT_00038a90);
      sprintf(acStack_30,DAT_00038a8c /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038a9c /* "GSM_SIGNAL" */);
      FUN_00054b2c(acStack_30,DAT_00038a90);
      sprintf(acStack_30,DAT_00038a8c /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038aa0 /* "GSM_CUR_OPER" */);
      FUN_00054b2c(acStack_30,DAT_00038a90);
      sprintf(acStack_30,DAT_00038a8c /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038aa4 /* "SIM_ICCID" */);
      FUN_00054b2c(acStack_30,DAT_00038a90);
      FUN_000520dc(0,DAT_00038a7c /* "gsm_module_reboot" */,DAT_00038a80 /* "gsm.c" */,DAT_00038aac,DAT_00038aa8 /* "channel%d reset OPER" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      FUN_0003869c(param_1,1);
    }
  }
  return;
}


