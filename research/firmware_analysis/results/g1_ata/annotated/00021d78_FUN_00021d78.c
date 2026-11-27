/* 00021d78 FUN_00021d78 */

void FUN_00021d78(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00021e5c == 0) {
    uVar1 = *DAT_00021e64;
  }
  else {
    FUN_0003e1e4(0,DAT_00021e68 /* "call_resources_unavailable" */,DAT_00021e6c /* "fxo_state.c" */,DAT_00021e60,DAT_00021e70 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_00021e74 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_00021e78 /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_00021e7c /* "FXO CALLING STATE" */,DAT_00021e80,10,1,0);
      return;
    }
    uVar1 = *DAT_00021e64;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


