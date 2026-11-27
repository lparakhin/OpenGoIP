/* FUNCTION send_line_to_tail @ 08058f18 */

void send_line_to_tail(undefined4 *param_1)

{
  undefined4 *local_8;
  
  if (param_1[10] == 0) {
    param_1[1] = 0;
  }
  else {
    if (send_line_head == param_1) {
      send_line_head = (undefined4 *)param_1[10];
    }
    for (local_8 = send_line_head; local_8[10] != 0; local_8 = (undefined4 *)local_8[10]) {
      if ((undefined4 *)local_8[10] == param_1) {
        local_8[10] = param_1[10];
      }
    }
    local_8[10] = param_1;
    param_1[10] = 0;
    dlog("send_line_to_tail","send_sms.c",0x118,"set line%d to tail",*param_1);
  }
  return;
}



