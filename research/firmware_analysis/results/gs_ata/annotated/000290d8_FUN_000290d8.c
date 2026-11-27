/* 000290d8 FUN_000290d8 */

void FUN_000290d8(int param_1)

{
  undefined4 uVar1;
  char *__format;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_bc [128];
  char acStack_3c [32];
  
  uVar1 = DAT_00029258;
  iVar3 = *(int *)(param_1 + 0x64c) + 4;
  if (*(int *)(*(int *)(param_1 + 0x5ac) + 0x18c) != 0) {
    *(undefined4 *)(param_1 + 0x510) = 0;
    *(undefined4 *)(param_1 + 0x50c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x64c) + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x5a8) = 0;
    unix_write(param_1,uVar1,2);
    if (*(int *)(param_1 + 0x114) != 0) {
      ata_emit_event(*(int *)(param_1 + 0x114),DAT_0002925c /* HookUp */,0);
    }
    __format = DAT_00029260 /* LINE%d_STATE */;
    *(undefined4 *)(param_1 + 0x65c) = 1;
    sprintf(acStack_3c,__format,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_bc,0x80,DAT_00029268 /* %s:%s */,DAT_00029264 /* DIALING */,iVar3);
    setsyscfg(acStack_3c,acStack_bc);
    emit_gsm_state(param_1,DAT_00029264 /* DIALING */,iVar3);
    smb_log(param_1,DAT_0002926c /* call %s:%s */,DAT_00029264 /* DIALING */,iVar3);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar4 = *(int *)(param_1 + 0x52c) + 1;
    *(int *)(param_1 + 0x52c) = iVar4;
    *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xbc);
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xbc) = iVar4 + 1;
    }
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
    }
    __debug_log(4,DAT_00029278 /* svr_auto_dialing */,DAT_0002927c /* fxo_state.c */,DAT_00029274,DAT_00029270 /* channel%d auto dialing %s */,*(int *)(param_1 + 0x2ac) + 1,
                iVar3);
    emit_event_to_gsm(param_1,DAT_00029280 /* GSMDial */,iVar3);
    _ata_load_state(param_1,DAT_00029288 /* AUTO DIALING STATE */,DAT_0002928c,0x1e,1,DAT_00029284 /* CallTimedOut */);
  }
  return;
}


