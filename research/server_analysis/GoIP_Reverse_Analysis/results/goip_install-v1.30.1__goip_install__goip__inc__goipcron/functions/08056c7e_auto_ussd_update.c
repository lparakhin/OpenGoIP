/* FUNCTION auto_ussd_update @ 08056c7e */

void auto_ussd_update(void)

{
  char local_98 [128];
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_18 = time((time_t *)0x0);
  local_8 = db_query_store_result("select id,crontime,next_time from auto_ussd");
  if (local_8 == 0) {
    printf("auto ussd update error !");
  }
  else {
    while( true ) {
      local_c = (undefined4 *)mysql_fetch_row(local_8);
      if (local_c == (undefined4 *)0x0) break;
      local_14 = atoi((char *)local_c[2]);
      local_10 = atoi((char *)local_c[1]);
      local_10 = local_10 * 0x3c;
      if (local_14 < local_18) {
        sprintf(local_98,"update auto_ussd set next_time=\'%u\' where id=%s",local_18,
                (char *)*local_c);
        db_query(local_98);
      }
    }
    db_free_result(local_8);
    auto_recharge_init();
  }
  return;
}



