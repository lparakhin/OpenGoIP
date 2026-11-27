/* 00021a58 FUN_00021a58 */

void FUN_00021a58(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00021b3c == 0) {
    uVar1 = *DAT_00021b40;
  }
  else {
    FUN_0003e1e4(0,DAT_00021b44 /* "call_party_busy" */,DAT_00021b48 /* "fxo_state.c" */,0x4c0,DAT_00021b4c /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1,
                 *(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_00021b50 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_00021b54 /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_00021b58 /* "FXO CALLING STATE" */,DAT_00021b5c,10,1,0);
      return;
    }
    uVar1 = *DAT_00021b40;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


