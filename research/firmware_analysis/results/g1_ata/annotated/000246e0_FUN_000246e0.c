/* 000246e0 FUN_000246e0 */

undefined4 FUN_000246e0(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  
  FUN_0003e1e4(0,PTR_s_dtmf_key_press3_00024780,DAT_00024778 /* "fxo_state.c" */,DAT_0002477c,DAT_00024774 /* "key=%c" */,*param_3);
  FUN_0000b0ec(param_1 + 0x118,0);
  FUN_0000b474(param_1 + 0x118);
  sVar1 = strlen((char *)(param_1 + 0x8c));
  if (sVar1 < 0x80) {
    strncat((char *)(param_1 + 0x8c),param_3,1);
  }
  FUN_0003b034(param_1,PTR_s_FXO_DIAL_STATE_00024784,PTR_PTR_00024788,5,0,0);
  return 0;
}


