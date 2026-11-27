/* 0001d260 FUN_0001d260 */

void FUN_0001d260(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  char acStack_60 [16];
  char acStack_50 [32];
  char acStack_30 [32];
  
  if ((*(int *)(*(int *)(param_1 + 0x10c) + 0x2b0) != 1) || (*(int *)(param_1 + 0x18c) != 1)) {
    unix_write(*(int *)(param_1 + 0x10c),DAT_0001d5c0 /* HWF */,3);
    iVar2 = *(int *)(param_1 + 0x10c);
    if (((*(int *)(iVar2 + 0x298) == 0) || (*(int *)(*(int *)(iVar2 + 0x298) + 0x10) != 0)) &&
       ((*(int *)(*(int *)(iVar2 + 0x2a8) + 4) != 0 &&
        (((((*(int *)(iVar2 + 0x29c) == 0 || (*(int *)(*(int *)(iVar2 + 0x29c) + 8) != 0)) &&
           (*(int *)(iVar2 + 0x804) == 0)) &&
          ((iVar2 = disable_in(), iVar2 == 0 ||
           (iVar2 = disable_out(*(undefined4 *)(param_1 + 0x10c)), iVar2 == 0)))) &&
         (*(int *)(*(int *)(param_1 + 0x10c) + 0x824) == 0)))))) {
      unix_write(*(int *)(param_1 + 0x10c),DAT_0001d5c4 /* HWS */,3);
      unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001d5c8 /* CRST */,4);
    }
    iVar2 = *(int *)(param_1 + 0x10c);
    if ((((*(int *)(iVar2 + 0x298) != 0) && (*(int *)(*(int *)(iVar2 + 0x298) + 0x10) == 0)) ||
        ((*(int *)(iVar2 + 0x29c) != 0 && (*(int *)(*(int *)(iVar2 + 0x29c) + 8) == 0)))) &&
       (*DAT_0001d5cc == 1)) {
      unix_write(iVar2,DAT_0001d5c4 /* HWS */,3);
      unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001d5d0 /* HWINDISABLE */,0xb);
    }
    if (*(int *)(param_1 + 0x18c) != 1) {
      sprintf(acStack_30,DAT_0001d5d8 /* LINE%d_%s */,*(int *)(*param_2 + 0x2ac) + 1,DAT_0001d5d4 /* GSM_STATUS */);
      setsyscfg(acStack_30,DAT_0001d5dc /* LOGIN */);
      sprintf(acStack_50,DAT_0001d5d8 /* LINE%d_%s */,*(int *)(*param_2 + 0x2ac) + 1,DAT_0001d5e0 /* GSM_SIM */);
      setsyscfg(acStack_50,DAT_0001d5e4 /* INSERTED */);
      if ((*(int *)(param_1 + 0x154) != 0) && (*DAT_0001d5e8 == 0)) {
        gsm_push_command(param_1,DAT_0001d5ec /* AT+CGATT? */,0xffffffff);
      }
      if (*(int *)(*(int *)(param_1 + 0x10c) + 0x2b0) != 0) {
        snprintf(acStack_60,0x10,DAT_0001d5f0 /* STATUS_LINE%d */,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
        setsyscfg(acStack_60,DAT_0001d5dc /* LOGIN */);
        setsyscfg(DAT_0001d5f4 /* WD_TIMER */,DAT_0001d5f8 /* 1000 */);
      }
      smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001d5fc /* MLOGIN */,6);
      iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x114);
      *(undefined4 *)(param_1 + 0x18c) = 1;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x118) = DAT_0001d600;
      }
      iVar2 = disable_out();
      if (iVar2 != 0) {
        unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001d5d0 /* HWINDISABLE */,0xb);
      }
      set_timer_interval(*(undefined4 *)(param_1 + 0x110),DAT_0001d604);
      start_timer(*(undefined4 *)(param_1 + 0x110),0xffffffff);
      if (*DAT_0001d5e8 == 0) {
        module_audio_device_settings(param_1);
      }
      set_default_settings(param_1);
      *(undefined1 *)(param_1 + 0x22c) = 0;
      start_timer(*(undefined4 *)(param_1 + 300),0xffffffff);
      if (*(int *)(param_1 + 0x154) != 0) {
        sms_cli_register();
      }
    }
  }
  bVar1 = *(byte *)(param_1 + 0x22c);
  *(byte *)(param_1 + 0x22c) = bVar1 + 1;
  if (10 < bVar1) {
    *(undefined1 *)(param_1 + 0x22c) = 0;
    iVar2 = *(int *)(param_1 + 0x10c);
    if ((((*(int *)(iVar2 + 0x298) == 0) || (*(int *)(*(int *)(iVar2 + 0x298) + 0x10) != 0)) &&
        (*(int *)(*(int *)(iVar2 + 0x2a8) + 4) != 0)) &&
       ((((*(int *)(iVar2 + 0x29c) == 0 || (*(int *)(*(int *)(iVar2 + 0x29c) + 8) != 0)) &&
         ((*(int *)(iVar2 + 0x804) == 0 &&
          ((iVar2 = disable_in(), iVar2 == 0 ||
           (iVar2 = disable_out(*(undefined4 *)(param_1 + 0x10c)), iVar2 == 0)))))) &&
        (*(int *)(*(int *)(param_1 + 0x10c) + 0x824) == 0)))) {
      unix_write(*(int *)(param_1 + 0x10c),DAT_0001d5c4 /* HWS */,3);
    }
    iVar2 = disable_out(*(undefined4 *)(param_1 + 0x10c));
    if (iVar2 != 0) {
      unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001d5d0 /* HWINDISABLE */,0xb);
    }
  }
  send_channel_status(param_1);
  return;
}


