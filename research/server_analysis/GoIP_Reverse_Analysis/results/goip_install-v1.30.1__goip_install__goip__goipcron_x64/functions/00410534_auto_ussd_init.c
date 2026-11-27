/* FUNCTION auto_ussd_init @ 00410534 */

void auto_ussd_init(void)

{
  char *param3;
  int iVar1;
  time_t tVar2;
  char local_b8 [136];
  undefined8 *local_30;
  long local_28;
  uint local_1c;
  
  tVar2 = time((time_t *)0x0);
  local_1c = (uint)tVar2;
  local_28 = db_query_store_result("select id,crontime,next_time from auto_ussd");
  if (local_28 == 0) {
    printf("auto ussd init error !");
  }
  else {
    srand(local_1c);
    while( true ) {
      local_30 = (undefined8 *)db_fetch_row(local_28);
      if (local_30 == (undefined8 *)0x0) break;
      param3 = (char *)*local_30;
      iVar1 = rand();
      sprintf(local_b8,
              "update auto_ussd set next_time=\'%u\' where id=%s and (recharge_con_type=1 or recharge_con_type=0)"
              ,local_1c + iVar1 % 300 + 0x1e,param3);
      db_query(local_b8);
    }
    db_query("update recharge_card set used=0 where used=2");
    db_free_result(local_28);
    auto_check_time = local_1c;
    auto_recharge_init();
  }
  return;
}



