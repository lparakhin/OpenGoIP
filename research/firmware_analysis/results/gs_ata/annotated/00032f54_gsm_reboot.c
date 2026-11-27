/* 00032f54 gsm_reboot */

void gsm_reboot(int param_1)

{
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032fe8 /* MLOGOUT */,7);
  smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00032fec /* operator  */);
  smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00032ff0 /* CSQ  */);
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x204),*DAT_00032ff4 == 0);
  uart_enable(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5bc),1);
  _ata_load_state(param_1,DAT_00032ffc /* GSM INIT STATE */,DAT_00033000,3,1,DAT_00032ff8 /* GSMPWH */);
  return;
}


