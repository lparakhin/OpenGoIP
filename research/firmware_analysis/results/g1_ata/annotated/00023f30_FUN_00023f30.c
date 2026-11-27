/* 00023f30 FUN_00023f30 */

undefined4 FUN_00023f30(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0002553c(*(undefined4 *)(param_1 + 0x2a4));
  FUN_0000b0ec(param_1 + 0x118,0x80000000);
  FUN_0000b474(param_1 + 0x118);
  uVar3 = 0xffffffff;
  if (iVar1 != 0) {
    FUN_0003e1e4(0,DAT_00023fe4 /* "dtmf_key_press_in_pstn_auth" */,DAT_00023fe8 /* "fxo_state.c" */,DAT_00023fec,DAT_00023ff0 /* "key=%c" */,*param_3);
    sVar2 = strlen((char *)(param_1 + 0x8c));
    if (sVar2 < 0x80) {
      strncat((char *)(param_1 + 0x8c),param_3,1);
    }
    FUN_0003b034(param_1,DAT_00023ff4 /* "PSTN AUTH STATE" */,DAT_00023ff8,0xf,0,0);
    uVar3 = 0;
  }
  return uVar3;
}


