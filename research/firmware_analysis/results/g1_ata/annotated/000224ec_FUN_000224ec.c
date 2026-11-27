/* 000224ec FUN_000224ec */

void FUN_000224ec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_000225d0 == 0) {
    uVar1 = *(undefined4 *)PTR_DAT_000225d8;
  }
  else {
    FUN_0003e1e4(0,PTR_s_destination_out_of_order_000225dc,PTR_s_fxo_state_c_000225e0,DAT_000225d4,
                 PTR_s_channel_d_gsm_dial_try__d_dialin_000225e4,*(int *)(param_1 + 0x2a4) + 1,
                 *(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,PTR_s_GSMOutCall_000225e8);
      FUN_00029f0c(param_1,PTR_s_GSMDial_000225ec,param_1 + 0x2ac);
      FUN_0003b034(param_1,PTR_s_FXO_CALLING_STATE_000225f0,PTR_PTR_000225f4,10,1,0);
      return;
    }
    uVar1 = *(undefined4 *)PTR_DAT_000225d8;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


