/* 00026258 fxo_hook_down */

void fxo_hook_down(int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  char *__s;
  int iVar3;
  char acStack_54 [32];
  char acStack_34 [32];
  
  if (param_2 != 0) {
    if (param_2 < 2) {
      iVar3 = 2;
      __s = DAT_000264d4;
    }
    else {
      __s = acStack_34;
      memset(__s,0,0x20);
      iVar3 = sprintf(__s,DAT_000264d8 /* hu %d */,param_2);
    }
    unix_write(param_1,__s,iVar3);
  }
  *(undefined4 *)(param_1 + 0x65c) = 0;
  if (*(void **)(param_1 + 0x674) != (void *)0x0) {
    free(*(void **)(param_1 + 0x674));
  }
  *(undefined4 *)(param_1 + 0x674) = 0;
  *(undefined4 *)(param_1 + 0x660) = 0;
  *(undefined4 *)(param_1 + 0x548) = 0;
  if (*(int *)(param_1 + 0x50c) != 0) {
    start_timer(*(undefined4 *)(param_1 + 0x650),0xffffffff);
    *(undefined4 *)(param_1 + 0x658) = 0;
  }
  if ((*(int *)(param_1 + 0x7f4) != 0) && (*(int *)(param_1 + 0x50c) == 0)) {
    smb_log(param_1,DAT_000264dc /* call done:0 */);
  }
  *(undefined4 *)(param_1 + 0x510) = 0;
  if (*(int *)(param_1 + 0x114) != 0) {
    ata_emit_event(*(int *)(param_1 + 0x114),DAT_000264e0 /* HookDown */);
  }
  keepAlive(*(undefined4 *)(param_1 + 0x5b4));
  if ((*(int *)(param_1 + 0x54c) == 1) && (iVar3 = get_out_interval(param_1), 0 < iVar3)) {
    __debug_log(4,DAT_000264ec /* fxo_hook_down */,DAT_000264e8 /* fxo.c */,0xa3,DAT_000264e4 /* stop call out %d second! */,iVar3);
    lVar1 = random();
    iVar2 = __modsi3(lVar1,1000);
    set_timer_interval(*(undefined4 *)(param_1 + 0x800),iVar3 * 1000 + iVar2);
    start_timer(*(undefined4 *)(param_1 + 0x800),1);
    *(undefined4 *)(param_1 + 0x804) = 1;
    unix_write(param_1,DAT_000264f0 /* HWINDISABLE2 */,0xc);
  }
  sim_exp_set(*(undefined4 *)(param_1 + 0x298));
  *(undefined4 *)(param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0x54c) = 0;
  if (*(void **)(param_1 + 0x5a4) != (void *)0x0) {
    free(*(void **)(param_1 + 0x5a4));
  }
  *(undefined4 *)(param_1 + 0x5a4) = 0;
  memset((void *)(param_1 + 0x474),0,0x80);
  sprintf(acStack_54,DAT_000264f4 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
  setsyscfg(acStack_54,DAT_000264f8 /* IDLE */);
  emit_gsm_state(param_1,DAT_000264f8 /* IDLE */,0);
  sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
  memset((void *)(param_1 + 0x2b4),0,0x40);
  if (*(int *)(param_1 + 0x7f4) == 0) {
    stop_sim_call_counting(param_1);
    stop_smb_exp_counting(*(undefined4 *)(param_1 + 0x29c));
  }
  *(undefined4 *)(param_1 + 0x7f4) = 0;
  smb_write(param_1,DAT_000264fc /* MIDLE */,5);
  if (*(int *)(*(int *)(param_1 + 0x5ac) + 0x224) == 1) {
    reset_gain(param_1);
  }
  write_cdr(param_1);
  if (*(char *)(param_1 + 0x82c) != '\0') {
    imei_auto_setting(param_1);
  }
  iVar3 = basest_switching_check(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x160));
  if (iVar3 != 0) {
    basest_list_get3(*(undefined4 *)(param_1 + 0x5ac));
    basest_lock2(*(undefined4 *)(param_1 + 0x5ac));
    stop_timer(*(undefined4 *)(param_1 + 0x654));
  }
  return;
}


