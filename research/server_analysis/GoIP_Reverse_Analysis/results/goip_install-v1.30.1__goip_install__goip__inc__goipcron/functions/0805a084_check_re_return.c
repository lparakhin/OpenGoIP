/* FUNCTION check_re_return @ 0805a084 */

void check_re_return(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                    undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_22c [20];
  char local_218 [512];
  undefined4 *local_18;
  undefined4 local_14;
  int local_10;
  
  local_14 = db_query_store_result
                       ("select recharge_record.id,goip.id,provider,dynamic_num from recharge_record left join recharge_group on recharge_group.id=recharge_record.re_group_id left join goip on goip.id=recharge_record.goip_id where goip_id=\'%d\' and result=100 and dynamic_num!=\'\' order by `date` desc limit 1"
                        ,param_1);
  local_18 = (undefined4 *)mysql_fetch_row(local_14);
  if (local_18 == (undefined4 *)0x0) {
    sprintf(local_218,
            "select return_num, ok_content, fail_content, recharge_record.id, recharge_group.id as group_id,goip.id as be_goip_id,num_bre,num_aft,recharge_record.num from recharge_record left join recharge_group on recharge_group.id=recharge_record.re_group_id left join goip on goip.num=recharge_record.num where goip_id=\'%d\' and (result=101 or result=100) order by `date` desc limit 1"
            ,param_1);
    local_14 = db_query_store_result(local_218);
    local_18 = (undefined4 *)mysql_fetch_row(local_14);
    if (local_18 != (undefined4 *)0x0) {
      iVar2 = strcmp(param_4,(char *)*local_18);
      if (iVar2 == 0) {
        iVar2 = find_str(param_5,local_18[1],local_18[8],local_18[6],local_18[7]);
        if (iVar2 == 0) {
          iVar2 = find_str(param_5,local_18[2],local_18[8],local_18[6],local_18[7]);
          if (iVar2 == 0) {
            dlog("check_re_return",&DAT_0805f13e,0xe1,&DAT_0805f2cf);
            db_free_result(local_14);
          }
          else {
            dlog("check_re_return",&DAT_0805f13e,0xd0,&DAT_0805f21e);
            iVar2 = atoi((char *)local_18[5]);
            background_cmd_calloc(iVar2,"disable_sim2",&DAT_0805ee7c,0);
            sprintf(local_218,"update recharge_record set result=400 where id=\'%s\'",
                    (char *)local_18[3]);
            db_free_result(local_14);
            db_query(local_218);
            local_14 = db_query_store_result
                                 ("select re_remain_count from goip where id=\'%d\' and re_type=1",
                                  param_1);
            local_18 = (undefined4 *)mysql_fetch_row(local_14);
            if (local_18 != (undefined4 *)0x0) {
              iVar2 = atoi((char *)*local_18);
              snprintf(local_22c,0x13,"%d",iVar2 + 10);
              background_cmd_calloc(param_1,"disable_sim2",local_22c,0);
              db_free_result(local_14);
            }
            sprintf(local_218,"update goip set re_ing=0,re_remain_count=0 where id=%d",param_1);
            db_query(local_218);
          }
        }
        else {
          local_10 = atoi((char *)local_18[4]);
          dlog("check_re_return",&DAT_0805f13e,0xc0,&DAT_0805f143);
          sprintf(local_218,"update recharge_record set result=200 where id=\'%s\'",
                  (char *)local_18[3]);
          db_query(local_218);
          sprintf(local_218,
                  "update goip set re_remain_count=re_remain_count-1,re_ing=0 where id=\'%d\'",
                  param_1);
          db_query(local_218);
          db_free_result(local_14);
          local_14 = db_query_store_result
                               ("select re_remain_count from goip where id=\'%d\' and re_type=1 and re_remain_count<=0"
                                ,param_1);
          local_18 = (undefined4 *)mysql_fetch_row(local_14);
          if (local_18 == (undefined4 *)0x0) {
            check_re(local_10,param_1,param_2,param_3);
          }
          else {
            background_cmd_calloc(param_1,"disable_sim2",&DAT_0805f21c,0);
            db_free_result(local_14);
          }
        }
      }
      else {
        dlog("check_re_return",&DAT_0805f13e,0xbb,"num error %s %s",param_4,*local_18);
        db_free_result(local_14);
      }
    }
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = (char *)local_18[3];
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar2 = strncmp(param_4,(char *)local_18[3],~uVar4 - 1);
    if (iVar2 == 0) {
      iVar2 = atoi((char *)local_18[2]);
      iVar3 = atoi((char *)local_18[1]);
      add_sms0(&DAT_0805ed38,param_4,iVar3,iVar2,0,2);
      db_query("update recharge_record set result=101 where id=\'%s\'",*local_18);
    }
    db_free_result(local_14);
  }
  return;
}



