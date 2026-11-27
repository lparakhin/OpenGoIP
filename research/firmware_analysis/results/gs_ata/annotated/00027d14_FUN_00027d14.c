/* 00027d14 FUN_00027d14 */

undefined4 FUN_00027d14(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  char acStack_b8 [128];
  char acStack_38 [32];
  
  uVar2 = pstn_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  if (*(int *)(param_1 + 0x674) != 0) {
    sprintf(acStack_38,DAT_0002800c /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_b8,0x80,DAT_00028014 /* %s:%s */,DAT_00028010 /* INCOMING */,*(undefined4 *)(param_1 + 0x674));
    setsyscfg(acStack_38,acStack_b8);
    emit_gsm_state(param_1,DAT_00028010 /* INCOMING */,*(undefined4 *)(param_1 + 0x674));
    smb_log(param_1,DAT_00028018 /* call %s:%s */,DAT_00028010 /* INCOMING */,*(undefined4 *)(param_1 + 0x674));
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    sprintf((char *)(param_1 + 0x2b4),*(char **)(param_1 + 0x674));
    emit_gsm_record(param_1,1,*(undefined4 *)(param_1 + 0x674));
  }
  *(undefined4 *)(param_1 + 0x7f4) = 1;
  if (*(int *)(param_1 + 0x2b0) == 0) {
    fxo_hook_up(param_1,DAT_0002801c);
    gen_tone(param_1 + 0x118,0x80000000);
    emit_event_to_gsm(param_1,DAT_00028020 /* GSMAnswer */,0);
    _ata_load_state(param_1,DAT_00028028 /* FXO DIAL STATE */,DAT_0002802c,DAT_00028030,1,DAT_00028024 /* NOTLoginIVR */);
    return 0xffffffff;
  }
  memset((void *)(param_1 + 0x374),0,0x80);
  memset((void *)(param_1 + 0x2f4),0,0x80);
  memset((void *)(param_1 + 0x3f4),0,0x80);
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  iVar3 = trust_list_callback_cmp(param_1,param_1 + 0x6f4);
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x65c) = 0;
    *(undefined4 *)(param_1 + 0x7f4) = 0;
    memset((char *)(param_1 + 0x82d),0,0x20);
    if (*(int *)(param_1 + 0x674) != 0) {
      sprintf((char *)(param_1 + 0x82d),DAT_00028034);
    }
    if (*(int *)(param_1 + 0x114) != 0) {
      ata_emit_event(*(int *)(param_1 + 0x114),DAT_00028038 /* HookDown */,0);
    }
    emit_event_to_gsm(param_1,DAT_0002803c /* GSMReject */,0);
    _ata_load_state(param_1,DAT_00028040 /* PSTN CALLBACK STATE */,DAT_00028044,4,1,0);
    return 0;
  }
  iVar3 = auto_blist_check(param_1);
  if (iVar3 != 0) {
    iVar3 = fw2voip_auth_mode(param_1);
    uVar5 = uVar2;
    if (uVar2 != 0) {
      uVar5 = 1;
    }
    if (iVar3 == 1) {
      uVar5 = uVar5 & 1;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
LAB_00027f70:
      uVar4 = FUN_000279c0(param_1);
      return uVar4;
    }
    if (iVar3 == 2) {
      iVar3 = pstn_trust_list_cmp(param_1);
      if (iVar3 != 0) {
LAB_00027fb0:
        iVar3 = fxo_mode_predefined_dial(param_1);
        if (iVar3 == 0) {
          FUN_00028058(param_1);
        }
        else {
          if (iVar3 < 1) {
            uVar6 = 0x1e;
            uVar4 = DAT_00028050 /* FXO IDLE STATE */;
            uVar1 = DAT_00028054;
          }
          else {
            uVar6 = 6;
            uVar4 = DAT_00028048 /* FXO WAITING ANSWER STATE */;
            uVar1 = DAT_0002804c;
          }
          _ata_load_state(param_1,uVar4,uVar1,uVar6,1,0);
        }
        return 0;
      }
    }
    else if (iVar3 == 3) {
      iVar3 = pstn_trust_list_cmp(param_1);
      uVar5 = uVar2;
      if (uVar2 != 0) {
        uVar5 = 1;
      }
      if (iVar3 == 0) {
        uVar5 = uVar5 & 1;
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 != 0) goto LAB_00027f70;
      if (iVar3 != 0 || uVar2 != 0) goto LAB_00027fb0;
    }
    else if ((iVar3 != 4) || (iVar3 = pstn_trust_list_cmp(param_1), iVar3 == 0)) goto LAB_00027fb0;
  }
  uVar4 = FUN_00027a24(param_1);
  return uVar4;
}


