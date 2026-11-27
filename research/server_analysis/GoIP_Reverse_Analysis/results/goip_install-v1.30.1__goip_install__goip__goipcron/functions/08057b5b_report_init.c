/* FUNCTION report_init @ 08057b5b */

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
    puVar3 = (undefined4 *)db_fetch_row(iVar2);
    if (puVar3 != (undefined4 *)0x0) {
      strncpy(&DAT_0805f91c,(char *)*puVar3,0x3f);
      report = tVar1;
      DAT_0805f904 = atoi((char *)puVar3[1]);
      iVar4 = atoi((char *)puVar3[2]);
      DAT_0805f908 = iVar4 * 0x3c;
      DAT_0805f90c = atoi((char *)puVar3[3]);
      iVar4 = atoi((char *)puVar3[4]);
      DAT_0805f910 = iVar4 * 0x3c;
      DAT_0805f914 = atoi((char *)puVar3[5]);
      DAT_0805f918 = atoi((char *)puVar3[6]);
      printf("report:%d %d %d %d %d %d\n",DAT_0805f904,DAT_0805f908,DAT_0805f90c,DAT_0805f910,
             DAT_0805f914,DAT_0805f918);
    }
    db_free_result(iVar2);
    local_24 = 0;
  }
  return local_24;
}



