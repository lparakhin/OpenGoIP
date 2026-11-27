/* 0001ca84 FUN_0001ca84 */

void FUN_0001ca84(undefined4 param_1,undefined4 param_2)

{
  tm *ptVar1;
  char *__fmt;
  time_t local_94;
  char acStack_90 [128];
  
  memset(acStack_90,0,0x80);
  local_94 = time((time_t *)0x0);
  ptVar1 = localtime(&local_94);
  sprintf(acStack_90,DAT_0001cb14 /* "SIM%d call_time=%d %02d-%02d %02d:%02d:%02d\n" */,param_1,param_2,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour
          ,ptVar1->tm_min,ptVar1->tm_sec);
  syslog((int)acStack_90,__fmt);
  return;
}


