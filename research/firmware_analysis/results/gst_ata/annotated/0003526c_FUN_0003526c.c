/* 0003526c FUN_0003526c */

void FUN_0003526c(int param_1)

{
  FUN_000520dc(0,DAT_000352ec /* "gsm_module_delay_reboot" */,DAT_000352f0 /* "gsm.c" */,DAT_000352f4,DAT_000352e8 /* "gsm%d delay reboot!" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_000352f8,2);
  FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_000352fc /* "HWF" */,3);
  FUN_0004dd9c(param_1,DAT_00035304 /* "GSM IDLE STATE" */,DAT_00035308,0xc,1,DAT_00035300 /* "GSMRB" */);
  return;
}


