/* 000159f0 httpdWrite */

void httpdWrite(int param_1,undefined4 param_2,int param_3)

{
  *(int *)(param_1 + DAT_00015a40) = *(int *)(param_1 + DAT_00015a40) + param_3;
  if (*(char *)(param_1 + DAT_00015a44) == '\0') {
    httpdSendHeaders();
  }
  _httpd_net_write(*(undefined4 *)(param_1 + 8),param_2,param_3);
  return;
}


