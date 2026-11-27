/* FUNCTION msg_list_delete @ 08059069 */

void msg_list_delete(int param_1)

{
  int iVar1;
  int local_c;
  int *local_8;
  
  iVar1 = msg_list_head;
  local_c = msg_list_head;
  local_8 = send_line_head;
  dlog("msg_list_delete","send_sms.c",0x134,"start");
  for (; local_8 != (int *)0x0; local_8 = (int *)local_8[10]) {
    if (local_8[4] == *(int *)(param_1 + 4) + *local_8) {
      local_8[1] = 7;
      send_sms_do_last_send(local_8);
      local_8[1] = 0;
      local_8[4] = 0;
    }
  }
  if (iVar1 == param_1) {
    msg_list_head = *(int *)(param_1 + 0x20);
  }
  do {
    if (*(int *)(local_c + 0x20) == 0) {
LAB_08059136:
      free_msg(param_1);
      return;
    }
    if (*(int *)(local_c + 0x20) == param_1) {
      *(undefined4 *)(local_c + 0x20) = *(undefined4 *)(param_1 + 0x20);
      goto LAB_08059136;
    }
    local_c = *(int *)(local_c + 0x20);
  } while( true );
}



