/* FUNCTION month_reset_check @ 0804ac6c */

void month_reset_check(xchanged *xchanged)

{
  DB_RES *pDVar1;
  int iVar2;
  DB_ROW ppcVar3;
  int local_14;
  
                    /* Unresolved local var: int next_time@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
  local_14 = 0x15180;
  pDVar1 = db_query_store_result
                     (
                     "select sim_name from sim  where month_limit_time>0 and if(`month_last_reset_time`<if(day(curdate())< (`month_reset_day`), date_add(date_add(curdate(), interval - day(curdate()) + (`month_reset_day`) day), interval - 1 month), date_add(curdate(), interval - day(curdate()) +(`month_reset_day`) day)), 1, 0) "
                     );
  while( true ) {
    ppcVar3 = db_fetch_row(pDVar1);
    if (ppcVar3 == (DB_ROW)0x0) break;
                    /* Unresolved local var: int sim_name@[???] */
    iVar2 = atoi(*ppcVar3);
    db_query("insert into logs set sim_name=\'%d\', log=\'auto reset month remain\'",iVar2);
  }
  db_free_result(pDVar1);
  db_query(
          "update sim set month_remain_time=if(month_limit_time=-1, -1, month_limit_time*60), month_last_reset_time=now() where month_limit_time>0 and if(`month_last_reset_time`<if(day(curdate())< (`month_reset_day`), date_add(date_add(curdate(), interval - day(curdate()) + (`month_reset_day`) day), interval - 1 month), date_add(curdate(), interval - day(curdate()) +(`month_reset_day`) day)), 1, 0) "
          );
  pDVar1 = db_query_store_result("SELECT 86410-UNIX_TIMESTAMP(NOW())+UNIX_TIMESTAMP(DATE(NOW()))");
  if (pDVar1 != (DB_RES *)0x0) {
    ppcVar3 = db_fetch_row(pDVar1);
    if (ppcVar3 != (DB_ROW)0x0) {
      local_14 = atoi(*ppcVar3);
      db_free_result(pDVar1);
    }
  }
  dlog(0,"month_reset_check","auto_reset_remain.c",0x1f,"month next time:%d",local_14);
  if (month_limit_timer == (timer *)0x0) {
    month_limit_timer =
         (timer *)_create_timer(local_14 * 1000,xchanged,month_reset_check,"month_reset_check");
  }
  else {
    pDVar1 = db_query_store_result
                       (
                       "select 4 as type,sim_name,dev_disable,month_remain_time from sim where day(month_last_reset_time)=day(curdate())"
                       );
    if (pDVar1 != (DB_RES *)0x0) {
      ppcVar3 = db_fetch_row(pDVar1);
      if (ppcVar3 != (DB_ROW)0x0) {
        sendto_from_row(xchanged,ppcVar3);
        db_free_result(pDVar1);
      }
    }
    set_timer_interval(month_limit_timer,local_14 * 1000);
  }
  start_timer(month_limit_timer,1);
  return;
}



