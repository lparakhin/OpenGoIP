/* FUNCTION check_re @ 0805a87d */

void check_re(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char local_20c [512];
  undefined4 *local_c;
  undefined4 local_8;
  
  sprintf(local_20c,
          "select num,id from recharge_record where re_group_id=\'%d\' and result=0 order by `date` limit 1"
          ,param_1);
  local_8 = db_query_store_result(local_20c);
  local_c = (undefined4 *)mysql_fetch_row(local_8);
  if (local_c != (undefined4 *)0x0) {
    do_re(*local_c,param_2,param_3,param_4,param_1);
    db_free_result(local_8);
  }
  return;
}



