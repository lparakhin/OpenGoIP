/* FUNCTION line_from_logout_to_login @ 00402827 */

void line_from_logout_to_login(int param_1)

{
  int *local_10;
  
  local_10 = send_line_head;
  dlog("line_from_logout_to_login","send_sms.c",0xa8,"start");
  while( true ) {
    if (local_10 == (int *)0x0) {
      return;
    }
    if (*local_10 == param_1) break;
    local_10 = *(int **)(local_10 + 0xe);
  }
  if ((local_10[1] == 1) || (local_10[1] == 0)) {
    send_sms_start_by_line(local_10,0);
    return;
  }
  return;
}



