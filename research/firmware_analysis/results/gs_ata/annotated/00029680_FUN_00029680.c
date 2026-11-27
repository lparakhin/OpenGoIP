/* 00029680 FUN_00029680 */

void FUN_00029680(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_0002970c /* ATH */;
  iVar2 = *(int *)(param_1 + 0x508) + 1;
  *(int *)(param_1 + 0x508) = iVar2;
  if (5 < iVar2) {
    if (*(int *)(param_1 + 0x674) != 0) {
      emit_hangup_cause(param_1,*(int *)(param_1 + 0x674),DAT_00029710 /* GSM module unavailable */);
    }
    emit_event_to_gsm(param_1,DAT_0002946c /* GSMOutCall */,0);
    memset((void *)(param_1 + 0x474),0,0x80);
    *(undefined4 *)(param_1 + 0x500) = 0;
    *(undefined4 *)(param_1 + 0x508) = 0;
    *(undefined4 *)(param_1 + 0x550) = 0;
    if (*(void **)(param_1 + 0x674) != (void *)0x0) {
      free(*(void **)(param_1 + 0x674));
    }
    *(undefined4 *)(param_1 + 0x674) = 0;
    gen_tone(param_1 + 0x118,0x80000000);
    dsp_stop_music(param_1 + 0x118);
    uVar1 = DAT_00029474;
    if (*DAT_00029470 != 0) {
      uVar1 = 1;
    }
    fxo_hook_down(param_1,uVar1);
    _ata_load_state(param_1,DAT_00029478 /* FXO IDLE STATE */,DAT_0002947c,0x1e,1,0);
    return;
  }
  gsm_write(*(undefined4 *)(param_1 + 0x5ac),uVar1);
  gsm_push_command3(*(undefined4 *)(param_1 + 0x5ac),6,800);
  _ata_load_state(param_1,DAT_00029714 /* PREPARE OUTGOING CALL STATE */,DAT_00029718,2,1,0);
  return;
}


