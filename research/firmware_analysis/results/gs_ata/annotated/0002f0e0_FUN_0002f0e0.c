/* 0002f0e0 FUN_0002f0e0 */

void FUN_0002f0e0(int param_1)

{
  int iVar1;
  char acStack_d8 [32];
  char acStack_b8 [128];
  char acStack_38 [32];
  
  if (*(int *)(param_1 + 0x510) == 0) {
    smb_log(param_1,DAT_0002f27c /* call ALERTING:%s */,param_1 + 0x2b4);
  }
  *(undefined4 *)(param_1 + 0x510) = 1;
  if (*(int *)(param_1 + 0x7f4) == 0) {
    start_sim_exp_counting(*(undefined4 *)(param_1 + 0x298));
    start_smb_exp_counting(*(undefined4 *)(param_1 + 0x29c));
    start_sim_call_counting(param_1);
  }
  cdr_cnt_time(param_1);
  memset((void *)(param_1 + 0x474),0,0x80);
  unix_write(param_1,DAT_0002f280,2);
  if (*(int *)(param_1 + 0x50c) == 0) {
    sprintf(acStack_38,DAT_0002f284 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
    iVar1 = param_1 + 0x2b4;
    snprintf(acStack_b8,0x80,DAT_0002f28c /* %s:%s */,DAT_0002f288 /* CONNECTED */,iVar1);
    setsyscfg(acStack_38,acStack_b8);
    emit_gsm_state(param_1,DAT_0002f288 /* CONNECTED */,iVar1);
    smb_log(param_1,DAT_0002f290 /* call %s:%s */,DAT_0002f288 /* CONNECTED */,iVar1);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    *(undefined4 *)(param_1 + 0x530) = 0;
    *(undefined4 *)(param_1 + 0x52c) = 0;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xbc) = 0;
    }
    *(undefined4 *)(param_1 + 0x514) = 0;
    if (*(int *)(param_1 + 0x7f4) == 0) {
      *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + 1;
      set_callc(*(undefined4 *)(param_1 + 0x2ac));
    }
  }
  *(undefined4 *)(param_1 + 0x50c) = 1;
  sprintf(acStack_d8,DAT_0002f294 /* LINE%d_NOCALL_T */,*(int *)(param_1 + 0x2ac) + 1);
  setsyscfg(acStack_d8,DAT_0002f298);
  *(undefined4 *)(param_1 + 0x658) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x650));
  start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
  _ata_load_state(param_1,DAT_0002f2a0 /* FXO CALLING STATE */,DAT_0002f2a4,1,1,DAT_0002f29c /* Billing */);
  return;
}


