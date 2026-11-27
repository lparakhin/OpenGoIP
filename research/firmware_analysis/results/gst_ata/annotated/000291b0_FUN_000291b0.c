/* 000291b0 FUN_000291b0 */

void FUN_000291b0(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = param_3;
  iVar1 = FUN_00030f18();
  if (iVar1 == 0) {
    FUN_000520dc(0,DAT_0002920c /* "dtmf_key_press_in_calling" */,DAT_00029210 /* "fxo_state.c" */,DAT_00029214,DAT_00029208 /* "Key=%c" */,*param_3,puVar2);
    FUN_000310d4(param_1,param_3,1);
    return;
  }
  return;
}


