/* FUNCTION db_init @ 08056e36 */

undefined4 db_init(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 local_1011;
  char local_1010 [4096];
  int local_10;
  
  memset(local_1010,0,0x1000);
  local_1011 = 1;
  while( true ) {
    dlog("db_init","mysql.c",0x74,&DAT_0805d31f);
    iVar2 = mysql_init(conn);
    if (iVar2 == 0) {
      dlog("db_init","mysql.c",0x75,&DAT_0805d31f);
    }
    dlog("db_init","mysql.c",0x77,&DAT_0805d31f);
    iVar2 = mysql_options(conn,0x14,&local_1011);
    if (iVar2 == 0) {
      dlog("db_init","mysql.c",0x7a,&DAT_0805d31f);
      uVar3 = mysql_error(conn);
      uVar4 = mysql_errno(conn);
      dlog("db_init","mysql.c",0x7b,"Error %u: %s",uVar4,uVar3);
    }
    dlog("db_init","mysql.c",0x7f,&DAT_0805d31f);
    iVar2 = mysql_real_connect(conn,mysqlhost,user,password,dbname,0,0,0);
    if (iVar2 != 0) break;
    dlog("db_init","mysql.c",0x82,&DAT_0805d31f);
    uVar3 = mysql_error(conn);
    dlog("db_init","mysql.c",0x83,"Error connecting to database:%s",uVar3);
    mysql_close(conn);
    sleep(5);
  }
  dlog("db_init","mysql.c",0x89,&DAT_0805d31f);
  dlog("db_init","mysql.c",0x8c,&DAT_0805d31f);
  memset(local_1010,0,0x1000);
  builtin_strncpy(local_1010,"SET NAMES \'utf8\'",0x11);
  uVar5 = 0xffffffff;
  pcVar6 = local_1010;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_10 = mysql_real_query(conn,local_1010,~uVar5 - 1);
  dlog("db_init","mysql.c",0x90,&DAT_0805d31f);
  if (local_10 != 0) {
    uVar3 = mysql_error(conn);
    dlog("db_init","mysql.c",0x93,"set code error:%s[%s]",local_1010,uVar3);
  }
  return 0;
}



