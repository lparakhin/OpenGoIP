/* 00021c6c FUN_00021c6c */

void FUN_00021c6c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00021d50 == 0) {
    uVar1 = *DAT_00021d58;
  }
  else {
    FUN_0003e1e4(0,DAT_00021d5c /* "call_party_clear_call" */,DAT_00021d60 /* "fxo_state.c" */,DAT_00021d54,DAT_00021d64 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_00021d68 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_00021d6c /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_00021d70 /* "FXO CALLING STATE" */,DAT_00021d74,10,1,0);
      return;
    }
    uVar1 = *DAT_00021d58;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


