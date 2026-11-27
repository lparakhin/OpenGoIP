/* FUNCTION do_recharge @ 08053105 */

undefined4
do_recharge(int param_1,int param_2,undefined4 param_3,int param_4,char *param_5,char *param_6,
           undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_2e0;
  char local_2c8 [160];
  char local_228 [512];
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  if (param_5 == (char *)0x0) {
    dlog("do_recharge","auto_ussd.c",0x74,"no cmd");
    local_2e0 = 0xffffffff;
  }
  else if ((param_1 == 1) && (param_4 == 0)) {
    dlog("do_recharge","auto_ussd.c",0x78,"no send goip id");
    local_2e0 = 0xffffffff;
  }
  else {
    if ((param_1 == 0) || (param_1 == 2)) {
      if (param_1 == 0) {
        local_24 = db_query_store_result
                             ("select id from goip where voip_state=\'IDLE\' and id=\'%d\'",param_2)
        ;
        iVar3 = db_num_rows(local_24);
        if (iVar3 < 1) {
          db_free_result(local_24);
          dlog("do_recharge","auto_ussd.c",0x80,"not find goip:%d or busy!",param_2);
          return 0xffffffff;
        }
        db_free_result(local_24);
        local_24 = 0;
      }
      sprintf(local_228,
              "select recharge_card.card,prov_id,goip.name,host,port,password,recharge_card.id as cid,group_id from recharge_card,goip where goip.provider=recharge_card.prov_id and used=0 and goip.id=\'%d\' order by use_time, recharge_card.id limit 1"
              ,param_2);
      local_24 = db_query_store_result(local_228);
      iVar3 = db_num_rows(local_24);
      if (iVar3 < 1) {
        db_free_result(local_24);
        dlog("do_recharge","auto_ussd.c",0x8a,"ERROR, can not find recharge card for goip_id:%d",
             param_2);
        return 0xffffffff;
      }
      local_28 = (undefined4 *)mysql_fetch_row(local_24);
      if (local_28 != (undefined4 *)0x0) {
        sprintf(local_228,
                "update recharge_card set used=2, goipid=\'%d\',use_time=now() where id=%s",param_2,
                (char *)local_28[6]);
        db_query(local_228);
        snprintf(local_2c8,0xa0,"%s%s%s",param_5,(char *)*local_28,param_6);
        if (param_1 == 2) {
          iVar3 = atoi((char *)local_28[8]);
          uVar1 = *local_28;
          iVar4 = atoi((char *)local_28[6]);
          add_recharge_sms(local_2c8,param_9,param_2,param_3,iVar4,uVar1,iVar3,0);
        }
        else {
          iVar3 = atoi((char *)local_28[7]);
          iVar4 = atoi((char *)local_28[6]);
          uVar1 = *local_28;
          iVar5 = atoi((char *)local_28[4]);
          uVar2 = local_28[3];
          iVar6 = atoi((char *)local_28[1]);
          auto_ussd_calloc(local_2c8,local_28[2],local_28[5],param_2,iVar6,uVar2,iVar5,2,uVar1,iVar4
                           ,param_7,param_8,iVar3,0,0,0,0,param_10,0);
        }
      }
      db_free_result(local_24);
    }
    else if (param_1 == 1) {
      if (param_4 == 0) {
        dlog("do_recharge","auto_ussd.c",0x9e,"no send goip id");
        return 0xffffffff;
      }
      sprintf(local_228,
              "select provider,name,host,port,password,group_id from goip where id=\'%d\' limit 1",
              param_4);
      local_24 = db_query_store_result(local_228);
      iVar3 = db_num_rows(local_24);
      if (iVar3 < 1) {
        db_free_result(local_24);
        dlog("do_recharge","auto_ussd.c",0xa5,"ERROR, can not find the recharge goip:%d",param_4);
        return 0xffffffff;
      }
      local_28 = (undefined4 *)mysql_fetch_row(local_24);
      if (local_28 != (undefined4 *)0x0) {
        sprintf(local_228,"select num,group_id from goip where id=\'%d\' limit 1",param_2);
        local_1c = db_query_store_result(local_228);
        iVar3 = db_num_rows(local_24);
        if (iVar3 < 1) {
          db_free_result(local_24);
          db_free_result(local_1c);
          dlog("do_recharge","auto_ussd.c",0xb0,"ERROR, can not find goip_id:%d",param_2);
          return 0xffffffff;
        }
        local_20 = (undefined4 *)mysql_fetch_row(local_1c);
        if (local_20 != (undefined4 *)0x0) {
          local_14 = 0;
          for (local_18 = auto_ussd_head; local_18 != 0; local_18 = *(int *)(local_18 + 0x454)) {
            if ((*(int *)(local_18 + 0x2e8) == 3) && (*(int *)(local_18 + 0x2d4) == param_2)) {
              local_14 = 1;
              break;
            }
          }
          if (local_14 == 0) {
            snprintf(local_2c8,0xa0,"%s%s%s",param_5,(char *)*local_20,param_6);
            iVar3 = atoi((char *)local_20[1]);
            iVar4 = atoi(*(char **)((int)local_28 + 0xc));
            local_18 = auto_ussd_calloc(local_2c8,*(undefined4 *)((int)local_28 + 4),
                                        *(undefined4 *)((int)local_28 + 0x10),param_4,param_3,
                                        *(undefined4 *)((int)local_28 + 8),iVar4,3,&DAT_0805d7df,0,
                                        param_7,param_8,iVar3,0,0,0,0,0,0);
            if (local_18 != 0) {
              *(int *)(local_18 + 0x2d4) = param_2;
              *(undefined4 *)(local_18 + 0x2dc) = param_3;
            }
          }
        }
        db_free_result(local_1c);
      }
      db_free_result(local_24);
    }
    local_2e0 = 0;
  }
  return local_2e0;
}



