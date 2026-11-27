/* 000222c4 FUN_000222c4 */

void FUN_000222c4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_000223a8 == 0) {
    uVar1 = *DAT_000223b0;
  }
  else {
    FUN_0003e1e4(0,DAT_000223b4 /* "call_party_no_answer" */,DAT_000223b8 /* "fxo_state.c" */,DAT_000223ac,DAT_000223bc /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_000223c0 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_000223c4 /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_000223c8 /* "FXO CALLING STATE" */,DAT_000223cc,10,1,0);
      return;
    }
    uVar1 = *DAT_000223b0;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


