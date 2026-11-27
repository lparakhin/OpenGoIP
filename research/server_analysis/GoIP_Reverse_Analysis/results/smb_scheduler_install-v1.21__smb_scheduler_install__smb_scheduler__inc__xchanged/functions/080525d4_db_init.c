/* FUNCTION db_init @ 080525d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int db_init(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 local_1015;
  char local_1014 [4096];
  int local_14;
  
                    /* Unresolved local var: char[4096] sqlbuf@[???]
                       Unresolved local var: uchar reconnect@[???]
                       Unresolved local var: int t@[???] */
  memset(local_1014,0,0x1000);
  local_1015 = 1;
  while( true ) {
    mysql_init(&conn);
    iVar2 = mysql_real_connect(&conn,mysqlhost,user,password,dbname,dbport,0,0);
    if (iVar2 != 0) break;
    uVar3 = mysql_error(&conn);
    WriteToLog("db_init","mysql.c",0xc0,"Error connecting to database:%s",uVar3);
    mysql_close(&conn);
    sleep(5);
  }
  iVar2 = mysql_options(&conn,0x14,&local_1015);
  if (iVar2 == 0) {
    uVar3 = mysql_error(&conn);
    uVar4 = mysql_errno(&conn);
    WriteToLog("db_init","mysql.c",0xca,"Error %u: %s",uVar4,uVar3);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  memset(local_1014,0,0x1000);
  builtin_strncpy(local_1014,"SET NAMES \'utf8\'",0x11);
  uVar5 = 0xffffffff;
  pcVar6 = local_1014;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_14 = mysql_real_query(&conn,local_1014,~uVar5 - 1);
  if (local_14 != 0) {
    uVar3 = mysql_error(&conn);
    WriteToLog("db_init","mysql.c",0xd2,"set code error:%s[%s]",local_1014,uVar3);
  }
  mysql_init(&conn2);
  iVar2 = mysql_real_connect(&conn2,mysqlhost,user,password,dbname,dbport,0,0);
  if (iVar2 == 0) {
    uVar3 = mysql_error(&conn2);
    WriteToLog("db_init","mysql.c",0xd7,"Error connecting to database:%s\n",uVar3);
    mysql_close(&conn2);
    iVar2 = -1;
  }
  else {
    memset(local_1014,0,0x1000);
    builtin_strncpy(local_1014,"SET NAMES \'utf8\'",0x11);
    uVar5 = 0xffffffff;
    pcVar6 = local_1014;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_14 = mysql_real_query(&conn2,local_1014,~uVar5 - 1);
    iVar2 = 0;
    if (local_14 != 0) {
      uVar3 = mysql_error(&conn2);
      iVar2 = WriteToLog("db_init","mysql.c",0xe0,"set code error:%s[%s]\n",local_1014,uVar3);
    }
  }
  return iVar2;
}



