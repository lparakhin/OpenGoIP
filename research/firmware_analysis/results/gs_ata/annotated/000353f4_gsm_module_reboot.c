/* 000353f4 gsm_module_reboot */

void gsm_module_reboot(int param_1)

{
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_00035438 /* MLOGOUT */,7);
  smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_0003543c /* operator  */);
  smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00035440 /* CSQ  */);
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  gsm_module_disconnect(param_1);
  return;
}


