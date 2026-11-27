/* 0002a834 FUN_0002a834 */

void FUN_0002a834(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((*DAT_0002a98c < *DAT_0002a988) || (*DAT_0002a988 == *(int *)(param_1 + 0x2ac) + 1)) {
    __debug_log(4,DAT_0002a994 /* _pstn_no_answer */,DAT_0002a998 /* fxo_state.c */,DAT_0002a99c,DAT_0002a990 /* state=%s */,*(undefined4 *)(param_1 + 4));
  }
  memset((void *)(param_1 + 0x474),0,0x80);
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x508) = 0;
  if (*(void **)(param_1 + 0x674) != (void *)0x0) {
    free(*(void **)(param_1 + 0x674));
  }
  *(undefined4 *)(param_1 + 0x674) = 0;
  gen_tone(param_1 + 0x118,0x80000000);
  dsp_stop_music(param_1 + 0x118);
  if (*DAT_0002a9a0 == 0) {
    if (param_2 < 1) {
      param_2 = *DAT_0002a9a4;
    }
  }
  else {
    param_2 = 1;
  }
  fxo_hook_down(param_1,param_2);
  emit_event_to_gsm(param_1,DAT_0002a9a8 /* GSMOutCall */,0);
  if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0')) {
    uVar1 = 0x1e;
    uVar2 = 0;
  }
  else {
    unix_write(param_1,DAT_0002a9ac,2);
    uVar1 = 2;
    uVar2 = DAT_0002a9b8 /* AutoDial */;
  }
  _ata_load_state(param_1,DAT_0002a9b0 /* FXO IDLE STATE */,DAT_0002a9b4,uVar1,1,uVar2);
  return;
}


