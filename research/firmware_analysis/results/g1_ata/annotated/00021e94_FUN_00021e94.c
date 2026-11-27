/* 00021e94 FUN_00021e94 */

void FUN_00021e94(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00021f78 == 0) {
    uVar1 = *(undefined4 *)PTR_DAT_00021f80;
  }
  else {
    FUN_0003e1e4(0,PTR_s_call_no_route_00021f84,PTR_s_fxo_state_c_00021f88,DAT_00021f7c,
                 PTR_s_channel_d_gsm_dial_try__d_dialin_00021f8c,*(int *)(param_1 + 0x2a4) + 1,
                 *(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,PTR_s_GSMOutCall_00021f90);
      FUN_00029f0c(param_1,PTR_s_GSMDial_00021f94,param_1 + 0x2ac);
      FUN_0003b034(param_1,PTR_s_FXO_CALLING_STATE_00021f98,PTR_PTR_00021f9c,10,1,0);
      return;
    }
    uVar1 = *(undefined4 *)PTR_DAT_00021f80;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


