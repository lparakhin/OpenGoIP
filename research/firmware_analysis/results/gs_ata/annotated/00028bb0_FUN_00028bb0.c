/* 00028bb0 FUN_00028bb0 */

undefined4 FUN_00028bb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  gen_tone(param_1 + 0x118,0x80000000);
  if (*(int *)(param_1 + 0x660) == 0) {
    fxo_hook_down(param_1,1);
    emit_event_to_gsm(param_1,DAT_00028ce8 /* GSMOutCall */,0);
    iVar3 = *(int *)(param_1 + 0x5ac);
    if (((*(int *)(iVar3 + 0x154) != 0) || (*(int *)(param_1 + 0x110) != 0)) &&
       ((*DAT_00028cec != 0 ||
        ((iVar1 = strncmp((char *)(iVar3 + 0x1d8),DAT_00028cf0 /* G610 */,4), iVar1 == 0 ||
         (*DAT_00028cf4 != 0)))))) {
      if (*(int *)(param_1 + 0x5a8) == 0) {
        gsm_push_command(iVar3,DAT_00028cf8 /* AT+CEER */,0xffffffff);
      }
      *(undefined4 *)(param_1 + 0x5a8) = 1;
    }
    if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0')) {
      uVar2 = 0x1e;
      uVar4 = 0;
    }
    else {
      unix_write(param_1,DAT_00028cfc,2);
      uVar2 = 2;
      uVar4 = DAT_00028d08 /* AutoDial */;
    }
    _ata_load_state(param_1,DAT_00028d00 /* FXO IDLE STATE */,DAT_00028d04,uVar2,1,uVar4);
  }
  else {
    FUN_00028a78(param_1);
  }
  return 0;
}


