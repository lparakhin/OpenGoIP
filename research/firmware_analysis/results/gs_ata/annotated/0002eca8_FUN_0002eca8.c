/* 0002eca8 FUN_0002eca8 */

undefined4 FUN_0002eca8(int param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char acStack_b8 [128];
  char acStack_38 [32];
  
  while (iVar1 = isspace((uint)*param_3), iVar1 != 0) {
    param_3 = param_3 + 1;
  }
  sVar2 = strlen((char *)param_3);
  if (sVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    gen_tone(param_1 + 0x118,0x80000000);
    FUN_0002ff74(param_1,param_3);
    sprintf(acStack_38,DAT_0002ee30 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_b8,0x80,DAT_0002ee38 /* %s:%s */,DAT_0002ee34 /* DIALING */,param_3);
    setsyscfg(acStack_38,acStack_b8);
    emit_gsm_state(param_1,DAT_0002ee34 /* DIALING */,param_3);
    smb_log(param_1,DAT_0002ee3c /* call %s:%s */,DAT_0002ee34 /* DIALING */,param_3);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar5 = *(int *)(param_1 + 0x52c) + 1;
    *(int *)(param_1 + 0x52c) = iVar5;
    *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar1 != 0) {
      iVar5 = *(int *)(iVar1 + 0xbc);
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0xbc) = iVar5 + 1;
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
    }
    sprintf((char *)(param_1 + 0x2b4),(char *)param_3);
    _ata_load_state(param_1,DAT_0002ee40 /* WAITING PSTN ANSWER STATE */,DAT_0002ee44,10,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
      ata_emit_event(param_1,DAT_0002ee48 /* GSMDropCall */,0);
      emit_event_to_gsm(param_1,DAT_0002ee4c /* GSMOutCall */,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
    uVar3 = 0;
  }
  return uVar3;
}


