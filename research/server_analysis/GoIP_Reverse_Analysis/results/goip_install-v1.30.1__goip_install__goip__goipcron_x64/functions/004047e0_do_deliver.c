/* FUNCTION do_deliver @ 004047e0 */

void do_deliver(undefined8 param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  long lVar3;
  char *pcVar4;
  char local_2c8 [512];
  char local_c8 [64];
  char local_88 [76];
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined8 *local_30;
  undefined8 local_28;
  undefined8 *local_20;
  
  local_20 = kahead;
  local_3c = 1;
  pcVar4 = local_88;
  for (lVar3 = 8; lVar3 != 0; lVar3 = lVar3 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4 = pcVar4 + 8;
  }
  pcVar4 = local_c8;
  for (lVar3 = 8; lVar3 != 0; lVar3 = lVar3 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4 = pcVar4 + 8;
  }
  __isoc99_sscanf(param_1,"DELIVER:%d;id:%64[^;];password:%64[^;];sms_no:%d;state:%d",&local_34,
                  local_88,local_c8,&local_38,&local_3c);
  while ((local_20 != (undefined8 *)0x0 &&
         ((iVar1 = strcmp((char *)*local_20,local_88), iVar1 != 0 ||
          (iVar1 = strcmp((char *)local_20[3],local_c8), iVar1 != 0))))) {
    local_20 = (undefined8 *)local_20[0x27];
  }
  if (local_20 == (undefined8 *)0x0) {
    puts("do_deliver error");
  }
  else if (local_3c == 0) {
    local_28 = db_query_store_result
                         ("select id from sends where goipid=\'%d\' and sms_no=%d and now()<TIMESTAMP(time, \'08:00:00\') order by id desc limit 1"
                          ,*(undefined4 *)(local_20 + 1),local_38);
    local_30 = (undefined8 *)db_fetch_row(local_28);
    if (local_30 != (undefined8 *)0x0) {
      db_query("update sends set received=\'1\' where id=\'%s\'",*local_30);
      iVar1 = atoi((char *)*local_30);
      send_json(&DAT_00413494,iVar1);
    }
    db_free_result(local_28);
  }
  sprintf(local_2c8,"DELIVER %d OK",local_34);
  puts("deliver ok");
  __n = strlen(local_2c8);
  sVar2 = sendto(phpsock,local_2c8,__n,0,param_2,param_3);
  if (sVar2 < 0) {
    WriteToLog("sendto error");
  }
  return;
}



