/* FUNCTION db_query_store_result @ 08056cc6 */

undefined4 db_query_store_result(char *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_1f4028;
  char acStack_1f4020 [2048000];
  timeval local_20;
  timeval local_18;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  vsnprintf(acStack_1f4020,0x1f4000,param_1,&param_2);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  local_10 = mysql_query(conn,acStack_1f4020);
  if (local_10 == 0) {
    local_c = mysql_store_result(conn);
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_8 = local_20.tv_usec - local_18.tv_usec;
    if (local_8 < 0) {
      local_8 = local_8 + 1000000;
    }
    if (10000 < local_8) {
      dlog("db_query_store_result","mysql.c",0x67,"large query:%d",local_8);
    }
    dlog("db_query_store_result","mysql.c",0x68,"cost: %ldus, ok:[%s]",local_8,acStack_1f4020);
    uStack_1f4028 = local_c;
  }
  else {
    uVar1 = mysql_error(conn);
    dlog("db_query_store_result","mysql.c",0x5e,"mysql error [%s] %s",acStack_1f4020,uVar1);
    uStack_1f4028 = 0;
  }
  return uStack_1f4028;
}



