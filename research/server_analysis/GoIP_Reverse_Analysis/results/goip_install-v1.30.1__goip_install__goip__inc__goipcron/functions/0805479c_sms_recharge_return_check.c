/* FUNCTION sms_recharge_return_check @ 0805479c */

void sms_recharge_return_check(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char local_418 [512];
  char local_218 [512];
  undefined4 *local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  sprintf(local_218,"select card_id,goipid,prov from message where id=\'%d\' and card_id!=\'\'",
          param_1);
  local_14 = db_query_store_result(local_218);
  local_18 = (undefined4 *)mysql_fetch_row(local_14);
  if (local_18 != (undefined4 *)0x0) {
    local_10 = atoi((char *)*local_18);
    local_c = auto_recharge_sms_head;
    if (param_2 == 0) {
      sprintf(local_418,"update recharge_card set used=\'%d\' where id=%d",0,local_10);
      db_query(local_418);
    }
    else {
      sprintf(local_418,"update recharge_card set used=\'%d\' where id=%d",1,local_10);
      db_query(local_418);
      iVar1 = atoi((char *)local_18[1]);
      iVar2 = atoi((char *)local_18[2]);
      add_bal_cmd(iVar2,iVar1);
    }
    for (; local_c != 0; local_c = *(int *)(local_c + 0x74)) {
    }
  }
  return;
}



