/* 00034358 gsm_module_delay_reboot */

void gsm_module_delay_reboot(int param_1)

{
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_000343b0,2);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_000343b4 /* HWF */,3);
  _ata_load_state(param_1,DAT_000343bc /* GSM IDLE STATE */,DAT_000343c0,0xc,1,DAT_000343b8 /* GSMRB */);
  return;
}


