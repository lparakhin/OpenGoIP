/* 00022c4c FUN_00022c4c */

void FUN_00022c4c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00022d30 == 0) {
    uVar1 = *DAT_00022d38;
  }
  else {
    FUN_0003e1e4(0,DAT_00022d3c /* "call_not_available" */,DAT_00022d40 /* "fxo_state.c" */,DAT_00022d34,DAT_00022d44 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_00022d48 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_00022d4c /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_00022d50 /* "FXO CALLING STATE" */,DAT_00022d54,10,1,0);
      return;
    }
    uVar1 = *DAT_00022d38;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


