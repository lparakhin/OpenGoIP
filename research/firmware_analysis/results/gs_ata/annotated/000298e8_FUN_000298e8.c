/* 000298e8 FUN_000298e8 */

undefined4 FUN_000298e8(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  
  iVar1 = voip_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  gen_tone(param_1 + 0x118,0x80000000);
  if (iVar1 == 0) {
    dtmf_decode_detect(param_1 + 0x118,0);
    *(undefined4 *)(param_1 + 0x4fc) = 0;
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    FUN_0002824c(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    __debug_log(4,DAT_000299bc /* dtmf_key_press_in_voip_auth */,DAT_000299b0 /* fxo_state.c */,DAT_000299b4,DAT_000299b8 /* key=%c */,*param_3);
    sVar3 = strlen((char *)(param_1 + 0x8c));
    if (sVar3 < 0x80) {
      strncat((char *)(param_1 + 0x8c),param_3,1);
    }
    _ata_load_state(param_1,DAT_000299c0 /* VOIP AUTH STATE */,DAT_000299c4,0xf,0,0);
    uVar2 = 0;
  }
  return uVar2;
}


