/* FUNCTION change_auto @ 08050c58 */

void change_auto(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  time_t tVar4;
  uint uVar5;
  char local_117c [3500];
  undefined1 local_3d0 [952];
  uint local_18;
  int local_14;
  
  local_18 = 5;
  mysql_init(local_3d0);
  memset(local_117c,0,0xdac);
  printf("change_auto %d\n",*(int *)(param_1 + 0x404));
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
  builtin_strncpy(local_117c,"delete from message where type=7 and over=0",0x2c);
  uVar5 = 0xffffffff;
  pcVar2 = local_117c;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  mysql_real_query(local_3d0,local_117c,~uVar5 - 1);
  if (*(int *)(param_1 + 0x404) != 0) {
    tVar4 = time((time_t *)0x0);
    sprintf(local_117c,"insert into message (type,msg,crontime,tel) VALUES (%d, \'%s\',%ld,\'%s\')",
            7,(char *)(param_1 + 0x428),tVar4 + *(int *)(param_1 + 0x628),(char *)(param_1 + 0x408))
    ;
    uVar5 = 0xffffffff;
    pcVar2 = local_117c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    local_14 = mysql_real_query(local_3d0,local_117c,~uVar5 - 1);
    if (local_14 != 0) {
      puts("auto send sql error");
    }
  }
  mysql_close(local_3d0);
  return;
}



