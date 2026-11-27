/* FUNCTION send_line_delete @ 08058fca */

void send_line_delete(void *param_1)

{
  void *pvVar1;
  void *local_8;
  
  pvVar1 = send_line_head;
  local_8 = send_line_head;
  dlog("send_line_delete","send_sms.c",0x11f,"start");
  if (pvVar1 == param_1) {
    send_line_head = *(void **)((int)param_1 + 0x28);
    *(undefined4 *)((int)param_1 + 4) = 7;
    send_sms_do_last_send(param_1);
    *(undefined4 *)((int)param_1 + 4) = 0;
  }
  do {
    if (*(int *)((int)local_8 + 0x28) == 0) {
LAB_0805905c:
      free(param_1);
      return;
    }
    if (*(void **)((int)local_8 + 0x28) == param_1) {
      *(undefined4 *)((int)local_8 + 0x28) = *(undefined4 *)((int)param_1 + 0x28);
      goto LAB_0805905c;
    }
    local_8 = *(void **)((int)local_8 + 0x28);
  } while( true );
}



