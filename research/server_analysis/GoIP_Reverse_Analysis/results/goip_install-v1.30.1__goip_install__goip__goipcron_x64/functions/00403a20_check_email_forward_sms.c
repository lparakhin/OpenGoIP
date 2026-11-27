/* FUNCTION check_email_forward_sms @ 00403a20 */

undefined8 check_email_forward_sms(int param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  char local_898 [1024];
  char local_498 [1024];
  char local_98 [128];
  long local_18;
  long *local_10;
  
  sprintf(local_98,"GoIP(%s) received a SMS.",param_2);
  sprintf(local_898,
          "select report_mail,fwd_mail_enable,report_http,fwd_http_enable,num from goip where id=%d"
          ,param_1);
  local_18 = db_query_store_result(local_898);
  if (local_18 != 0) {
    local_10 = (long *)db_fetch_row(local_18);
    if (local_10 != (long *)0x0) {
      iVar1 = atoi((char *)local_10[1]);
      if (iVar1 == 1) {
        sprintf(local_498,"GoIP(Id:%s,Number:%s) received a SMS.\nNumber:%s\nContent:%s",param_2,
                (char *)local_10[4],param_3,param_4);
        if ((*local_10 == 0) || (*(char *)*local_10 == '\0')) {
          send_mail(&DAT_006184c0,local_98,local_498);
        }
        else {
          send_mail(*local_10,local_98,local_498);
        }
      }
    }
  }
  if ((local_18 != 0) && (local_10 != (long *)0x0)) {
    iVar1 = atoi((char *)local_10[3]);
    if ((iVar1 == 1) && ((local_10[2] != 0 && (*(char *)local_10[2] != '\0')))) {
      send_http(local_10[2],param_2,param_3,param_4);
    }
  }
  db_free_result(local_18);
  return 0;
}



