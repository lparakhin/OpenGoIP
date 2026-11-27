/* FUNCTION send_sms_start_by_line @ 08058c0a */

void send_sms_start_by_line(int *param_1,int param_2)

{
  int local_8;
  
  local_8 = tel_list_head;
  dlog("send_sms_start_by_line","send_sms.c",0xcb,"start");
  while( true ) {
    if (local_8 == 0) {
      if ((*(int *)(param_1[6] + 0x130) != 0) && (param_1[1] = 0, param_2 != 0)) {
        send_line_to_tail(param_1);
      }
      return;
    }
    if ((((*(int *)(param_1[6] + 0x130) != 0) && (*(int *)(local_8 + 0x2c) == 0)) &&
        (((*(int *)(local_8 + 0x10) == *param_1 ||
          ((*(int *)(local_8 + 0x10) == 0 && (*(int *)(local_8 + 0xc) == *(int *)(param_1[6] + 8))))
          ) || ((*(int *)(local_8 + 0x10) == 0 && (*(int *)(local_8 + 0xc) == 0)))))) &&
       ((*(int *)(local_8 + 0x1c) != *param_1 && (*(int *)(local_8 + 0x20) != *param_1)))) break;
    local_8 = *(int *)(local_8 + 0x34);
  }
  send_sms_start(param_1,local_8);
  return;
}



