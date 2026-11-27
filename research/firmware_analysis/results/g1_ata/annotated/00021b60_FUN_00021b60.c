/* 00021b60 FUN_00021b60 */

void FUN_00021b60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00021c44 == 0) {
    uVar1 = *DAT_00021c4c;
  }
  else {
    FUN_0003e1e4(0,DAT_00021c50 /* "call_party_off_line" */,DAT_00021c54 /* "fxo_state.c" */,DAT_00021c48,DAT_00021c58 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_00021c5c /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_00021c60 /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_00021c64 /* "FXO CALLING STATE" */,DAT_00021c68,10,1,0);
      return;
    }
    uVar1 = *DAT_00021c4c;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


