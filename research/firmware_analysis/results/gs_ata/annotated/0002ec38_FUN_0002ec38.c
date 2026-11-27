/* 0002ec38 FUN_0002ec38 */

void FUN_0002ec38(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  
  iVar1 = inband_dtmf();
  if (iVar1 == 0) {
    __debug_log(4,DAT_0002ec9c /* dtmf_key_press_in_calling */,DAT_0002ec98 /* fxo_state.c */,DAT_0002eca0,DAT_0002eca4 /* Key=%c */,*param_3);
    unix_write(param_1,param_3,1);
    return;
  }
  return;
}


