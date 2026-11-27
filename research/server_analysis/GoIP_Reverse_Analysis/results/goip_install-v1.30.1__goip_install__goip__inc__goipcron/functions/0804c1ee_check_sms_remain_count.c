/* FUNCTION check_sms_remain_count @ 0804c1ee */

undefined4 check_sms_remain_count(int param_1)

{
  char local_418 [1024];
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_18 = 1;
  sprintf(local_418,"select remain_count,remain_count_d from goip where id=%d",*(int *)(param_1 + 4)
         );
  local_10 = db_query_store_result(local_418);
  local_14 = (undefined4 *)mysql_fetch_row(local_10);
  if (local_14 != (undefined4 *)0x0) {
    local_c = atoi((char *)*local_14);
    local_8 = atoi((char *)local_14[1]);
    if (local_c != -1) {
      local_c = local_c - *(int *)(param_1 + 0xac);
      if (local_c < 0) {
        local_c = 0;
      }
      if (0 < *(int *)(param_1 + 0xac)) {
        sprintf(local_418,"update goip set remain_count=%d where id=%d",local_c,
                *(int *)(param_1 + 4));
        db_query(local_418);
      }
      if (local_c == 0) {
        printf("GoIP Line(%s) remain count is down",(char *)(param_1 + 8));
        local_18 = 0;
      }
    }
    if (local_8 != -1) {
      local_8 = local_8 - *(int *)(param_1 + 0xac);
      if (local_8 < 1) {
        local_8 = 0;
      }
      if (0 < *(int *)(param_1 + 0xac)) {
        sprintf(local_418,"update goip set remain_count_d=%d where id=%d",local_8,
                *(int *)(param_1 + 4));
        db_query(local_418);
      }
      if (local_8 == 0) {
        printf("GoIP Line(%s) remain count of day is down",(char *)(param_1 + 8));
        local_18 = 0;
      }
    }
  }
  db_free_result(local_10);
  return local_18;
}



