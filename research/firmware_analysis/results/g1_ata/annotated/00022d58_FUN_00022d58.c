/* 00022d58 FUN_00022d58 */

void FUN_00022d58(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00022e3c == 0) {
    uVar1 = *DAT_00022e44;
  }
  else {
    FUN_0003e1e4(0,DAT_00022e48 /* "call_drop_default_handler" */,DAT_00022e4c /* "fxo_state.c" */,DAT_00022e40,DAT_00022e50 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_00022e54 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_00022e58 /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_00022e5c /* "FXO CALLING STATE" */,DAT_00022e60,10,1,0);
      return;
    }
    uVar1 = *DAT_00022e44;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


