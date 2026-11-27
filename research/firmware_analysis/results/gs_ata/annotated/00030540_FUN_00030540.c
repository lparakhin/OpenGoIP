/* 00030540 FUN_00030540 */

undefined4 FUN_00030540(int param_1)

{
  gen_tone(param_1 + 0x118,0);
  dsp_stop_music(param_1 + 0x118);
  fxo_dial_out(param_1,param_1 + 0x8c);
  start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
  _ata_load_state(param_1,DAT_000305b0 /* FXO CALLING STATE */,DAT_000305b4,0xffffffff,1,0);
  return 0;
}


