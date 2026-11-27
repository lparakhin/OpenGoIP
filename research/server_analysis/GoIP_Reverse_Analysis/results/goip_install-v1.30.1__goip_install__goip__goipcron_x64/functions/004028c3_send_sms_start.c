/* FUNCTION send_sms_start @ 004028c3 */

void send_sms_start(int *param_1,undefined4 *param_2)

{
  dlog("send_sms_start","send_sms.c",0xba,"start send sms, line:%d, num:%s",*param_1,
       *(undefined8 *)(param_2 + 6));
  if ((*(long *)(param_1 + 6) == 0) || (*(int *)(*(long *)(param_1 + 6) + 4) == param_2[1])) {
    param_1[1] = 1;
  }
  else {
    param_1[1] = 7;
    send_sms_do_last_send(param_1);
    param_1[1] = 1;
  }
  *(undefined4 **)(param_1 + 6) = param_2;
  param_1[4] = param_2[2] + *param_1;
  param_2[0xc] = *param_1;
  db_query("update sends set sending_line=%d where id=%d",*param_1,*param_2);
  param_1[0xb] = 3;
  send_sms_do_last_send(param_1);
  return;
}



