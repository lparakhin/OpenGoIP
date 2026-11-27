/* 00022714 FUN_00022714 */

void FUN_00022714(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_000227f8 == 0) {
    uVar1 = *DAT_00022800;
  }
  else {
    FUN_0003e1e4(0,DAT_00022804 /* "call_no_circuit" */,DAT_00022808 /* "fxo_state.c" */,DAT_000227fc,DAT_0002280c /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_00022810 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_00022814 /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_00022818 /* "FXO CALLING STATE" */,DAT_0002281c,10,1,0);
      return;
    }
    uVar1 = *DAT_00022800;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


