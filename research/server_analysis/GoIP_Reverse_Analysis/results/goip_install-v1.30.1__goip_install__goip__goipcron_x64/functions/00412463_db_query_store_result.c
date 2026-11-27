/* FUNCTION db_query_store_result @ 00412463 */

undefined8
db_query_store_result
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,char *param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined1 param_15)

{
  char in_AL;
  undefined8 uVar1;
  undefined4 uStack_1f4100;
  undefined4 uStack_1f40fc;
  undefined1 *puStack_1f40f8;
  undefined1 *puStack_1f40f0;
  char acStack_1f40e8 [2048000];
  timeval local_e8;
  timeval local_d8;
  undefined8 local_c8;
  int local_c0;
  int local_bc;
  undefined1 local_b8 [8];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  uStack_1f4100 = 8;
  uStack_1f40fc = 0x30;
  puStack_1f40f8 = &param_15;
  puStack_1f40f0 = local_b8;
  local_b0 = param_10;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  vsnprintf(acStack_1f40e8,0x1f4000,param_9,&uStack_1f4100);
  gettimeofday(&local_d8,(__timezone_ptr_t)0x0);
  local_c0 = mysql_query(conn,acStack_1f40e8);
  if (local_c0 == 0) {
    local_c8 = mysql_store_result(conn);
    gettimeofday(&local_e8,(__timezone_ptr_t)0x0);
    local_bc = (int)local_e8.tv_usec - (int)local_d8.tv_usec;
    if (local_bc < 0) {
      local_bc = local_bc + 1000000;
    }
    if (10000 < local_bc) {
      dlog("db_query_store_result","mysql.c",0x67,"large query:%d",local_bc);
    }
    dlog("db_query_store_result","mysql.c",0x68,"cost: %ldus, ok:[%s]",local_bc,acStack_1f40e8);
  }
  else {
    uVar1 = mysql_error(conn);
    dlog("db_query_store_result","mysql.c",0x5e,"mysql error [%s] %s",acStack_1f40e8,uVar1);
    local_c8 = 0;
  }
  return local_c8;
}



