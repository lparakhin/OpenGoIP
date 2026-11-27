/* FUNCTION check_email_forward_sms @ 08058920 */

undefined4 check_email_forward_sms(int param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  char local_88c [1024];
  char local_48c [1024];
  char local_8c [128];
  int *local_c;
  int local_8;
  
  sprintf(local_8c,"GoIP(%s) received a SMS.",param_2);
  sprintf(local_88c,
          "select report_mail,fwd_mail_enable,report_http,fwd_http_enable,num from goip where id=%d"
          ,param_1);
  local_8 = db_query_store_result(local_88c);
  if (local_8 != 0) {
    local_c = (int *)mysql_fetch_row(local_8);
    if (local_c != (int *)0x0) {
      iVar1 = atoi((char *)local_c[1]);
      if (iVar1 == 1) {
        sprintf(local_48c,"GoIP(Id:%s,Number:%s) received a SMS.\nNumber:%s\nContent:%s",param_2,
                (char *)local_c[4],param_3,param_4);
        if ((*local_c == 0) || (*(char *)*local_c == '\0')) {
          send_mail(&DAT_080618fc,local_8c,local_48c);
        }
        else {
          send_mail(*local_c,local_8c,local_48c);
        }
      }
    }
  }
  if ((local_8 != 0) && (local_c != (int *)0x0)) {
    iVar1 = atoi((char *)local_c[3]);
    if ((iVar1 == 1) && ((local_c[2] != 0 && (*(char *)local_c[2] != '\0')))) {
      send_http(local_c[2],param_2,param_3,param_4);
    }
  }
  db_free_result(local_8);
  return 0;
}



