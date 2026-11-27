/* 00037898 FUN_00037898 */

void FUN_00037898(int param_1)

{
  undefined4 uVar1;
  
  FUN_000520dc(0,DAT_00037994 /* "gsm_drop_call" */,DAT_00037998 /* "gsm.c" */,0x430,DAT_00037990 /* "GSM%d drop call" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  FUN_0000b1b4(param_1,DAT_0003799c /* "AT+VTS" */);
  if (*(int *)(param_1 + 0x9b8) == 0) {
    uVar1 = DAT_000379ac /* "AT+CHUP" */;
    if (*DAT_000379a0 == 0) {
      uVar1 = DAT_000379a8 /* "ATH" */;
    }
    FUN_0000a4c4(param_1,uVar1,0xffffffff,DAT_000379a8 /* "ATH" */,DAT_000379a4);
  }
  if (*(int *)(param_1 + 0x264) != 0) {
    FUN_000520dc(0,DAT_00037994 /* "gsm_drop_call" */,DAT_00037998 /* "gsm.c" */,DAT_000379b4,DAT_000379b0 /* "channel%d gsm->expiry=1, send HWF" */,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_000379b8,2);
    FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_000379bc /* "HWF" */,3);
  }
  FUN_000377b4(param_1);
  FUN_00035ee4(param_1,DAT_000379c0 /* "GSM IDLE STATE" */,DAT_000379c4,0xffffffff);
  return;
}


