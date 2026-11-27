/* FUNCTION db_query @ 080527ee */

undefined4 db_query(char *param_1,undefined1 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 local_82c;
  char local_820 [2048];
  timeval local_20;
  timeval local_18;
  int local_10;
  int local_c;
  
  memset(local_820,0,0x800);
  vsnprintf(local_820,0x800,param_1,&param_2);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  uVar3 = 0xffffffff;
  pcVar4 = local_820;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_10 = mysql_real_query(conn,local_820,~uVar3 - 1);
  if (local_10 == 0) {
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    local_c = local_20.tv_usec - local_18.tv_usec;
    if (local_c < 0) {
      local_c = local_c + 1000000;
    }
    if (1000 < local_c) {
      dlog("db_query","mysql.c",0x42,"large query:%d",local_c);
    }
    dlog("db_query","mysql.c",0x43,"cost: %ldus, ok:[%s]",local_c,local_820);
    local_82c = 0;
  }
  else {
    uVar2 = mysql_error(conn);
    dlog("db_query","mysql.c",0x39,"mysql error [%s] %s",local_820,uVar2);
    local_82c = 0xffffffff;
  }
  return local_82c;
}



