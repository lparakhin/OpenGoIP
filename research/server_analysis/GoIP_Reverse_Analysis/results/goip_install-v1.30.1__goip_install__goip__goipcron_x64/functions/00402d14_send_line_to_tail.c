/* FUNCTION send_line_to_tail @ 00402d14 */

void send_line_to_tail(undefined4 *param_1)

{
  undefined4 *local_10;
  
  if (*(long *)(param_1 + 0xe) == 0) {
    param_1[1] = 0;
  }
  else {
    if (send_line_head == param_1) {
      send_line_head = *(undefined4 **)(param_1 + 0xe);
    }
    for (local_10 = send_line_head; *(long *)(local_10 + 0xe) != 0;
        local_10 = *(undefined4 **)(local_10 + 0xe)) {
      if (*(undefined4 **)(local_10 + 0xe) == param_1) {
        *(undefined8 *)(local_10 + 0xe) = *(undefined8 *)(param_1 + 0xe);
      }
    }
    *(undefined4 **)(local_10 + 0xe) = param_1;
    *(undefined8 *)(param_1 + 0xe) = 0;
    dlog("send_line_to_tail","send_sms.c",0x118,"set line%d to tail",*param_1);
  }
  return;
}



