/* 00022820 FUN_00022820 */

void FUN_00022820(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00022904 == 0) {
    uVar1 = *DAT_00022908;
  }
  else {
    FUN_0003e1e4(0,DAT_0002290c /* "network_out_of_order" */,DAT_00022910 /* "fxo_state.c" */,0x510,DAT_00022914 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1,
                 *(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_00022918 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_0002291c /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_00022920 /* "FXO CALLING STATE" */,DAT_00022924,10,1,0);
      return;
    }
    uVar1 = *DAT_00022908;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


