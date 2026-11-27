/* 000288a8 FUN_000288a8 */

void FUN_000288a8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x54c) = 1;
  if (((*(int *)(*(int *)(param_1 + 0x5ac) + 0x18c) < 1) ||
      ((*(int *)(param_1 + 0x298) != 0 && (*(int *)(*(int *)(param_1 + 0x298) + 0x10) == 0)))) ||
     ((*(int *)(param_1 + 0x29c) != 0 && (*(int *)(*(int *)(param_1 + 0x29c) + 8) == 0)))) {
    unix_write(param_1,DAT_000289c0,2);
    uVar1 = DAT_000289c4 /* HWF */;
    if ((0 < *(int *)(*(int *)(param_1 + 0x5ac) + 0x18c)) &&
       (uVar1 = DAT_000289cc /* HWINDISABLE */, *DAT_000289c8 == 0)) {
      uVar1 = DAT_000289c4 /* HWF */;
    }
    unix_write(param_1,uVar1);
    emit_event_to_gsm(param_1,DAT_000289d0 /* GSMOutCall */,0);
    uVar3 = 0x1e;
    uVar1 = DAT_000289d4 /* FXO IDLE STATE */;
    uVar2 = DAT_000289d8;
  }
  else {
    *(undefined4 *)(param_1 + 0x508) = 0;
    gsm_push_command3(*(int *)(param_1 + 0x5ac),6,800);
    uVar3 = 2;
    uVar1 = DAT_000289dc /* PREPARE OUTGOING CALL STATE */;
    uVar2 = DAT_000289e0;
  }
  _ata_load_state(param_1,uVar1,uVar2,uVar3,1,0);
  return;
}


