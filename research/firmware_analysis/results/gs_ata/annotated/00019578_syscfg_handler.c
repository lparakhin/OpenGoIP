/* 00019578 syscfg_handler */

void syscfg_handler(char *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = strncmp(param_1,DAT_000197e4 /* ATAI */,4);
  if (iVar2 == 0) {
    ata_in_setting();
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197e8 /* ATAO */,4);
  if (iVar2 == 0) {
    ata_out_setting();
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197ec /* SIMEXP */,6);
  if (iVar2 == 0) {
    iVar2 = atoi(param_1 + 6);
    iVar2 = get_channel_by_id(iVar2 + -1);
    if (iVar2 == 0) {
      return;
    }
    sim_exp_reset(*(undefined4 *)(iVar2 + 0x298),0);
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197f0 /* CLIMIT */,6);
  if (iVar2 == 0) {
    iVar2 = atoi(param_1 + 6);
    iVar2 = get_channel_by_id(iVar2 + -1);
    if (iVar2 == 0) {
      return;
    }
    sim_call_limit_init();
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197f4 /* CCLIMIT */,7);
  if (iVar2 == 0) {
    iVar2 = atoi(param_1 + 7);
    iVar2 = get_channel_by_id(iVar2 + -1);
    if (iVar2 == 0) {
      return;
    }
    call_count_limit_config(*(undefined4 *)(iVar2 + 0x2a8));
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197f8 /* SIMSET */,6);
  if (iVar2 == 0) {
    handle_sim_set();
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197fc /* RRULE */,5);
  if (iVar2 == 0) {
    running_rule_setting();
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019800 /* PSTNTL */,6);
  if (iVar2 == 0) {
    pstn_trust_list_setting(param_1 + 6);
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019804 /* VOIPTL */,6);
  if (iVar2 == 0) {
    voip_trust_list_setting(param_1 + 6);
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019808 /* IMEI */,4);
  if (iVar2 == 0) {
    imei_setting();
    return;
  }
  iVar2 = strncmp(param_1,DAT_0001980c /* OPER */,4);
  if (iVar2 == 0) {
    oper_setting();
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019810 /* BST */,3);
  if (iVar2 == 0) {
    handle_basest_save();
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019814 /* SIPCODE */,7);
  if (iVar2 == 0) {
    ceer_code_loading();
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019818 /* GSMFW */,5);
  if (iVar2 == 0) {
    gsm_forward_setting(param_1 + 5);
    return;
  }
  iVar2 = strncmp(param_1,DAT_0001981c /* SMS */,3);
  piVar1 = DAT_00019820;
  if (iVar2 != 0) {
    return;
  }
  if (*DAT_00019820 != 0) {
    return;
  }
  iVar2 = create_timer(2000,0,DAT_00019824);
  *piVar1 = iVar2;
  start_timer(iVar2,0xffffffff);
  return;
}


