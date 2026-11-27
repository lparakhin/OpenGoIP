/* FUNCTION do_re_ok @ 0805acd1 */

void do_re_ok(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *local_4f4;
  undefined4 local_4e8 [16];
  char local_4a8 [1024];
  char local_a8 [64];
  char local_68 [64];
  int local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  
  local_1c = kahead;
  pcVar6 = local_68;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  memset(local_4a8,0,0x400);
  puVar5 = local_4e8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  sscanf(param_1,"recharge_ok:%d;id:%64[^;];password:%64[^;];num:%64[^;]",&local_28,local_68,
         local_a8,local_4e8);
  for (; local_1c != (undefined4 *)0x0; local_1c = (undefined4 *)local_1c[0x48]) {
    iVar3 = strcmp((char *)*local_1c,local_68);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_1c[4],local_a8);
      if (iVar3 == 0) break;
    }
  }
  if (local_1c == (undefined4 *)0x0) {
    puts("recvive error");
    sprintf(local_4a8,"recharge_ok %d ERROR not find this id:%s, or password error",local_28,
            local_68);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a8,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    sprintf(local_4a8,"recharge_ok %d OK",local_28);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a8,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
    local_20 = db_query_store_result
                         ("select id,goip_id,result from recharge_record where num=\'%s\' and (result=100 or result=101 or result=400)"
                          ,local_4e8);
    local_24 = (undefined4 *)mysql_fetch_row(local_20);
    if (local_24 != (undefined4 *)0x0) {
      local_18 = atoi((char *)local_24[1]);
      local_14 = atoi((char *)local_24[2]);
      db_query("update recharge_record set result=600 where id=\'%s\'",*local_24);
      if (local_14 == 400) {
        local_4f4 = "re_ing";
      }
      else {
        local_4f4 = "0";
      }
      db_query("update goip set re_remain_count=re_remain_count-1,re_ing=%s where id=\'%d\'",
               local_4f4,local_18);
      db_free_result(local_20);
      local_20 = db_query_store_result
                           ("select re_remain_count from goip where id=\'%d\' and re_type=1 and re_remain_count<=0 and re_ing=0"
                            ,local_18);
      local_24 = (undefined4 *)mysql_fetch_row(local_20);
      if (local_24 != (undefined4 *)0x0) {
        background_cmd_calloc(local_18,"disable_sim2",&DAT_0805f21c,0);
        db_free_result(local_20);
      }
    }
  }
  return;
}



