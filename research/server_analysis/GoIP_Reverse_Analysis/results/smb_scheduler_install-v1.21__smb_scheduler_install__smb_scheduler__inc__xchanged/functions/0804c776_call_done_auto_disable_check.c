/* FUNCTION call_done_auto_disable_check @ 0804c776 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void call_done_auto_disable_check(int s_id,int m_id,int duration)

{
  int iVar1;
  char local_440 [1024];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  DB_RES *local_28;
  DB_ROW local_24;
  int local_1c;
  int local_18;
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* Unresolved local var: int asr_enable@[???]
                       Unresolved local var: int asr_c@[???]
                       Unresolved local var: int asr_limit@[???]
                       Unresolved local var: int acd_enable@[???]
                       Unresolved local var: int acd_c@[???]
                       Unresolved local var: int acd_limit@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: DB_ROW row2@[???]
                       Unresolved local var: char[1024] sql@[???] */
  memcpy(local_440,
         "select auto_disable_low_asr,auto_disable_asr_number,auto_disable_asr_threshold,auto_disable_low_acd,auto_disable_acd_number,auto_disable_acd_threshold from system"
         ,0xa3);
  local_28 = db_query_store_result(local_440);
  local_24 = db_fetch_row(local_28);
  if (local_24 != (DB_ROW)0x0) {
    local_40 = atoi(*local_24);
    local_3c = atoi(local_24[1]);
    local_38 = atoi(local_24[2]);
    local_34 = atoi(local_24[3]);
    local_30 = atoi(local_24[4]);
    local_2c = atoi(local_24[5]);
  }
  if (local_28 != (DB_RES *)0x0) {
    db_free_result(local_28);
  }
  local_28 = (DB_RES *)0x0;
  if ((((duration == 0) && (local_40 != 0)) && (0 < local_3c)) && (0 < local_38)) {
                    /* Unresolved local var: int call_c@[???]
                       Unresolved local var: int call_c_a@[???]
                       Unresolved local var: float asr_rate@[???] */
    local_1c = 0;
    local_18 = 0;
    sprintf(local_440,
            "select duration from call_record where dir=0 and duration>=0 and sim_name=\'%d\' and imsi=(select imsi from call_record where dir=0 and duration>=0 and sim_name=\'%d\'order by id desc limit 1) order by id desc limit %d"
            ,s_id,s_id,local_3c);
    local_28 = db_query_store_result(local_440);
    while (local_24 = db_fetch_row(local_28), local_24 != (DB_ROW)0x0) {
      iVar1 = atoi(*local_24);
      if (0 < iVar1) {
        local_1c = local_1c + 1;
      }
      local_18 = local_18 + 1;
    }
    if (local_28 != (DB_RES *)0x0) {
      db_free_result(local_28);
    }
    local_14 = (float)local_1c / (float)local_18;
    dlog(0,"call_done_auto_disable_check","bottom.c",0x1e5,"asr:%f, asr_limit:%d count:%d, asr_c:%d"
         ,(double)local_14,local_38,local_18,local_3c);
    if ((local_18 == local_3c) && (_DAT_0805c4a4 * local_14 < (float)local_38)) {
      sprintf(local_440,"update sim set dev_disable=1 where sim_name=\'%d\'",s_id);
      db_query(local_440);
      sprintf(local_440,
              "insert into logs set team_id=\'0\', sim_name=\'%d\', line_name=\'%d\',log=\'ASR of last %d calls is %.1f%% lower than %d%%, auto enable\', type=9"
              ,s_id,m_id,local_3c,(double)local_14,local_38);
      db_query(local_440);
    }
  }
  if (((0 < duration) && (local_34 != 0)) && ((0 < local_30 && (0 < local_2c)))) {
                    /* Unresolved local var: int call_c_a@[???]
                       Unresolved local var: int duration_a@[???]
                       Unresolved local var: int acd_hva@[???] */
    local_10 = 0;
    local_c = 0;
    sprintf(local_440,
            "select duration from call_record where dir=0 and duration>0 and sim_name=\'%d\' and imsi=(select imsi from call_record where dir=0 and duration>=0 and sim_name=\'%d\' order by id desc limit 1) order by id desc limit %d"
            ,s_id,s_id,local_30);
    local_28 = db_query_store_result(local_440);
    while (local_24 = db_fetch_row(local_28), local_24 != (DB_ROW)0x0) {
      iVar1 = atoi(*local_24);
      local_c = local_c + iVar1;
      local_10 = local_10 + 1;
    }
    if (local_28 != (DB_RES *)0x0) {
      db_free_result(local_28);
    }
    local_8 = local_c / local_10;
    dlog(0,"call_done_auto_disable_check","bottom.c",0x1f8,
         "acd:%ds, acd_limit:%ds count:%d, acd_c:%d",local_8,local_2c,local_10,local_30);
    if ((local_10 == local_30) && (local_8 < local_2c)) {
      sprintf(local_440,"update sim set dev_disable=1 where sim_name=\'%d\'",s_id);
      db_query(local_440);
      sprintf(local_440,
              "insert into logs set team_id=\'0\', sim_name=\'%d\', line_name=\'%d\',log=\'ASD of last %d calls is %dS less than %dS, auto enable\', type=9"
              ,s_id,m_id,local_30,local_8,local_2c);
      db_query(local_440);
    }
  }
  return;
}



