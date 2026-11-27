/* 00027fec FUN_00027fec */

undefined4 FUN_00027fec(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  
  FUN_000520dc(0,DAT_0002807c /* "dtmf_key_press3" */,PTR_s_fxo_state_c_00028084,DAT_00028080,DAT_00028078 /* "key=%c" */,*param_3);
  FUN_00027eec(param_1 + 0x114);
  FUN_0000bba0(param_1 + 0x114);
  sVar1 = strlen((char *)(param_1 + 0x8c));
  if (sVar1 < 0x80) {
    strncat((char *)(param_1 + 0x8c),param_3,1);
  }
  FUN_00027578(param_1,PTR_s_FXO_DIAL_STATE_00028088,PTR_PTR_0002808c,5,0);
  return 0;
}


