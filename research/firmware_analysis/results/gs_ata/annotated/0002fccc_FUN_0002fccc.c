/* 0002fccc FUN_0002fccc */

undefined4 FUN_0002fccc(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  iVar1 = pstn_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  gen_tone(param_1 + 0x118,0x80000000);
  dsp_stop_music(param_1 + 0x118);
  uVar3 = 0xffffffff;
  if (iVar1 != 0) {
    __debug_log(4,DAT_0002fd80 /* dtmf_key_press_in_pstn_auth */,DAT_0002fd84 /* fxo_state.c */,DAT_0002fd88,DAT_0002fd8c /* key=%c */,*param_3);
    sVar2 = strlen((char *)(param_1 + 0x8c));
    if (sVar2 < 0x80) {
      strncat((char *)(param_1 + 0x8c),param_3,1);
    }
    _ata_load_state(param_1,DAT_0002fd90 /* PSTN AUTH STATE */,DAT_0002fd94,0xf,0,0);
    uVar3 = 0;
  }
  return uVar3;
}


