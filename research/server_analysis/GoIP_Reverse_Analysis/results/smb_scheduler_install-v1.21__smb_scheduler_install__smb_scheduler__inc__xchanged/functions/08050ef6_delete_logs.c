/* FUNCTION delete_logs @ 08050ef6 */

void delete_logs(xchanged *xchanged)

{
  time_t tVar1;
  timer_conflict *ptVar2;
  DB_RES *res;
  DB_ROW ppcVar3;
  int local_10;
  
                    /* Unresolved local var: int sock@[???]
                       Unresolved local var: int delete_time@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
  local_10 = 0x15180;
  tVar1 = time((time_t *)0x0);
  dlog(0,"delete_logs","bottom.c",0x5bb,"delete logs:%d",tVar1);
  if (xchanged->delete_logs_timer == (timer_conflict *)0x0) {
    ptVar2 = (timer_conflict *)_create_timer(86400000,xchanged,delete_logs,"delete_logs");
    xchanged->delete_logs_timer = ptVar2;
  }
  else {
    db_query("insert into logs set log=\'delete logs\'");
    db_query("delete from logs where datediff( now( ) , date ) >10");
  }
  res = db_query_store_result("SELECT 101100-UNIX_TIMESTAMP(NOW())+UNIX_TIMESTAMP(DATE(NOW()))");
  if (res != (DB_RES *)0x0) {
    ppcVar3 = db_fetch_row(res);
    if (ppcVar3 != (DB_ROW)0x0) {
      local_10 = atoi(*ppcVar3);
    }
  }
  if (res != (DB_RES *)0x0) {
    db_free_result(res);
  }
  tVar1 = time((time_t *)0x0);
  dlog(0,"delete_logs","bottom.c",0x5c6,"next delete time:%ds,%d",local_10,tVar1);
  if (0x15180 < local_10) {
    local_10 = local_10 + -0x15180;
  }
  set_timer_interval(xchanged->delete_logs_timer,local_10 * 1000);
  start_timer(xchanged->delete_logs_timer,1);
  return;
}



