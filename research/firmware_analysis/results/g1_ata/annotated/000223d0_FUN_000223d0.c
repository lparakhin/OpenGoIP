/* 000223d0 FUN_000223d0 */

void FUN_000223d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_000224b4 == 0) {
    uVar1 = *DAT_000224bc;
  }
  else {
    FUN_0003e1e4(0,DAT_000224c0 /* "call_party_rejected" */,DAT_000224c4 /* "fxo_state.c" */,DAT_000224b8,DAT_000224c8 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_000224cc /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_000224d0 /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_000224d4 /* "FXO CALLING STATE" */,DAT_000224d8,10,1,0);
      return;
    }
    uVar1 = *DAT_000224bc;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


