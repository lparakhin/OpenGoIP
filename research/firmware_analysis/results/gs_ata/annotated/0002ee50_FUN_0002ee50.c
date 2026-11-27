/* 0002ee50 FUN_0002ee50 */

undefined4 FUN_0002ee50(int param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_1b8 [256];
  char acStack_b8 [128];
  char acStack_38 [32];
  
  __debug_log(4,DAT_0002f09c /* fxo_call_connected */,DAT_0002f0a0 /* fxo_state.c */,DAT_0002f098,DAT_0002f094 /* channel%d rb=%d */,*(int *)(param_1 + 0x2ac) + 1,
              *(undefined4 *)(param_1 + 0x510));
  if (*(int *)(param_1 + 0x510) == 0) {
    smb_log(param_1,DAT_0002f0a4 /* call ALERTING:%s */,param_1 + 0x2b4);
  }
  *(undefined4 *)(param_1 + 0x510) = 1;
  gen_tone(param_1 + 0x118,0x80000000);
  fxo_hook_up(param_1,1);
  emit_event_to_gsm(param_1,DAT_0002f0a8 /* GSMAnswer */,0);
  if (*(int *)(param_1 + 0x50c) == 0) {
    sprintf(acStack_38,DAT_0002f0ac /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
    iVar3 = param_1 + 0x2b4;
    snprintf(acStack_b8,0x80,DAT_0002f0b4 /* %s:%s */,DAT_0002f0b0 /* CONNECTED */,iVar3);
    setsyscfg(acStack_38,acStack_b8);
    emit_gsm_state(param_1,DAT_0002f0b0 /* CONNECTED */,iVar3);
    smb_log(param_1,DAT_0002f0b8 /* call %s:%s */,DAT_0002f0b0 /* CONNECTED */,iVar3);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar3 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    *(undefined4 *)(param_1 + 0x530) = 0;
    *(undefined4 *)(param_1 + 0x52c) = 0;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0xbc) = 0;
    }
    if (*(int *)(param_1 + 0x7f4) == 0) {
      *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + 1;
      set_callc(*(undefined4 *)(param_1 + 0x2ac));
    }
  }
  *(undefined4 *)(param_1 + 0x50c) = 1;
  sprintf(acStack_38,DAT_0002f0bc /* LINE%d_NOCALL_T */,*(int *)(param_1 + 0x2ac) + 1);
  setsyscfg(acStack_38,DAT_0002f0c0);
  *(undefined4 *)(param_1 + 0x658) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x650));
  *(undefined4 *)(param_1 + 0x514) = 0;
  if (*(char **)(param_1 + 0x5a4) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x5a4));
    iVar3 = snprintf(acStack_1b8,0x100,DAT_0002f0c4 /* AT+VTS=" */);
    iVar4 = 0;
    if (0 < (int)sVar1) {
      do {
        iVar2 = sprintf(acStack_1b8 + iVar3,DAT_0002f0c8 /* %c, */,
                        (uint)*(byte *)(*(int *)(param_1 + 0x5a4) + iVar4));
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + iVar2;
      } while (iVar4 < (int)sVar1);
    }
    sprintf(acStack_1b8 + iVar3,DAT_0002f0cc);
    gsm_push_command2(*(undefined4 *)(param_1 + 0x5ac),acStack_1b8,0xffffffff,DAT_0002f0d0 /* AT+VTS */,0);
    free(*(void **)(param_1 + 0x5a4));
    *(undefined4 *)(param_1 + 0x5a4) = 0;
  }
  start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
  _ata_load_state(param_1,DAT_0002f0d8 /* FXO CALLING STATE */,DAT_0002f0dc,1,1,DAT_0002f0d4 /* Billing */);
  return 0;
}


