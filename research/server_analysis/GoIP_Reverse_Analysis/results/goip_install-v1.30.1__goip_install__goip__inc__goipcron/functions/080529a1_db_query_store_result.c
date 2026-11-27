/* FUNCTION db_query_store_result @ 080529a1 */

undefined4 db_query_store_result(char *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 local_828;
  char local_820 [2048];
  timeval local_20;
  timeval local_18;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  vsnprintf(local_820,0x800,param_1,&param_2);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  local_10 = mysql_query(conn,local_820);
  if (local_10 == 0) {
    local_c = mysql_store_result(conn);
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_8 = local_20.tv_usec - local_18.tv_usec;
    if (local_8 < 0) {
      local_8 = local_8 + 1000000;
    }
    if (1000 < local_8) {
      dlog("db_query_store_result","mysql.c",0x62,"large query:%d",local_8);
    }
    dlog("db_query_store_result","mysql.c",99,"cost: %ldus, ok:[%s]",local_8,local_820);
    local_828 = local_c;
  }
  else {
    uVar1 = mysql_error(conn);
    dlog("db_query_store_result","mysql.c",0x59,"mysql error [%s] %s",local_820,uVar1);
    local_828 = 0;
  }
  return local_828;
}



