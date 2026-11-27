/* 0002fa60 FUN_0002fa60 */

undefined4 FUN_0002fa60(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char *__s;
  
  gen_tone(param_1 + 0x118,0);
  __s = (char *)(param_1 + 0x8c);
  dsp_stop_music(param_1 + 0x118);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  fxo_dial_out(param_1,__s);
  start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
  _ata_load_state(param_1,DAT_0002faf0 /* FXO CALLING STATE */,DAT_0002faf4,0x3c,1,0);
  return 0;
}


