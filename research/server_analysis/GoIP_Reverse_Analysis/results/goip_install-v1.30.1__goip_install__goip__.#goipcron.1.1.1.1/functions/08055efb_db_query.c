/* FUNCTION db_query @ 08055efb */

undefined4 db_query(char *param_1,undefined1 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uStack_1f402c;
  char acStack_1f4020 [2048000];
  timeval local_20;
  timeval local_18;
  int local_10;
  int local_c;
  
  memset(acStack_1f4020,0,0x1f4000);
  vsnprintf(acStack_1f4020,0x1f4000,param_1,&param_2);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  uVar3 = 0xffffffff;
  pcVar4 = acStack_1f4020;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_10 = mysql_real_query(conn,acStack_1f4020,~uVar3 - 1);
  if (local_10 == 0) {
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_c = local_20.tv_usec - local_18.tv_usec;
    if (local_c < 0) {
      local_c = local_c + 1000000;
    }
    if (10000 < local_c) {
      dlog("db_query","mysql.c",0x47,"large query:%d",local_c);
    }
    dlog("db_query","mysql.c",0x48,"cost: %ldus, ok:[%s]",local_c,acStack_1f4020);
    uStack_1f402c = 0;
  }
  else {
    uVar2 = mysql_error(conn);
    dlog("db_query","mysql.c",0x3e,"mysql error [%s] %s",acStack_1f4020,uVar2);
    uStack_1f402c = 0xffffffff;
  }
  return uStack_1f402c;
}



