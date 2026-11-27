/* 00022a34 FUN_00022a34 */

void FUN_00022a34(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00022b18 == 0) {
    uVar1 = *DAT_00022b20;
  }
  else {
    FUN_0003e1e4(0,DAT_00022b24 /* "switching_equipment_congestion" */,DAT_00022b28 /* "fxo_state.c" */,DAT_00022b1c,DAT_00022b2c /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_00022b30 /* "GSMOutCall" */);
      FUN_00029f0c(param_1,DAT_00022b34 /* "GSMDial" */,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_00022b38 /* "FXO CALLING STATE" */,DAT_00022b3c,10,1,0);
      return;
    }
    uVar1 = *DAT_00022b20;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


