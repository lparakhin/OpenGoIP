/* 00029f88 FUN_00029f88 */

void FUN_00029f88(int param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char *__s;
  int iVar4;
  char acStack_bc [128];
  char acStack_3c [32];
  
  __s = (char *)(param_1 + 0x8c);
  sVar1 = strlen(__s);
  if (sVar1 == 0) {
    FUN_00028d10(param_1);
  }
  else {
    dtmf_decode_detect(param_1 + 0x118,0);
    gen_tone(param_1 + 0x118,0x80000000);
    *(undefined4 *)(param_1 + 0x500) = 0;
    FUN_0002ff74(param_1,__s);
    sprintf(acStack_3c,DAT_0002a114 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_bc,0x80,DAT_0002a11c /* %s:%s */,DAT_0002a118 /* DIALING */,__s);
    setsyscfg(acStack_3c,acStack_bc);
    emit_gsm_state(param_1,DAT_0002a118 /* DIALING */,__s);
    smb_log(param_1,DAT_0002a120 /* call %s:%s */,DAT_0002a118 /* DIALING */,__s);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar3 = *(int *)(param_1 + 0x52c) + 1;
    *(int *)(param_1 + 0x52c) = iVar3;
    *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar4 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0xbc);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xbc) = iVar3 + 1;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xb4) = *(int *)(iVar2 + 0xb4) + 1;
    }
    sprintf((char *)(param_1 + 0x2b4),__s);
    _ata_load_state(param_1,DAT_0002a128 /* WAITING PSTN ANSWER STATE */,DAT_0002a124,10,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
      ata_emit_event(param_1,DAT_0002a12c /* GSMDropCall */,0);
      emit_event_to_gsm(param_1,DAT_0002a130 /* GSMOutCall */,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
  }
  return;
}


