/* FUNCTION do_num_iccid @ 0805aa05 */

void do_num_iccid(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 local_520 [16];
  undefined4 local_4e0 [16];
  char local_4a0 [1024];
  char local_a0 [64];
  char local_60 [64];
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_14 = kahead;
  pcVar6 = local_60;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  memset(local_4a0,0,0x400);
  puVar5 = local_4e0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = local_520;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  sscanf(param_1,"NUM_ICCID:%d;id:%64[^;];password:%64[^;];num:%64[^;];iccid:%64[0-9]",&local_20,
         local_60,local_a0,local_4e0,local_520);
  for (; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[0x48]) {
    iVar3 = strcmp((char *)*local_14,local_60);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_14[4],local_a0);
      if (iVar3 == 0) break;
    }
  }
  if (local_14 == (undefined4 *)0x0) {
    puts("recvive error");
    sprintf(local_4a0,"recharge_ok %d ERROR not find this id:%s, or password error",local_20,
            local_60);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a0,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    sprintf(local_4a0,"recharge_ok %d OK",local_20);
    uVar4 = 0xffffffff;
    pcVar6 = local_4a0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_4a0,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
    db_query("update goip set num=\'%s\' where iccid=\'%s\' and alive=\'1\'",local_4e0,local_520);
    local_18 = db_query_store_result
                         ("select id from goip where iccid=\'%s\' and alive=\'1\'",local_520);
    local_1c = (undefined4 *)mysql_fetch_row(local_18);
    if (local_1c != (undefined4 *)0x0) {
      iVar3 = atoi((char *)*local_1c);
      background_cmd_calloc(iVar3,"set_num",local_4e0,0);
      db_free_result(local_18);
    }
    puts("num over");
  }
  return;
}



