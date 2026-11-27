/* 000220ac FUN_000220ac */

void FUN_000220ac(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00022190 == 0) {
    uVar1 = *DAT_00022198;
  }
  else {
    FUN_0003e1e4(0,DAT_0002219c /* "operator_determined_barring" */,DAT_000221a0 /* "fxo_state.c" */,DAT_00022194,DAT_000221a4 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_000221a8 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_000221ac /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_000221b0 /* "FXO CALLING STATE" */,DAT_000221b4,10,1,0);
      return;
    }
    uVar1 = *DAT_00022198;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


