/* 00021fa0 FUN_00021fa0 */

void FUN_00021fa0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00022084 == 0) {
    uVar1 = *DAT_0002208c;
  }
  else {
    FUN_0003e1e4(0,DAT_00022090 /* "channel_unacceptable" */,DAT_00022094 /* "fxo_state.c" */,DAT_00022088,DAT_00022098 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_0002209c /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_000220a0 /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_000220a4 /* "FXO CALLING STATE" */,DAT_000220a8,10,1,0);
      return;
    }
    uVar1 = *DAT_0002208c;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


