/* FUNCTION set_imei @ 0804cb6e */

void set_imei(int s_id,char *imei,int line_name)

{
  char local_40c [1024];
  DB_RES *local_c;
  DB_ROW local_8;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: char[1024] buf@[???] */
  sprintf(local_40c,"update sim set imei=\'%s\' where sim_name=\'%d\'",imei,s_id);
  db_query(local_40c);
  memset(xchanged->sendbuf,0,0x800);
  sprintf(local_40c,
          "select 1 as type,sim_name,sim_team_id,password,0,imei,remain_time,time_unit,imei_mode,no_ring_limit,no_answer_limit,short_call_limit,short_time,imsi,last_imei,remain_sms from sim left join sim_bank on sim.bank_name=sim_bank.name where sim_name=\'%d\'"
          ,s_id);
  local_c = db_query_store_result(local_40c);
  if (local_c != (DB_RES *)0x0) {
    local_8 = db_fetch_row(local_c);
    if (local_8 != (DB_ROW)0x0) {
      sendto_from_row(xchanged,local_8);
      db_free_result(local_c);
    }
  }
  return;
}



