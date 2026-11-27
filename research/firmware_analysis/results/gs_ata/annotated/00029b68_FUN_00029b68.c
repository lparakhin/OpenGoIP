/* 00029b68 FUN_00029b68 */

void FUN_00029b68(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__s;
  char acStack_b8 [128];
  char acStack_38 [32];
  
  __s = (char *)(param_1 + 0x8c);
  gen_tone(param_1 + 0x118,0x80000000);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = match_dial_rule(param_1,__s,0);
  if (iVar2 == 0) {
    _ata_load_state(param_1,DAT_00029d58 /* FXO USER DIALING STATE */,DAT_00029d5c,5,0,DAT_00029d54 /* AutoDialOut */);
  }
  else {
    dtmf_decode_detect(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x500) = 0;
    FUN_0002ff74(param_1,__s);
    sprintf(acStack_38,DAT_00029d34 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_b8,0x80,DAT_00029d3c /* %s:%s */,DAT_00029d38 /* DIALING */,__s);
    setsyscfg(acStack_38,acStack_b8);
    emit_gsm_state(param_1,DAT_00029d38 /* DIALING */,__s);
    smb_log(param_1,DAT_00029d40 /* call %s:%s */,DAT_00029d38 /* DIALING */,__s);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar4 = *(int *)(param_1 + 0x52c) + 1;
    *(int *)(param_1 + 0x52c) = iVar4;
    *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xbc);
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xbc) = iVar4 + 1;
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + 1;
    }
    sprintf((char *)(param_1 + 0x2b4),__s);
    _ata_load_state(param_1,DAT_00029d44 /* WAITING PSTN ANSWER STATE */,DAT_00029d48,10,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
      ata_emit_event(param_1,DAT_00029d4c /* GSMDropCall */,0);
      emit_event_to_gsm(param_1,DAT_00029d50 /* GSMOutCall */,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
  }
  return;
}


