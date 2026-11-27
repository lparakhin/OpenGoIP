/* FUNCTION update_next_fixed_time @ 0804b14c */

void update_next_fixed_time(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  time_t local_18;
  time_t local_14;
  tm *local_10;
  
  dlog("update_next_fixed_time","auto_ussd.c",0x1f7,&DAT_0805a103);
  iVar2 = -1;
  pcVar3 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -10) {
    local_18 = time((time_t *)0x0);
    local_14 = 0;
    local_10 = localtime(&local_18);
    sscanf(param_2,"%2d%2d%2d%2d",&local_1c,&local_20,&local_24,&local_28);
    dlog("update_next_fixed_time","auto_ussd.c",0x1fd,"%d,%d,%d,%d",local_1c,local_20,local_24,
         local_28);
    local_10->tm_mday = local_1c;
    local_10->tm_hour = local_20;
    local_10->tm_min = local_24;
    local_10->tm_sec = local_28;
    local_14 = mktime(local_10);
    if (local_14 <= local_18) {
      local_10->tm_mon = local_10->tm_mon + 1;
      local_14 = mktime(local_10);
    }
    db_query("update auto_ussd set fixed_next_time=\'%d\' where id=\'%d\'",local_14,param_1);
  }
  else {
    db_query("update auto_ussd set fixed_next_time=if(ADDTIME(TIMESTAMP(CURDATE()), \"%s\")>now(), UNIX_TIMESTAMP(ADDTIME(TIMESTAMP(CURDATE()), \"%s\")), UNIX_TIMESTAMP(ADDTIME(TIMESTAMP(CURDATE(), 240000), \"%s\"))) where id=\'%d\'"
             ,param_2,param_2,param_2,param_1);
  }
  return;
}



