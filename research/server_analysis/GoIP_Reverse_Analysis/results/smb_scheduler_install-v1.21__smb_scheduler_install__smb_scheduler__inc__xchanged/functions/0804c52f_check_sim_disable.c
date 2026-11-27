/* FUNCTION check_sim_disable @ 0804c52f */

void check_sim_disable(xchanged *xchanged,uint32_t s_id)

{
  DB_RES *res;
  DB_ROW row;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
  res = db_query_store_result
                  ("select 4 as type,sim_name,dev_disable,month_remain_time from sim where sim_name=\'%d\'"
                   ,s_id);
  if (res != (DB_RES *)0x0) {
    row = db_fetch_row(res);
    if (row != (DB_ROW)0x0) {
      sendto_from_row(xchanged,row);
      db_free_result(res);
    }
  }
  return;
}



