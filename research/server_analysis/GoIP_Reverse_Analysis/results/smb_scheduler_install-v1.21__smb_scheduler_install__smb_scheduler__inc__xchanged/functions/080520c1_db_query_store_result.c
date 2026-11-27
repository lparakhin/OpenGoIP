/* FUNCTION db_query_store_result @ 080520c1 */

DB_RES * db_query_store_result(char *fmt,...)

{
  undefined4 uVar1;
  undefined1 uStack00000008;
  DB_RES *local_828;
  char local_820 [2048];
  timeval local_20;
  timeval local_18;
  int local_10;
  DB_RES *local_c;
  int local_8;
  
                    /* Unresolved local var: int t@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: timeval t_start@[???]
                       Unresolved local var: timeval t_end@[???]
                       Unresolved local var: int t_cost@[???]
                       Unresolved local var: char[2048] query@[???]
                       Unresolved local var: va_list ap@[???] */
  memset(local_820,0,0x800);
  vsnprintf(local_820,0x800,fmt,&uStack00000008);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  local_10 = mysql_query(&conn,local_820);
  if (local_10 == 0) {
    local_c = (DB_RES *)mysql_store_result(&conn);
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_8 = local_20.tv_usec - local_18.tv_usec;
    if (local_8 < 0) {
      local_8 = local_8 + 1000000;
    }
    if (1000 < local_8) {
      WriteToLog("db_query_store_result","mysql.c",0x6c,"large query:%d",local_8);
    }
    WriteToLog("db_query_store_result","mysql.c",0x6d,"cost: %ldus, ok:[%s]",local_8,local_820);
    malloc_i = malloc_i + 1;
    dlog(0,"db_query_store_result","mysql.c",0x6e,"malloc:%d",malloc_i);
    local_828 = local_c;
  }
  else {
    uVar1 = mysql_error(&conn);
    WriteToLog("db_query_store_result","mysql.c",99,"mysql error [%s] %s",local_820,uVar1);
    local_828 = (DB_RES *)0x0;
  }
  return local_828;
}



