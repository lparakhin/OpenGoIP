/* 0002fd98 FUN_0002fd98 */

undefined4 FUN_0002fd98(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char *__s2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x118;
  __s2 = (char *)pstn_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  gen_tone(iVar3,0x80000000);
  dsp_stop_music(iVar3);
  if (__s2 == (char *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    __debug_log(4,DAT_0002feec /* pound_key_press_in_pstn_auth */,DAT_0002fef0 /* fxo_state.c */,DAT_0002fef4,DAT_0002fee8 /* key=%c */,*param_3);
    iVar2 = strcmp((char *)(param_1 + 0x8c),__s2);
    if (iVar2 == 0) {
      iVar2 = fxo_mode_predefined_dial(param_1);
      if (iVar2 == 0) {
        iVar2 = ivr_enable();
        if (iVar2 == 1) {
          ivr(iVar3,DAT_0002fef8 /* /usr/au/enter */,0,500);
          uVar1 = DAT_0002fefc /* FXO DIAL STATE */;
        }
        else {
          gen_tone(iVar3,1);
          uVar1 = DAT_0002fefc /* FXO DIAL STATE */;
        }
      }
      else {
        uVar1 = DAT_0002ff04 /* FXO WAITING ANSWER STATE */;
        if (iVar2 < 1) {
          uVar1 = DAT_0002ff0c /* FXO IDLE STATE */;
        }
      }
    }
    else {
      ivr(iVar3,DAT_0002ff14 /* /usr/au/wrong_pw */,0,500);
      uVar1 = DAT_0002ff18 /* PSTN AUTH STATE */;
    }
    _ata_load_state(param_1,uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


