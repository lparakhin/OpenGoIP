/* FUNCTION auto_ussd_init @ 08056b6f */

void auto_ussd_init(void)

{
  char *param3;
  int iVar1;
  char local_98 [128];
  uint local_18;
  undefined4 *local_14;
  int local_10;
  
  local_18 = time((time_t *)0x0);
  local_10 = db_query_store_result("select id,crontime,next_time from auto_ussd");
  if (local_10 == 0) {
    printf("auto ussd init error !");
  }
  else {
    srand(local_18);
    while( true ) {
      local_14 = (undefined4 *)mysql_fetch_row(local_10);
      if (local_14 == (undefined4 *)0x0) break;
      param3 = (char *)*local_14;
      iVar1 = rand();
      sprintf(local_98,
              "update auto_ussd set next_time=\'%u\' where id=%s and (recharge_con_type=1 or recharge_con_type=0)"
              ,iVar1 % 300 + local_18 + 0x1e,param3);
      db_query(local_98);
    }
    db_query("update recharge_card set used=0 where used=2");
    db_free_result(local_10);
    auto_check_time = local_18;
    auto_recharge_init();
  }
  return;
}



