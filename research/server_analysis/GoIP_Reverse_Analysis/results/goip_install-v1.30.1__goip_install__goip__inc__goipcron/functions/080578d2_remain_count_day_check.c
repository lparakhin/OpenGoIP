/* FUNCTION remain_count_day_check @ 080578d2 */

void remain_count_day_check(int param_1)

{
  char local_410 [1024];
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  if (last_day_6387 == 0) {
    builtin_strncpy(local_410,"select this_day from system limit 1",0x24);
    local_8 = db_query_store_result(local_410);
    local_c = (undefined4 *)mysql_fetch_row(local_8);
    if (local_c != (undefined4 *)0x0) {
      last_day_6387 = atoi((char *)*local_c);
      dlog("remain_count_day_check","auto_ussd.c",0x43c,"this day is %d",last_day_6387);
      db_free_result(local_8);
    }
  }
  local_10 = param_1 / 0x15180;
  if (last_day_6387 != local_10) {
    last_day_6387 = local_10;
    dlog("remain_count_day_check","auto_ussd.c",0x443,"change day:%d",local_10);
    builtin_strncpy(local_410,"update goip set remain_count_d=count_limit_d WHERE 1",0x35);
    db_query(local_410);
    sprintf(local_410,"update system set this_day=%d where 1",last_day_6387);
    db_query(local_410);
  }
  return;
}



