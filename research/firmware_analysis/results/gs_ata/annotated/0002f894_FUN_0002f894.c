/* 0002f894 FUN_0002f894 */

undefined4 FUN_0002f894(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *__s;
  undefined4 uVar6;
  
  __s = (char *)(param_1 + 0x8c);
  __debug_log(4,DAT_0002f9c0 /* dtmf_key_press */,DAT_0002f9b8 /* fxo_state.c */,DAT_0002f9bc,DAT_0002f9b4 /* key=%c */,*param_3);
  gen_tone(param_1 + 0x118,0);
  dsp_stop_music(param_1 + 0x118);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = match_dial_rule(param_1,__s,1);
  if (iVar2 == 0) {
    uVar5 = 5;
    uVar6 = 0;
    uVar3 = DAT_0002f9dc /* FXO DIAL STATE */;
    uVar4 = DAT_0002f9e0;
  }
  else {
    __debug_log(4,DAT_0002f9c0 /* dtmf_key_press */,DAT_0002f9b8 /* fxo_state.c */,DAT_0002f9c4,DAT_0002f9c8 /* dial out: %s */,__s);
    start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
    iVar2 = fxo_dial_out(param_1,__s);
    uVar4 = DAT_0002f9d0;
    uVar3 = DAT_0002f9cc /* STAR CMD STATE */;
    if (0 < iVar2) {
      uVar4 = DAT_0002f9d8;
      uVar3 = DAT_0002f9d4 /* FXO CALLING STATE */;
    }
    uVar6 = 1;
    uVar5 = 0xffffffff;
  }
  _ata_load_state(param_1,uVar3,uVar4,uVar5,uVar6,0);
  return 0;
}


