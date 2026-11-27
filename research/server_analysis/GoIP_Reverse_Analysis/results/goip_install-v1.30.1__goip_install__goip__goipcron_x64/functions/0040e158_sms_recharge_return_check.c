/* FUNCTION sms_recharge_return_check @ 0040e158 */

void sms_recharge_return_check(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char local_438 [512];
  char local_238 [516];
  int local_34;
  undefined8 *local_30;
  undefined8 local_28;
  long local_20;
  
  sprintf(local_238,"select card_id,goipid,prov from message where id=\'%d\' and card_id!=\'\'",
          param_1);
  local_28 = db_query_store_result(local_238);
  local_30 = (undefined8 *)db_fetch_row(local_28);
  if (local_30 != (undefined8 *)0x0) {
    local_34 = atoi((char *)*local_30);
    local_20 = auto_recharge_sms_head;
    if (param_2 == 0) {
      sprintf(local_438,"update recharge_card set used=\'%d\' where id=%d",0,local_34);
      db_query(local_438);
    }
    else {
      sprintf(local_438,"update recharge_card set used=\'%d\' where id=%d",1,local_34);
      db_query(local_438);
      iVar1 = atoi((char *)local_30[1]);
      iVar2 = atoi((char *)local_30[2]);
      add_bal_cmd(iVar2,iVar1);
    }
    for (; local_20 != 0; local_20 = *(long *)(local_20 + 0x78)) {
    }
  }
  return;
}



