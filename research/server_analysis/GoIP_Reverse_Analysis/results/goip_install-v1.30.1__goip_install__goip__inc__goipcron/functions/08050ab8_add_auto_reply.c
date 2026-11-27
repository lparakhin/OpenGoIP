/* FUNCTION add_auto_reply @ 08050ab8 */

void add_auto_reply(int param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  time_t param4;
  uint uVar4;
  char local_117c [3500];
  undefined1 local_3d0 [952];
  uint local_18;
  int local_14;
  
  local_18 = 5;
  mysql_init(local_3d0);
  memset(local_117c,0,0xdac);
  while( true ) {
    iVar3 = mysql_real_connect(local_3d0,mysqlhost,user,password,dbname,dbport,0,0);
    if (iVar3 != 0) break;
    pcVar2 = (char *)mysql_error(local_3d0);
    printf("Error connecting to database:%s\n",pcVar2);
    WriteToLog("goipka_init error !");
    sleep(local_18);
    if ((int)local_18 < 0x3c) {
      local_18 = local_18 << 1;
    }
    mysql_init(local_3d0);
  }
  param4 = time((time_t *)0x0);
  sprintf(local_117c,
          "insert into message (type,msg,crontime,tel,goipid) VALUES (%d, \'%s\',%ld,\'%s\',\'%d\')"
          ,5,(char *)(param_1 + 0x428),param4,param_2,param_3);
  uVar4 = 0xffffffff;
  pcVar2 = local_117c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  local_14 = mysql_real_query(local_3d0,local_117c,~uVar4 - 1);
  if (local_14 != 0) {
    puts("auto send sql error");
  }
  mysql_close(local_3d0);
  return;
}



