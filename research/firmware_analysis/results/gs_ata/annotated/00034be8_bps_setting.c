/* 00034be8 bps_setting */

void bps_setting(int param_1)

{
  char *__format;
  undefined4 uVar1;
  char acStack_28 [32];
  
  stop_timer(*(undefined4 *)(param_1 + 0x120));
  if (*DAT_00034c4c == 0) {
    uVar1 = *DAT_00034c50;
    __format = DAT_00034c58 /* AT+IPR=%d */;
  }
  else {
    uVar1 = *DAT_00034c50;
    __format = DAT_00034c54 /* AT+IPR=%d&W */;
  }
  sprintf(acStack_28,__format,uVar1);
  gsm_push_command(param_1,acStack_28,DAT_00034c5c);
  start_timer(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  return;
}


