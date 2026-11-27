/* FUNCTION my_mysql_query @ 080493fe */

void my_mysql_query(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  char local_7cc [1024];
  undefined1 local_3cc [952];
  int local_14;
  
  memset(local_7cc,0,0x400);
  mysql_init(local_3cc);
  iVar2 = mysql_real_connect(local_3cc,mysqlhost,user,password,dbname,dbport,0,0);
  if (iVar2 == 0) {
    pcVar3 = (char *)mysql_error(local_3cc);
    printf("Error connecting to database:%s\n",pcVar3);
    mysql_close(local_3cc);
  }
  else {
    memset(local_7cc,0,0x400);
    builtin_strncpy(local_7cc,"SET NAMES \'utf8\'",0x11);
    uVar5 = 0xffffffff;
    pcVar3 = local_7cc;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    local_14 = mysql_real_query(local_3cc,local_7cc,~uVar5 - 1);
    if (local_14 != 0) {
      uVar4 = mysql_error(local_3cc);
      printf(&DAT_0805b4c9,local_7cc,uVar4);
    }
    uVar5 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    local_14 = mysql_real_query(local_3cc,param_1,~uVar5 - 1);
    if (local_14 == 0) {
      printf("ok:[%s]\n",param_1);
    }
    else {
      uVar4 = mysql_error(local_3cc);
      printf(&DAT_0805b4e4,uVar4,param_1);
    }
    mysql_close(local_3cc);
  }
  return;
}



