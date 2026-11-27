/* FUNCTION do_deliver @ 080497dd */

void do_deliver(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_2a0 [512];
  char local_a0 [64];
  char local_60 [64];
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  
  local_14 = kahead;
  local_20 = 1;
  pcVar5 = local_60;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5 = local_a0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  sscanf(param_1,"DELIVER:%d;id:%64[^;];password:%64[^;];sms_no:%d;state:%d",&local_18,local_60,
         local_a0,&local_1c,&local_20);
  for (; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[0x48]) {
    iVar3 = strcmp((char *)*local_14,local_60);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_14[4],local_a0);
      if (iVar3 == 0) break;
    }
  }
  if (local_14 == (undefined4 *)0x0) {
    puts("do_deliver error");
  }
  else if (local_20 == 0) {
    snprintf(local_2a0,0x200,
             "update sends set received=\'1\' where goipid=\'%d\' and sms_no=%d and now()<TIMESTAMP(time, \'01:00:00\') order by id desc limit 1"
             ,local_14[1],local_1c);
    my_mysql_query(local_2a0);
  }
  sprintf(local_2a0,"DELIVER %d OK",local_18);
  puts("deliver ok");
  uVar4 = 0xffffffff;
  pcVar5 = local_2a0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  sVar2 = sendto(phpsock,local_2a0,~uVar4 - 1,0,param_2,param_3);
  if (sVar2 < 0) {
    WriteToLog("sendto error");
  }
  return;
}



