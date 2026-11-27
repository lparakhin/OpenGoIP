/* FUNCTION report_init @ 080592db */

undefined4 report_init(void)

{
  time_t tVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_24;
  
  tVar1 = time((time_t *)0x0);
  iVar2 = db_query_store_result
                    (
                    "select report_mail,email_report_gsm_logout_enable,email_report_gsm_logout_time_limit,email_report_reg_logout_enable,email_report_reg_logout_time_limit,email_report_remain_timeout_enable,email_forward_sms_enable from system"
                    );
  if (iVar2 == 0) {
    printf(" init error !");
    local_24 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)mysql_fetch_row(iVar2);
    if (puVar3 != (undefined4 *)0x0) {
      strncpy(&DAT_080618fc,(char *)*puVar3,0x3f);
      report = tVar1;
      DAT_080618e4 = atoi((char *)puVar3[1]);
      iVar4 = atoi((char *)puVar3[2]);
      DAT_080618e8 = iVar4 * 0x3c;
      DAT_080618ec = atoi((char *)puVar3[3]);
      iVar4 = atoi((char *)puVar3[4]);
      DAT_080618f0 = iVar4 * 0x3c;
      DAT_080618f4 = atoi((char *)puVar3[5]);
      DAT_080618f8 = atoi((char *)puVar3[6]);
      printf("report:%d %d %d %d %d %d\n",DAT_080618e4,DAT_080618e8,DAT_080618ec,DAT_080618f0,
             DAT_080618f4,DAT_080618f8);
    }
    db_free_result(iVar2);
    local_24 = 0;
  }
  return local_24;
}



