/* FUNCTION send_line_add @ 00403185 */

void send_line_add(int param_1,undefined8 param_2)

{
  int *piVar1;
  int *local_10;
  
  local_10 = send_line_head;
  dlog("send_line_add","send_sms.c",0x178,"start:%d",param_1);
  while( true ) {
    if (local_10 == (int *)0x0) {
      piVar1 = calloc(1,0x40);
      *(undefined8 *)(piVar1 + 8) = param_2;
      *piVar1 = param_1;
      if (send_line_head == (int *)0x0) {
        send_line_head = piVar1;
      }
      else {
        for (local_10 = send_line_head; *(long *)(local_10 + 0xe) != 0;
            local_10 = *(int **)(local_10 + 0xe)) {
        }
        *(int **)(local_10 + 0xe) = piVar1;
      }
      return;
    }
    if (*local_10 == param_1) break;
    local_10 = *(int **)(local_10 + 0xe);
  }
  return;
}



