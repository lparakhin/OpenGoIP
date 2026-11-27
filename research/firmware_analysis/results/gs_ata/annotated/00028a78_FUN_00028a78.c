/* 00028a78 FUN_00028a78 */

void FUN_00028a78(int param_1)

{
  char *__nptr;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  unix_write(param_1,DAT_00028b7c,2);
  __nptr = (char *)getsyscfg(DAT_00028b80 /* PSTN_FW_FAIL */);
  if ((__nptr == (char *)0x0) || (iVar4 = atoi(__nptr), iVar4 == 0)) {
    fxo_hook_down(param_1,1);
    emit_event_to_gsm(param_1,DAT_00028b84 /* GSMReject */,iVar4);
    uVar1 = DAT_00028b88 /* REJECT GSM INCOMING STATE */;
    uVar2 = DAT_00028b8c;
    uVar3 = DAT_00028b90;
  }
  else if (iVar4 == 2) {
    FUN_00028058(param_1);
    uVar3 = 0xf;
    uVar1 = DAT_00028b94 /* FXO DIAL STATE */;
    uVar2 = DAT_00028b98;
    iVar4 = 0;
  }
  else {
    if (iVar4 != 1) {
      return;
    }
    fxo_hook_up(param_1,0);
    emit_event_to_gsm(param_1,DAT_00028b9c /* GSMAnswer */,0);
    gen_tone(param_1 + 0x118,3);
    uVar1 = DAT_00028ba4 /* FXO IDLE STATE */;
    uVar2 = DAT_00028ba8;
    uVar3 = DAT_00028bac;
    iVar4 = DAT_00028ba0 /* HookDown */;
  }
  _ata_load_state(param_1,uVar1,uVar2,uVar3,1,iVar4);
  return;
}


