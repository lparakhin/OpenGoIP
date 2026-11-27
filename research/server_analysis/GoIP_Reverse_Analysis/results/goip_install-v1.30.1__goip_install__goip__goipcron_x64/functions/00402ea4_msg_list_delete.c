/* FUNCTION msg_list_delete @ 00402ea4 */

void msg_list_delete(long param_1)

{
  long lVar1;
  int *local_18;
  long local_10;
  
  lVar1 = msg_list_head;
  local_10 = msg_list_head;
  local_18 = send_line_head;
  dlog("msg_list_delete","send_sms.c",0x134,"start");
  for (; local_18 != (int *)0x0; local_18 = *(int **)(local_18 + 0xe)) {
    if (local_18[4] == *local_18 + *(int *)(param_1 + 4)) {
      local_18[1] = 7;
      send_sms_do_last_send(local_18);
      local_18[1] = 0;
      local_18[4] = 0;
    }
  }
  if (lVar1 == param_1) {
    msg_list_head = *(long *)(param_1 + 0x28);
  }
  do {
    if (*(long *)(local_10 + 0x28) == 0) {
LAB_00402f96:
      free_msg(param_1);
      return;
    }
    if (*(long *)(local_10 + 0x28) == param_1) {
      *(undefined8 *)(local_10 + 0x28) = *(undefined8 *)(param_1 + 0x28);
      goto LAB_00402f96;
    }
    local_10 = *(long *)(local_10 + 0x28);
  } while( true );
}



