/* FUNCTION db_init @ 00412640 */

undefined8 db_init(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  undefined1 local_1029;
  char local_1028 [4108];
  int local_1c;
  
  pcVar6 = local_1028;
  for (lVar5 = 0x200; lVar5 != 0; lVar5 = lVar5 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  local_1029 = 1;
  while( true ) {
    dlog("db_init","mysql.c",0x74,&DAT_00416940);
    lVar5 = mysql_init(conn);
    if (lVar5 == 0) {
      dlog("db_init","mysql.c",0x75,&DAT_00416940);
    }
    dlog("db_init","mysql.c",0x77,&DAT_00416940);
    iVar1 = mysql_options(conn,0x14,&local_1029);
    if (iVar1 == 0) {
      dlog("db_init","mysql.c",0x7a,&DAT_00416940);
      uVar3 = mysql_error(conn);
      uVar2 = mysql_errno(conn);
      dlog("db_init","mysql.c",0x7b,"Error %u: %s",uVar2,uVar3);
    }
    dlog("db_init","mysql.c",0x7f,&DAT_00416940);
    lVar5 = mysql_real_connect(conn,mysqlhost,user,password,dbname,0,0,0);
    if (lVar5 != 0) break;
    dlog("db_init","mysql.c",0x82,&DAT_00416940);
    uVar3 = mysql_error(conn);
    dlog("db_init","mysql.c",0x83,"Error connecting to database:%s",uVar3);
    mysql_close(conn);
    sleep(5);
  }
  dlog("db_init","mysql.c",0x89,&DAT_00416940);
  dlog("db_init","mysql.c",0x8c,&DAT_00416940);
  memset(local_1028,0,0x1000);
  builtin_strncpy(local_1028,"SET NAMES \'utf8\'",0x11);
  sVar4 = strlen(local_1028);
  local_1c = mysql_real_query(conn,local_1028,sVar4 & 0xffffffff);
  dlog("db_init","mysql.c",0x90,&DAT_00416940);
  if (local_1c != 0) {
    uVar3 = mysql_error(conn);
    dlog("db_init","mysql.c",0x93,"set code error:%s[%s]",local_1028,uVar3);
  }
  return 0;
}



