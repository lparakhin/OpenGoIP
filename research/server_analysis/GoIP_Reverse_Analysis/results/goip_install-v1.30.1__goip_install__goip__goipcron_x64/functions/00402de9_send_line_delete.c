/* FUNCTION send_line_delete @ 00402de9 */

void send_line_delete(void *param_1)

{
  void *pvVar1;
  void *local_10;
  
  pvVar1 = send_line_head;
  local_10 = send_line_head;
  dlog("send_line_delete","send_sms.c",0x11f,"start");
  if (pvVar1 == param_1) {
    send_line_head = *(void **)((long)param_1 + 0x38);
    *(undefined4 *)((long)param_1 + 4) = 7;
    send_sms_do_last_send(param_1);
    *(undefined4 *)((long)param_1 + 4) = 0;
  }
  do {
    if (*(long *)((long)local_10 + 0x38) == 0) {
LAB_00402e96:
      free(param_1);
      return;
    }
    if (*(void **)((long)local_10 + 0x38) == param_1) {
      *(undefined8 *)((long)local_10 + 0x38) = *(undefined8 *)((long)param_1 + 0x38);
      goto LAB_00402e96;
    }
    local_10 = *(void **)((long)local_10 + 0x38);
  } while( true );
}



