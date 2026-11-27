/* FUNCTION line_from_logout_to_login @ 08058aab */

void line_from_logout_to_login(int param_1)

{
  int *local_8;
  
  local_8 = send_line_head;
  dlog("line_from_logout_to_login","send_sms.c",0xa8,"start");
  while( true ) {
    if (local_8 == (int *)0x0) {
      return;
    }
    if (*local_8 == param_1) break;
    local_8 = (int *)local_8[10];
  }
  if ((local_8[1] == 1) || (local_8[1] == 0)) {
    send_sms_start_by_line(local_8,0);
    return;
  }
  return;
}



