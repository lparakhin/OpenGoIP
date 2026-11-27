/* 00022608 FUN_00022608 */

void FUN_00022608(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_000226ec == 0) {
    uVar1 = *(undefined4 *)PTR_DAT_000226f4;
  }
  else {
    FUN_0003e1e4(0,PTR_s_call_facility_rejected_000226f8,PTR_s_fxo_state_c_000226fc,DAT_000226f0,
                 PTR_s_channel_d_gsm_dial_try__d_dialin_00022700,*(int *)(param_1 + 0x2a4) + 1,
                 *(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,PTR_s_GSMOutCall_00022704);
      FUN_00029f0c(param_1,PTR_s_GSMDial_00022708,param_1 + 0x2ac);
      FUN_0003b034(param_1,PTR_s_FXO_CALLING_STATE_0002270c,PTR_PTR_00022710,10,1,0);
      return;
    }
    uVar1 = *(undefined4 *)PTR_DAT_000226f4;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


