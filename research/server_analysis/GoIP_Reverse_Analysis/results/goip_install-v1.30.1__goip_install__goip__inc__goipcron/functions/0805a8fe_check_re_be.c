/* FUNCTION check_re_be @ 0805a8fe */

void check_re_be(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char local_214 [512];
  undefined4 *local_14;
  undefined4 local_10;
  
  sprintf(local_214,
          "select id, provider,name from goip where re_group_id=\'%d\' and gsm_status=\'LOGIN\' and re_remain_count>0 and re_ing=0 and re_type=1 order by re_remain_count limit 1"
          ,param_1);
  local_10 = db_query_store_result(local_214);
  local_14 = (undefined4 *)mysql_fetch_row(local_10);
  if (local_14 != (undefined4 *)0x0) {
    iVar2 = atoi((char *)local_14[1]);
    uVar1 = local_14[2];
    iVar3 = atoi((char *)*local_14);
    do_re(param_2,iVar3,uVar1,iVar2,param_1);
    db_free_result(local_10);
  }
  return;
}



