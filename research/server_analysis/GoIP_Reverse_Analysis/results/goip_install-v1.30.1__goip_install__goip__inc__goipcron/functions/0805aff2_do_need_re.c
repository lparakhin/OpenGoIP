/* FUNCTION do_need_re @ 0805aff2 */

undefined4 do_need_re(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 local_534;
  char local_524 [64];
  undefined4 local_4e4 [16];
  char local_4a4 [1024];
  char local_a4 [64];
  char local_64 [64];
  int local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_14 = kahead;
  pcVar6 = local_64;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  memset(local_4a4,0,0x400);
  puVar5 = local_4e4;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  pcVar6 = local_524;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  sscanf(param_1,"need_recharge:%d;id:%64[^;];password:%64[^;];num:%64[^;]",&local_24,local_64,
         local_a4,local_4e4);
  for (; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[0x48]) {
    iVar3 = strcmp((char *)*local_14,local_64);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_14[4],local_a4);
      if (iVar3 == 0) break;
    }
  }
  if (local_14 == (undefined4 *)0x0) {
    puts("recvive error");
    sprintf(local_4a4,"need_recharge %d ERROR not find this id:%s, or password error",local_24,
            local_64);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a4;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a4,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
    local_534 = 0xffffffff;
  }
  else {
    sprintf(local_4a4,"need_recharge %d OK",local_24);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a4;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a4,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
    local_18 = db_query_store_result
                         ("select re_group_id,num,name from goip where id=\'%d\' and re_group_id!=0 and re_type=0"
                          ,local_14[1]);
    local_1c = (undefined4 *)mysql_fetch_row(local_18);
    if (local_1c == (undefined4 *)0x0) {
      db_free_result(local_18);
      local_534 = 0xffffffff;
    }
    else {
      local_20 = atoi((char *)*local_1c);
      strcpy(local_524,(char *)local_1c[2]);
      db_free_result(local_18);
      local_18 = db_query_store_result("select id from recharge_record where num=\'%s\'",local_4e4);
      local_1c = (undefined4 *)mysql_fetch_row(local_18);
      if (local_1c == (undefined4 *)0x0) {
        db_free_result(local_18);
        db_query("insert into recharge_record set num=\'%s\', be_name=\'%s\', re_group_id=\'%d\'",
                 local_4e4,local_524,local_20);
        check_re_be(local_20,local_4e4);
        local_534 = 0;
      }
      else {
        db_free_result(local_18);
        local_534 = 0xffffffff;
      }
    }
  }
  return local_534;
}



