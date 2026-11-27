/* FUNCTION auto_ussd_update @ 0041063d */

void auto_ussd_update(void)

{
  time_t tVar1;
  char local_a8 [128];
  int local_28;
  uint local_24;
  undefined8 *local_20;
  long local_18;
  uint local_c;
  
  tVar1 = time((time_t *)0x0);
  local_c = (uint)tVar1;
  local_18 = db_query_store_result("select id,crontime,next_time from auto_ussd");
  if (local_18 == 0) {
    printf("auto ussd update error !");
  }
  else {
    while (local_20 = (undefined8 *)db_fetch_row(local_18), local_20 != (undefined8 *)0x0) {
      local_24 = atoi((char *)local_20[2]);
      local_28 = atoi((char *)local_20[1]);
      local_28 = local_28 * 0x3c;
      if (local_24 < local_c) {
        sprintf(local_a8,"update auto_ussd set next_time=\'%u\' where id=%s",local_c,
                (char *)*local_20);
        db_query(local_a8);
      }
    }
    db_free_result(local_18);
    auto_recharge_init();
  }
  return;
}



