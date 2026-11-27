/* FUNCTION remain_count_day_check @ 00411302 */

void remain_count_day_check(int param_1)

{
  char local_438 [32];
  undefined8 local_418;
  undefined8 local_410;
  undefined4 local_408;
  undefined1 local_404;
  int local_2c;
  undefined8 *local_28;
  undefined8 local_20;
  
  if (last_day_5745 == 0) {
    builtin_strncpy(local_438,"select this_day from system limi",0x20);
    local_418 = CONCAT44(local_418._4_4_,0x312074);
    local_20 = db_query_store_result(local_438);
    local_28 = (undefined8 *)db_fetch_row(local_20);
    if (local_28 != (undefined8 *)0x0) {
      last_day_5745 = atoi((char *)*local_28);
      dlog("remain_count_day_check","auto_ussd.c",0x40e,"this day is %d",last_day_5745);
      db_free_result(local_20);
    }
  }
  local_2c = param_1 / 0x15180;
  if (last_day_5745 != local_2c) {
    last_day_5745 = local_2c;
    dlog("remain_count_day_check","auto_ussd.c",0x415,"change day:%d",local_2c);
    builtin_strncpy(local_438,"update goip set remain_count_d=c",0x20);
    local_418 = 0x6d696c5f746e756f;
    local_410 = 0x45485720645f7469;
    local_408 = 0x31204552;
    local_404 = 0;
    db_query(local_438);
    sprintf(local_438,"update system set this_day=%d where 1",last_day_5745);
    db_query(local_438);
  }
  return;
}



