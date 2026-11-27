/* 000352b8 imei_checking */

void imei_checking(int param_1)

{
  undefined4 uVar1;
  
  stop_timer(*(undefined4 *)(param_1 + 0x144));
  uVar1 = DAT_00035310 /* AT+ZMEID */;
  if (*DAT_0003530c == 0) {
    uVar1 = DAT_00035314 /* AT+GSN */;
  }
  gsm_push_command(param_1,uVar1,1000);
  if (*(char *)(param_1 + 0x228) == '\0') {
    start_timer(*(undefined4 *)(param_1 + 0x144),0xffffffff);
    return;
  }
  return;
}


