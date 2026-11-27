/* FUNCTION update_next_fixed_time @ 0040e2a8 */

void update_next_fixed_time(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  time_t local_20;
  tm *local_18;
  time_t local_10;
  
  dlog("update_next_fixed_time","auto_ussd.c",0x1d0,&DAT_0041578f);
  sVar1 = strlen(param_2);
  if (sVar1 == 8) {
    local_20 = time((time_t *)0x0);
    local_10 = 0;
    local_18 = localtime(&local_20);
    __isoc99_sscanf(param_2,"%2d%2d%2d%2d",&local_24,&local_28,&local_2c,&local_30);
    dlog("update_next_fixed_time","auto_ussd.c",0x1d6,"%d,%d,%d,%d",local_24,local_28,local_2c,
         local_30);
    local_18->tm_mday = local_24;
    local_18->tm_hour = local_28;
    local_18->tm_min = local_2c;
    local_18->tm_sec = local_30;
    local_10 = mktime(local_18);
    if (local_10 <= local_20) {
      local_18->tm_mon = local_18->tm_mon + 1;
      local_10 = mktime(local_18);
    }
    db_query("update auto_ussd set fixed_next_time=\'%d\' where id=\'%d\'",local_10,param_1);
  }
  else {
    db_query("update auto_ussd set fixed_next_time=if(ADDTIME(TIMESTAMP(CURDATE()), \"%s\")>now(), UNIX_TIMESTAMP(ADDTIME(TIMESTAMP(CURDATE()), \"%s\")), UNIX_TIMESTAMP(ADDTIME(TIMESTAMP(CURDATE(), 240000), \"%s\"))) where id=\'%d\'"
             ,param_2,param_2,param_2,param_1);
  }
  return;
}



