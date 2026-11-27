/* 0002824c FUN_0002824c */

void FUN_0002824c(int param_1)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  byte *__s;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  void *__s_00;
  char acStack_3f8 [128];
  char acStack_378 [32];
  char acStack_358 [128];
  char acStack_2d8 [32];
  char acStack_2b8 [128];
  char acStack_238 [32];
  undefined1 auStack_218 [512];
  
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  *(undefined4 *)(param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0x510) = 0;
  *(undefined4 *)(param_1 + 0x548) = 0;
  *(undefined4 *)(param_1 + 0x550) = 3;
  pcVar1 = (char *)get_syscfg(DAT_00028834 /* L%d_FW_NUM_TO_PSTN */,*(int *)(param_1 + 0x2ac) + 1);
  if (((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) &&
     (pcVar1 = strstr(pcVar1,DAT_00028838 /* M1: */), pcVar1 != (char *)0x0)) {
    sVar2 = strlen((char *)(param_1 + 0x474));
    if (sVar2 != 0) {
      if (*(void **)(param_1 + 0x5a4) != (void *)0x0) {
        free(*(void **)(param_1 + 0x5a4));
      }
      pcVar1 = strdup((char *)(param_1 + 0x474));
      *(char **)(param_1 + 0x5a4) = pcVar1;
    }
  }
  pcVar1 = (char *)(param_1 + 0x474);
  __debug_log(4,DAT_00028840 /* voip_to_pstn */,DAT_00028844 /* fxo_state.c */,DAT_00028848,DAT_0002883c /* gwfw=%s */,pcVar1);
  if ((*(int *)(param_1 + 0x5a4) == 0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    fxo_hook_up(param_1,0);
    memset((void *)(param_1 + 0x374),0,0x80);
    __s_00 = (void *)(param_1 + 0x3f4);
    memset((void *)(param_1 + 0x2f4),0,0x80);
    memset(__s_00,0,0x80);
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    memset(auStack_218,0,0x200);
    get_pstn_dial_plan(*(undefined4 *)(param_1 + 0x2ac),auStack_218);
    iVar3 = dial_plan_matching(pcVar1,auStack_218,__s_00);
    memset(__s_00,0,0x80);
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    if ((iVar3 < 0) && (iVar3 = restricted_dial_plan(param_1), iVar3 != 0)) {
      uVar4 = DAT_00028850;
      if (*DAT_0002884c != 0) {
        uVar4 = 1;
      }
      fxo_hook_down(param_1,uVar4);
      emit_event_to_gsm(param_1,DAT_00028854 /* GSMOutCall */,0);
      _ata_load_state(param_1,DAT_00028858 /* FXO IDLE STATE */,DAT_0002885c,0xffffffff,1,0);
    }
    else {
      __debug_log(4,DAT_00028840 /* voip_to_pstn */,DAT_00028844 /* fxo_state.c */,DAT_00028864,DAT_00028860 /* GSMDIAL %s */,pcVar1);
      emit_event_to_gsm(param_1,DAT_00028868 /* GSMDial */,pcVar1);
      cdr_start_time(param_1,pcVar1);
      sprintf(acStack_238,DAT_0002886c /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
      snprintf(acStack_2b8,0x80,DAT_00028874 /* %s:%s */,DAT_00028870 /* DIALING */,pcVar1);
      setsyscfg(acStack_238,acStack_2b8);
      emit_gsm_state(param_1,DAT_00028870 /* DIALING */,pcVar1);
      smb_log(param_1,DAT_00028878 /* call %s:%s */,DAT_00028870 /* DIALING */,pcVar1);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      iVar6 = *(int *)(param_1 + 0x52c) + 1;
      *(int *)(param_1 + 0x52c) = iVar6;
      *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
      *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
      iVar3 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar3 + 0xbc);
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0xbc) = iVar6 + 1;
      }
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
      }
      sprintf((char *)(param_1 + 0x2b4),pcVar1);
      _ata_load_state(param_1,DAT_0002887c /* FXO CALLING STATE */,DAT_00028880,10,1,0);
      if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
        ata_emit_event(param_1,DAT_00028884 /* GSMDropCall */,0);
        emit_event_to_gsm(param_1,DAT_00028854 /* GSMOutCall */,0);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
    }
    memset((void *)(param_1 + 0x474),0,0x80);
  }
  else {
    __s = (byte *)get_syscfg(DAT_00028888 /* L%d_T_FW_NUM_TO_PSTN */,*(int *)(param_1 + 0x2ac) + 1);
    if ((__s == (byte *)0x0) || (sVar2 = strlen((char *)__s), sVar2 == 0)) {
      __s = (byte *)get_syscfg(DAT_00028834 /* L%d_FW_NUM_TO_PSTN */,*(int *)(param_1 + 0x2ac) + 1);
    }
    if ((__s == (byte *)0x0) || (sVar2 = strlen((char *)__s), sVar2 == 0)) {
      iVar3 = have_183();
      iVar6 = param_1 + 0x118;
      fxo_hook_up(param_1,iVar3);
      gen_tone(iVar6,0x80000000);
      gen_tone(iVar6,DAT_00028894);
      *(undefined4 *)(param_1 + 0x500) = 1;
      dtmf_decode_detect(iVar6,1);
      uVar4 = DAT_000288a0;
      if (iVar3 == 0) {
        uVar4 = DAT_000288a4;
      }
      _ata_load_state(param_1,DAT_0002889c /* FXO USER DIALING STATE */,uVar4,2,1,DAT_00028898 /* DIAL_TONE */);
    }
    else {
      if (*(int *)(param_1 + 0x5a4) != 0) {
        __s = __s + 3;
        while (iVar3 = isspace((uint)*__s), iVar3 != 0) {
          __s = __s + 1;
        }
      }
      snprintf(acStack_358,0x80,DAT_0002888c,__s);
      fxo_hook_up(param_1,0);
      sprintf(acStack_2d8,DAT_00028888 /* L%d_T_FW_NUM_TO_PSTN */,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_2d8,DAT_00028890);
      __debug_log(4,DAT_00028840 /* voip_to_pstn */,DAT_00028844 /* fxo_state.c */,0x164,DAT_00028860 /* GSMDIAL %s */,acStack_358);
      emit_event_to_gsm(param_1,DAT_00028868 /* GSMDial */,acStack_358);
      cdr_start_time(param_1,acStack_358);
      sprintf(acStack_378,DAT_0002886c /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
      snprintf(acStack_3f8,0x80,DAT_00028874 /* %s:%s */,DAT_00028870 /* DIALING */,acStack_358);
      setsyscfg(acStack_378,acStack_3f8);
      emit_gsm_state(param_1,DAT_00028870 /* DIALING */,acStack_358);
      smb_log(param_1,DAT_00028878 /* call %s:%s */,DAT_00028870 /* DIALING */,acStack_358);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      iVar6 = *(int *)(param_1 + 0x52c) + 1;
      *(int *)(param_1 + 0x52c) = iVar6;
      *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
      *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
      iVar3 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar3 + 0xbc);
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0xbc) = iVar6 + 1;
      }
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
      }
      sprintf((char *)(param_1 + 0x2b4),acStack_358);
      _ata_load_state(param_1,DAT_0002887c /* FXO CALLING STATE */,DAT_00028880,10,1,0);
      if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
        ata_emit_event(param_1,DAT_00028884 /* GSMDropCall */,0);
        emit_event_to_gsm(param_1,DAT_00028854 /* GSMOutCall */,0);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
    }
  }
  return;
}


