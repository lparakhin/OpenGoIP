/* 00032e64 gsm_power_l */

void gsm_power_l(int param_1)

{
  char *__format;
  undefined4 uVar1;
  char acStack_28 [32];
  
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),0);
  if (*DAT_00032f34 == 0) {
    uVar1 = *DAT_00032f38;
    __format = DAT_00032f40 /* AT+IPR=%d */;
  }
  else {
    uVar1 = *DAT_00032f38;
    __format = DAT_00032f3c /* AT+IPR=%d&W */;
  }
  sprintf(acStack_28,__format,uVar1);
  gsm_push_command(param_1,acStack_28,DAT_00032f44);
  start_timer(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  start_timer(*(undefined4 *)(param_1 + 0x124),0xffffffff);
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032f48 /* MIDLE */,5);
  if (*(char *)(param_1 + 0x22a) != '\0') {
    start_timer(*(undefined4 *)(param_1 + 0x164),0xffffffff);
  }
  *(undefined1 *)(param_1 + 0x22b) = 0;
  _ata_load_state(param_1,DAT_00032f4c /* GSM IDLE STATE */,DAT_00032f50,0x78,1,0);
  return;
}


