/* FUNCTION send_sms_start_by_line @ 004029bc */

void send_sms_start_by_line(int *param_1,int param_2)

{
  long local_10;
  
  local_10 = tel_list_head;
  dlog("send_sms_start_by_line","send_sms.c",0xcb,"start");
  while( true ) {
    if (local_10 == 0) {
      if ((*(int *)(*(long *)(param_1 + 8) + 0x14c) != 0) && (param_1[1] = 0, param_2 != 0)) {
        send_line_to_tail(param_1);
      }
      return;
    }
    if ((((*(int *)(*(long *)(param_1 + 8) + 0x14c) != 0) && (*(int *)(local_10 + 0x30) == 0)) &&
        (((*(int *)(local_10 + 0x10) == *param_1 ||
          ((*(int *)(local_10 + 0x10) == 0 &&
           (*(int *)(local_10 + 0xc) == *(int *)(*(long *)(param_1 + 8) + 0xc))))) ||
         ((*(int *)(local_10 + 0x10) == 0 && (*(int *)(local_10 + 0xc) == 0)))))) &&
       ((*(int *)(local_10 + 0x20) != *param_1 && (*(int *)(local_10 + 0x24) != *param_1)))) break;
    local_10 = *(long *)(local_10 + 0x40);
  }
  send_sms_start(param_1,local_10);
  return;
}



