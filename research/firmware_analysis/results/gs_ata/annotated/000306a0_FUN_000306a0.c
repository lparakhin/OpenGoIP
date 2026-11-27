/* 000306a0 FUN_000306a0 */

void FUN_000306a0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char acStack_34 [28];
  undefined4 local_18;
  undefined4 uStack_14;
  
  uVar2 = DAT_00030710;
  uVar1 = DAT_0003070c /* AUTO DIALING STATE */;
  iVar3 = *(int *)(param_1 + 0x64c);
  iVar4 = *(int *)(iVar3 + 0x28) + 1;
  *(int *)(iVar3 + 0x28) = iVar4;
  if (*(int *)(iVar3 + 0x24) <= iVar4) {
    iVar3 = *(int *)(param_1 + 0x64c);
    if (*(int *)(param_1 + 0x114) != 0) {
      ata_emit_event(*(int *)(param_1 + 0x114),DAT_000308f8 /* HookDown */,0);
    }
    uVar1 = DAT_000308fc;
    *(undefined4 *)(param_1 + 0x65c) = 0;
    *(undefined4 *)(param_1 + 0x510) = 0;
    unix_write(param_1,uVar1,2);
    emit_event_to_gsm(param_1,DAT_00030900 /* GSMOutCall */,0);
    smb_log(param_1,DAT_00030904 /* call done:%d */,*(undefined4 *)(iVar3 + 0x28));
    sprintf(acStack_34,DAT_00030908 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_34,DAT_0003090c /* IDLE */);
    emit_gsm_state(param_1,DAT_0003090c /* IDLE */,0);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    if (*(char *)(iVar3 + 0x2f) != '\0') {
      stop_sim_call_counting(param_1);
      stop_smb_exp_counting(*(undefined4 *)(param_1 + 0x29c));
      sim_exp_set(*(undefined4 *)(param_1 + 0x298));
      handle_cdr(param_1,DAT_00030910);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x50c);
    uVar5 = (uint)*(byte *)(iVar3 + 0x2d);
    __debug_log(4,DAT_0003091c /* auto_dial_drop */,DAT_00030920 /* fxo_state.c */,DAT_00030918,DAT_00030914 /* channel%d cnt=%d retry=%d */,*(int *)(param_1 + 0x2ac) + 1,
                uVar1,uVar5);
    if ((*(char *)(iVar3 + 0x2d) == '\0') || (*(int *)(param_1 + 0x50c) != 0)) {
      if (*(char *)(iVar3 + 0x2e) == '\0') {
        *(undefined1 *)(iVar3 + 0x2d) = 0;
        *(undefined1 *)(iVar3 + 0x2e) = 0;
        uVar2 = 0xffffffff;
        *(undefined4 *)(param_1 + 0x50c) = 0;
        *(undefined1 *)(iVar3 + 0x2f) = 0;
        *(undefined1 *)(iVar3 + 0x2c) = 0;
        uVar1 = 0;
      }
      else {
        *(char *)(iVar3 + 0x2e) = *(char *)(iVar3 + 0x2e) + -1;
        *(undefined1 *)(iVar3 + 0x2d) = 0;
        uVar2 = 10;
        *(undefined1 *)(iVar3 + 0x2c) = 1;
        *(undefined4 *)(param_1 + 0x50c) = 0;
        uVar1 = DAT_0003092c /* AutoDial */;
      }
    }
    else {
      __debug_log(4,DAT_0003091c /* auto_dial_drop */,DAT_00030920 /* fxo_state.c */,DAT_00030928,DAT_00030924 /* channel%d waiting redial */,
                  *(int *)(param_1 + 0x2ac) + 1,uVar1,uVar5);
      uVar2 = 0x14;
      *(undefined1 *)(iVar3 + 0x2e) = 0;
      *(undefined1 *)(iVar3 + 0x2c) = 1;
      *(undefined1 *)(iVar3 + 0x2d) = 0;
      uVar1 = DAT_0003092c /* AutoDial */;
    }
    _ata_load_state(param_1,DAT_00030930 /* FXO IDLE STATE */,DAT_00030934,uVar2,1,uVar1);
    return;
  }
  if (*(char *)(iVar3 + 0x2f) != '\0') {
    *(int *)(param_1 + 0x514) = *(int *)(param_1 + 0x514) + 1;
  }
  local_18 = 1;
  uStack_14 = 0;
  _ata_load_state(param_1,uVar1,uVar2,1);
  return;
}


