/* FUNCTION check_re_timeout @ 08059a04 */

void check_re_timeout(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char cStack_c31;
  undefined4 local_c30;
  undefined4 local_c2c;
  undefined4 local_c28;
  undefined4 local_c24;
  undefined4 local_c20;
  char local_c1c [1024];
  char local_81c [1023];
  char acStack_41d [1025];
  undefined4 *local_1c;
  undefined4 local_18;
  time_t local_14;
  int local_10;
  
  memset(acStack_41d + 1,0,0x400);
  memset(local_81c,0,0x400);
  memset(local_c1c,0,0x400);
  local_18 = 0;
  local_14 = time((time_t *)0x0);
  local_10 = 0;
  if (last_time_4699 == 0) {
    last_time_4699 = time((time_t *)0x0);
  }
  else if (last_time_4699 + 5 <= local_14) {
    last_time_4699 = local_14;
    local_18 = db_query_store_result
                         (
                         "select recharge_record.id,goip_id,provider,fixed_num from recharge_record left join recharge_group on recharge_group.id=recharge_record.re_group_id left join goip on goip.id=recharge_record.goip_id where fixed_num!=\'\' and result=100 and `date`<(now()-INTERVAL 15 SECOND) limit 80"
                         );
    while( true ) {
      local_1c = (undefined4 *)mysql_fetch_row(local_18);
      if (local_1c == (undefined4 *)0x0) break;
      iVar3 = atoi((char *)local_1c[2]);
      iVar2 = atoi((char *)local_1c[1]);
      add_sms0(&DAT_0805ed38,local_1c[3],iVar2,iVar3,0,2);
      db_query("update recharge_record set result=101 where id=\'%s\'",*local_1c);
    }
    db_free_result(local_18);
    local_18 = db_query_store_result
                         (
                         "select recharge_record.id,goip_id,recharge_record.num,recharge_record.re_group_id,re_remain_count from recharge_record left join goip on goip.id=recharge_record.goip_id where (result=100 or result=101) and `date`<(now()-INTERVAL 360 SECOND) limit 80"
                         );
    while( true ) {
      local_1c = (undefined4 *)mysql_fetch_row(local_18);
      if (local_1c == (undefined4 *)0x0) break;
      local_c30 = 0;
      local_c2c = 0;
      local_c28 = 0;
      local_c24 = 0;
      local_c20 = 0;
      if ((acStack_41d[1] != '\0') && (*(char *)*local_1c != '\0')) {
        pcVar5 = acStack_41d;
        uVar4 = 0xffffffff;
        do {
          pcVar5 = pcVar5 + 1;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
        } while (*pcVar5 != '\0');
        (local_81c + ~uVar4 + 0x3ff)[0] = ',';
        (local_81c + ~uVar4 + 0x3ff)[1] = '\0';
      }
      strcat(acStack_41d + 1,(char *)*local_1c);
      if ((local_81c[0] != '\0') && (*(char *)local_1c[2] != '\0')) {
        strcat(local_81c,",");
      }
      strcat(local_81c,(char *)local_1c[2]);
      if ((local_c1c[0] != '\0') && (*(char *)local_1c[1] != '\0')) {
        strcat(local_c1c,",");
      }
      strcat(local_c1c,(char *)local_1c[1]);
      if (local_1c[4] != 0) {
        iVar3 = atoi((char *)local_1c[4]);
        uVar4 = 0xffffffff;
        pcVar5 = (char *)&local_c30;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        snprintf(local_c1c + (~uVar4 - 0x15),9,"%d",iVar3 + 10);
      }
      iVar3 = atoi((char *)local_1c[1]);
      background_cmd_calloc(iVar3,"disable_sim2",&local_c30,0);
      local_10 = local_10 + 1;
    }
    if (0 < local_10) {
      save_error(acStack_41d + 1,local_81c,local_c1c,&DAT_0805ee7c);
    }
    db_free_result(local_18);
    check_re_all();
  }
  return;
}



