/* FUNCTION check_sms_remain_count @ 0040715e */

undefined4 check_sms_remain_count(long param_1)

{
  char local_428 [1024];
  undefined8 *local_28;
  undefined8 local_20;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_c = 1;
  sprintf(local_428,"select remain_count,remain_count_d from goip where id=%d",*(int *)(param_1 + 8)
         );
  local_20 = db_query_store_result(local_428);
  local_28 = (undefined8 *)db_fetch_row(local_20);
  if (local_28 != (undefined8 *)0x0) {
    local_10 = atoi((char *)*local_28);
    local_14 = atoi((char *)local_28[1]);
    if (local_10 != -1) {
      local_10 = local_10 - *(int *)(param_1 + 0xbc);
      if (local_10 < 0) {
        local_10 = 0;
      }
      if (0 < *(int *)(param_1 + 0xbc)) {
        sprintf(local_428,"update goip set remain_count=%d where id=%d",local_10,
                *(int *)(param_1 + 8));
        db_query(local_428);
      }
      if (local_10 == 0) {
        printf("GoIP Line(%s) remain count is down",(char *)(param_1 + 0xc));
        local_c = 0;
      }
    }
    if (local_14 != -1) {
      local_14 = local_14 - *(int *)(param_1 + 0xbc);
      if (local_14 < 1) {
        local_14 = 0;
      }
      if (0 < *(int *)(param_1 + 0xbc)) {
        sprintf(local_428,"update goip set remain_count_d=%d where id=%d",local_14,
                *(int *)(param_1 + 8));
        db_query(local_428);
      }
      if (local_14 == 0) {
        printf("GoIP Line(%s) remain count of day is down",(char *)(param_1 + 0xc));
        local_c = 0;
      }
    }
  }
  db_free_result(local_20);
  return local_c;
}



