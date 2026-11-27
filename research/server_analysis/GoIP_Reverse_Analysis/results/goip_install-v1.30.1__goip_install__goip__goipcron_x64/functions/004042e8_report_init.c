/* FUNCTION report_init @ 004042e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 report_init(void)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  uVar2 = time((time_t *)0x0);
  lVar3 = db_query_store_result
                    (
                    "select report_mail,email_report_gsm_logout_enable,email_report_gsm_logout_time_limit,email_report_reg_logout_enable,email_report_reg_logout_time_limit,email_report_remain_timeout_enable,email_forward_sms_enable from system"
                    );
  if (lVar3 == 0) {
    printf(" init error !");
    uVar4 = 0xffffffff;
  }
  else {
    puVar5 = (undefined8 *)db_fetch_row(lVar3);
    if (puVar5 != (undefined8 *)0x0) {
      strncpy(&DAT_006184c0,(char *)*puVar5,0x3f);
      report = uVar2 & 0xffffffff;
      DAT_006184a8 = atoi((char *)puVar5[1]);
      iVar1 = atoi((char *)puVar5[2]);
      DAT_006184ac = iVar1 * 0x3c;
      DAT_006184b0 = atoi((char *)puVar5[3]);
      iVar1 = atoi((char *)puVar5[4]);
      DAT_006184b4 = iVar1 * 0x3c;
      DAT_006184b8 = atoi((char *)puVar5[5]);
      _DAT_006184bc = atoi((char *)puVar5[6]);
      printf("report:%d %d %d %d %d %d\n",DAT_006184a8,DAT_006184ac,DAT_006184b0,DAT_006184b4,
             DAT_006184b8,_DAT_006184bc);
    }
    db_free_result(lVar3);
    uVar4 = 0;
  }
  return uVar4;
}



