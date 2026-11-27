/* FUNCTION sms_recharge_return_check @ 0804ae40 */

void sms_recharge_return_check(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char local_420 [512];
  char local_220 [512];
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  sprintf(local_220,"select card_id,goipid,prov from message where id=\'%d\' and card_id!=\'\'",
          param_1);
  local_1c = db_query_store_result(local_220);
  local_20 = (undefined4 *)db_fetch_row(local_1c);
  if (local_20 == (undefined4 *)0x0) goto LAB_0804b137;
  local_18 = atoi((char *)*local_20);
  local_14 = auto_recharge_sms_head;
  if (param_2 == 0) {
    sprintf(local_420,"update recharge_card set used=\'%d\' where id=%d",0,local_18);
    db_query(local_420);
  }
  else {
    dlog("sms_recharge_return_check","auto_ussd.c",0x1c8,"SMS recharge ok, card_id:%d",local_18);
    sprintf(local_420,"update recharge_card set used=\'%d\' where id=%d",1,local_18);
    db_query(local_420);
    iVar1 = atoi((char *)local_20[1]);
    iVar2 = atoi((char *)local_20[2]);
    add_bal_cmd(iVar2,iVar1);
    for (; local_14 != 0; local_14 = *(int *)(local_14 + 0x78)) {
      if (*(int *)(local_14 + 4) == local_18) {
        local_10 = auto_recharge_head;
        goto LAB_0804b070;
      }
    }
  }
  goto LAB_0804b12c;
LAB_0804b070:
  if (local_10 == 0) goto LAB_0804b07a;
  uVar4 = *(undefined4 *)(local_10 + 0x72c);
  dlog("sms_recharge_return_check","auto_ussd.c",0x1d1,"tmp->auto_id:%d, now_recharge->id:%d",
       *(undefined4 *)(local_14 + 0xc),uVar4);
  if (*(int *)(local_14 + 0xc) == *(int *)(local_10 + 0x72c)) {
    if (*(int *)(local_10 + 0x740) != 0) {
      pcVar3 = local_420;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        pcVar3[0] = '\0';
        pcVar3[1] = '\0';
        pcVar3[2] = '\0';
        pcVar3[3] = '\0';
        pcVar3 = pcVar3 + 4;
      }
      sprintf(local_420,"%d",*(undefined4 *)(local_10 + 0x740));
      dlog("sms_recharge_return_check","auto_ussd.c",0x1d6,"recharge ok, set_exp_time:%d",
           *(undefined4 *)(local_10 + 0x740),uVar4);
      iVar1 = atoi((char *)local_20[1]);
      background_cmd_calloc(iVar1,"set_exp_time",local_420,0);
    }
    goto LAB_0804b07a;
  }
  local_10 = *(int *)(local_10 + 0x42c);
  goto LAB_0804b070;
LAB_0804b07a:
  dlog("sms_recharge_return_check","auto_ussd.c",0x1e5,"recharge ok, check reset_remain_time:%d",
       *(undefined4 *)(local_14 + 0x10));
  if (*(int *)(local_14 + 0x10) != 0) {
    iVar1 = atoi((char *)local_20[1]);
    background_cmd_calloc(iVar1,"reset_remain_time",0,0);
  }
LAB_0804b12c:
  del_recharge_sms(local_18);
LAB_0804b137:
  db_free_result(local_1c);
  return;
}



