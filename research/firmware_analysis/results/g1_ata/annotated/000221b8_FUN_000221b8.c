/* 000221b8 FUN_000221b8 */

void FUN_000221b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_0002229c == 0) {
    uVar1 = *DAT_000222a4;
  }
  else {
    FUN_0003e1e4(0,DAT_000222a8 /* "no_user_responding" */,DAT_000222ac /* "fxo_state.c" */,DAT_000222a0,DAT_000222b0 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_000222b4 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_000222b8 /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_000222bc /* "FXO CALLING STATE" */,DAT_000222c0,10,1,0);
      return;
    }
    uVar1 = *DAT_000222a4;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


