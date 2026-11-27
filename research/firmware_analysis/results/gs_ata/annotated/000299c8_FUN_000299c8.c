/* 000299c8 FUN_000299c8 */

undefined4 FUN_000299c8(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char *__s2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x118;
  __s2 = (char *)voip_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  gen_tone(iVar3,0x80000000);
  if (__s2 == (char *)0x0) {
    dtmf_decode_detect(iVar3,0);
    *(undefined4 *)(param_1 + 0x4fc) = 0;
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    FUN_0002824c(param_1);
    uVar1 = 0xffffffff;
  }
  else {
    __debug_log(4,DAT_00029ae0 /* pound_key_press_in_voip_auth */,DAT_00029ad8 /* fxo_state.c */,DAT_00029ad4,DAT_00029adc /* key=%c */,*param_3);
    iVar2 = strcmp((char *)(param_1 + 0x8c),__s2);
    if (iVar2 == 0) {
      dtmf_decode_detect(iVar3,0);
      *(undefined4 *)(param_1 + 0x4f8) = 0;
      *(undefined4 *)(param_1 + 0x4fc) = 0;
      FUN_0002824c(param_1);
      uVar1 = 0;
    }
    else {
      dtmf_decode_detect(iVar3,0);
      uVar1 = DAT_00029ae4;
      *(undefined4 *)(param_1 + 0x4f8) = 0;
      *(undefined4 *)(param_1 + 0x4fc) = 0;
      unix_write(param_1,uVar1,2);
      _ata_load_state(param_1,DAT_00029ae8 /* FXO IDLE STATE */,DAT_00029aec,0x1e,1,0);
      uVar1 = 0;
    }
  }
  return uVar1;
}


