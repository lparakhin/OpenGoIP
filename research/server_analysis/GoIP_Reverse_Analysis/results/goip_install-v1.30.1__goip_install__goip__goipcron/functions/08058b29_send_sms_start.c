/* FUNCTION send_sms_start @ 08058b29 */

void send_sms_start(int *param_1,undefined4 *param_2)

{
  dlog("send_sms_start","send_sms.c",0xba,"start send sms, line:%d, num:%s",*param_1,param_2[6]);
  if ((param_1[5] == 0) || (*(int *)(param_1[5] + 4) == param_2[1])) {
    param_1[1] = 1;
  }
  else {
    param_1[1] = 7;
    send_sms_do_last_send(param_1);
    param_1[1] = 1;
  }
  param_1[5] = (int)param_2;
  param_1[4] = param_2[2] + *param_1;
  param_2[0xb] = *param_1;
  db_query("update sends set sending_line=%d where id=%d",*param_1,*param_2);
  param_1[8] = 3;
  send_sms_do_last_send(param_1);
  return;
}



