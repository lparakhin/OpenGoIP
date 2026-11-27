/* FUNCTION send_line_add @ 080592f8 */

void send_line_add(int param_1,int param_2)

{
  int *piVar1;
  int *local_c;
  
  local_c = send_line_head;
  dlog("send_line_add","send_sms.c",0x178,"start:%d",param_1);
  while( true ) {
    if (local_c == (int *)0x0) {
      piVar1 = calloc(1,0x2c);
      piVar1[6] = param_2;
      *piVar1 = param_1;
      if (send_line_head == (int *)0x0) {
        send_line_head = piVar1;
      }
      else {
        for (local_c = send_line_head; local_c[10] != 0; local_c = (int *)local_c[10]) {
        }
        local_c[10] = (int)piVar1;
      }
      return;
    }
    if (*local_c == param_1) break;
    local_c = (int *)local_c[10];
  }
  return;
}



