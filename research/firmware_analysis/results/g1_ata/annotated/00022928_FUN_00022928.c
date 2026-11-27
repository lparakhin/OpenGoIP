/* 00022928 FUN_00022928 */

void FUN_00022928(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00022a0c == 0) {
    uVar1 = *DAT_00022a14;
  }
  else {
    FUN_0003e1e4(0,DAT_00022a18 /* "call_temporary_failure" */,DAT_00022a1c /* "fxo_state.c" */,DAT_00022a10,DAT_00022a20 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_00022a24 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_00022a28 /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_00022a2c /* "FXO CALLING STATE" */,DAT_00022a30,10,1,0);
      return;
    }
    uVar1 = *DAT_00022a14;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


