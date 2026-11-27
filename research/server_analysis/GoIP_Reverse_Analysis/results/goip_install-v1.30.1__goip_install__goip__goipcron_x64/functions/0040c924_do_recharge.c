/* FUNCTION do_recharge @ 0040c924 */

undefined8
do_recharge(int param_1,int param_2,undefined4 param_3,int param_4,char *param_5,char *param_6,
           undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined4 param_10)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char local_308 [160];
  char local_268 [512];
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  int local_44;
  long local_40;
  
  if (param_5 == (char *)0x0) {
    dlog("do_recharge","auto_ussd.c",0x75,"no cmd");
    uVar6 = 0xffffffff;
  }
  else if ((param_1 == 1) && (param_4 == 0)) {
    dlog("do_recharge","auto_ussd.c",0x79,"no send goip id");
    uVar6 = 0xffffffff;
  }
  else {
    if ((param_1 == 0) || (param_1 == 2)) {
      if (param_1 == 0) {
        local_50 = db_query_store_result
                             ("select id from goip where voip_state=\'IDLE\' and id=\'%d\'",param_2)
        ;
        iVar2 = db_num_rows(local_50);
        if (iVar2 < 1) {
          db_free_result(local_50);
          dlog("do_recharge","auto_ussd.c",0x83,"not find goip:%d or busy!",param_2);
          return 0xffffffff;
        }
        db_free_result(local_50);
        local_50 = 0;
      }
      sprintf(local_268,
              "select recharge_card.card,prov_id,goip.name,host,port,password,recharge_card.id as cid,group_id from recharge_card,goip where goip.provider=recharge_card.prov_id and used=0 and goip.id=\'%d\' order by use_time, recharge_card.id limit 1"
              ,param_2);
      local_50 = db_query_store_result(local_268);
      iVar2 = db_num_rows(local_50);
      if (iVar2 < 1) {
        db_free_result(local_50);
        dlog("do_recharge","auto_ussd.c",0x8d,"ERROR, can not find recharge card for goip_id:%d",
             param_2);
        return 0xffffffff;
      }
      local_58 = (undefined8 *)db_fetch_row(local_50);
      if (local_58 != (undefined8 *)0x0) {
        sprintf(local_268,
                "update recharge_card set used=2, goipid=\'%d\',use_time=now() where id=%s",param_2,
                (char *)local_58[6]);
        db_query(local_268);
        snprintf(local_308,0xa0,"%s%s%s",param_5,(char *)*local_58,param_6);
        if (param_1 == 2) {
          iVar2 = atoi((char *)local_58[8]);
          uVar6 = *local_58;
          iVar3 = atoi((char *)local_58[6]);
          add_recharge_sms(local_308,param_9,param_2,param_3,iVar3,uVar6,iVar2,0);
        }
        else {
          iVar2 = atoi((char *)local_58[7]);
          iVar3 = atoi((char *)local_58[6]);
          uVar6 = *local_58;
          iVar4 = atoi((char *)local_58[4]);
          uVar1 = local_58[3];
          iVar5 = atoi((char *)local_58[1]);
          auto_ussd_calloc(local_308,local_58[2],local_58[5],param_2,iVar5,uVar1,iVar4,2,uVar6,iVar3
                           ,param_7,param_8,iVar2,0,0,0,0,param_10,0);
        }
      }
      db_free_result(local_50);
    }
    else if (param_1 == 1) {
      if (param_4 == 0) {
        dlog("do_recharge","auto_ussd.c",0xa1,"no send goip id");
        return 0xffffffff;
      }
      sprintf(local_268,
              "select provider,name,host,port,password,group_id from goip where id=\'%d\' limit 1",
              param_4);
      local_50 = db_query_store_result(local_268);
      iVar2 = db_num_rows(local_50);
      if (iVar2 < 1) {
        db_free_result(local_50);
        dlog("do_recharge","auto_ussd.c",0xa8,"ERROR, can not find the recharge goip:%d",param_4);
        return 0xffffffff;
      }
      local_58 = (undefined8 *)db_fetch_row(local_50);
      if (local_58 != (undefined8 *)0x0) {
        sprintf(local_268,"select num,group_id from goip where id=\'%d\' limit 1",param_2);
        local_60 = db_query_store_result(local_268);
        iVar2 = db_num_rows(local_50);
        if (iVar2 < 1) {
          db_free_result(local_50);
          db_free_result(local_60);
          dlog("do_recharge","auto_ussd.c",0xb3,"ERROR, can not find goip_id:%d",param_2);
          return 0xffffffff;
        }
        local_68 = (undefined8 *)db_fetch_row(local_60);
        if (local_68 != (undefined8 *)0x0) {
          local_44 = 0;
          for (local_40 = auto_ussd_head; local_40 != 0; local_40 = *(long *)(local_40 + 0x458)) {
            if ((*(int *)(local_40 + 0x2e8) == 3) && (*(int *)(local_40 + 0x2d4) == param_2)) {
              local_44 = 1;
              break;
            }
          }
          if (local_44 == 0) {
            snprintf(local_308,0xa0,"%s%s%s",param_5,(char *)*local_68,param_6);
            iVar2 = atoi((char *)local_68[1]);
            iVar3 = atoi(*(char **)((long)local_58 + 0x18));
            local_40 = auto_ussd_calloc(local_308,*(undefined8 *)((long)local_58 + 8),
                                        *(undefined8 *)((long)local_58 + 0x20),param_4,param_3,
                                        *(undefined8 *)((long)local_58 + 0x10),iVar3,3,&DAT_0041578f
                                        ,0,param_7,param_8,iVar2,0,0,0,0,0,0);
            if (local_40 != 0) {
              *(int *)(local_40 + 0x2d4) = param_2;
              *(undefined4 *)(local_40 + 0x2dc) = param_3;
            }
          }
        }
        db_free_result(local_60);
      }
      db_free_result(local_50);
    }
    uVar6 = 0;
  }
  return uVar6;
}



