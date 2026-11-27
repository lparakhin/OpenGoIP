/* FUNCTION do_deliver @ 0804fa2f */

void do_deliver(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_2a8 [512];
  char local_a8 [64];
  char local_68 [64];
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_1c = kahead;
  local_28 = 1;
  pcVar5 = local_68;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5 = local_a8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  sscanf(param_1,"DELIVER:%d;id:%64[^;];password:%64[^;];sms_no:%d;state:%d",&local_20,local_68,
         local_a8,&local_24,&local_28);
  for (; local_1c != (undefined4 *)0x0; local_1c = (undefined4 *)local_1c[0x48]) {
    iVar3 = strcmp((char *)*local_1c,local_68);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_1c[4],local_a8);
      if (iVar3 == 0) break;
    }
  }
  if (local_1c == (undefined4 *)0x0) {
    puts("do_deliver error");
  }
  else if (local_28 == 0) {
    local_18 = db_query_store_result
                         ("select id from sends where goipid=\'%d\' and sms_no=%d and now()<TIMESTAMP(time, \'08:00:00\') order by id desc limit 1"
                          ,local_1c[1],local_24);
    local_14 = (undefined4 *)db_fetch_row(local_18);
    if (local_14 != (undefined4 *)0x0) {
      db_query("update sends set received=\'1\' where id=\'%s\'",*local_14);
      iVar3 = atoi((char *)*local_14);
      WriteToLog("deliver sms:%d",iVar3);
      iVar3 = atoi((char *)*local_14);
      send_json(&DAT_0805b54f,iVar3);
    }
    db_free_result(local_18);
  }
  sprintf(local_2a8,"DELIVER %d OK",local_20);
  puts("deliver ok");
  uVar4 = 0xffffffff;
  pcVar5 = local_2a8;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  sVar2 = sendto(phpsock,local_2a8,~uVar4 - 1,0,param_2,param_3);
  if (sVar2 < 0) {
    WriteToLog("sendto error");
  }
  return;
}



