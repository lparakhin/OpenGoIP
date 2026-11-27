/* FUNCTION reset_call_time_limit @ 0804c3fc */

void reset_call_time_limit(xchanged *xchanged,uint32_t s_id)

{
  char local_80c [2048];
  DB_RES *local_c;
  DB_ROW local_8;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: char[2048] buf@[???]
                       Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: uchar action@[???] */
  snprintf(local_80c,0x7ff,"update sim set remain_time=time_limit where sim_name=\'%d\'",s_id);
  db_query(local_80c);
  sprintf(local_80c,"insert into logs set sim_name=\'%d\', log=\'auto reset remain_time\'",s_id);
  db_query(local_80c);
  snprintf(local_80c,0x7ff,
           "select 1 as type,sim_name,sim_team_id,password,0,imei,remain_time,time_unit,imei_mode,no_ring_limit,no_answer_limit,short_call_limit,short_time,imsi,last_imei,remain_sms from sim left join sim_bank on sim.bank_name=sim_bank.name where sim_name=\'%d\' limit 1"
           ,s_id);
  local_c = db_query_store_result(local_80c);
  if (local_c != (DB_RES *)0x0) {
    local_8 = db_fetch_row(local_c);
    if (local_8 != (DB_ROW)0x0) {
      sendto_from_row(xchanged,local_8);
      builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
      xchanged->sendbuf[4] = 'S';
      *(uint32_t *)(xchanged->sendbuf + 8) = s_id;
      xchanged->sendlen = 0xc;
      sendto_cli(xchanged);
      db_free_result(local_c);
    }
  }
  return;
}



