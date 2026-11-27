/* FUNCTION goipka_init @ 08050679 */

undefined4 goipka_init(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char local_1190 [3500];
  undefined1 local_3e4 [952];
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  undefined4 *local_20;
  time_t local_1c;
  uint local_18;
  int local_14;
  
  memset(local_1190,0,0xdac);
  local_18 = 5;
  mysql_init(local_3e4);
  while( true ) {
    iVar2 = mysql_real_connect(local_3e4,mysqlhost,user,password,dbname,dbport,0,0);
    if (iVar2 != 0) break;
    pcVar3 = (char *)mysql_error(local_3e4);
    printf("Error connecting to database:%s\n",pcVar3);
    WriteToLog("goipka_init error !");
    sleep(local_18);
    if ((int)local_18 < 0x3c) {
      local_18 = local_18 << 1;
    }
    mysql_init(local_3e4);
  }
  memcpy(local_1190,
         "update goip set alive=0,`signal`=\'\',gsm_status=\'\',voip_status=\'\',voip_state=\'\',num=\'\' where 1"
         ,0x5e);
  uVar4 = 0xffffffff;
  pcVar3 = local_1190;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  mysql_real_query(local_3e4,local_1190,~uVar4 - 1);
  builtin_strncpy(local_1190,"update message set over=2 where over=1",0x27);
  uVar4 = 0xffffffff;
  pcVar3 = local_1190;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  mysql_real_query(local_3e4,local_1190,~uVar4 - 1);
  local_2c = mysql_store_result(local_3e4);
  mysql_free_result(local_2c);
  memset(local_1190,0,0xdac);
  memcpy(local_1190,
         "select id,name,password,provider,remain_time,group_id,report_mail from goip order by id",
         0x58);
  uVar4 = 0xffffffff;
  pcVar3 = local_1190;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_24 = mysql_real_query(local_3e4,local_1190,~uVar4 - 1);
  if (local_24 != 0) {
    puts("select goip error");
  }
  local_2c = mysql_store_result(local_3e4);
  while (kahead != (undefined4 *)0x0) {
    local_20 = (undefined4 *)kahead[0x48];
    free((void *)*kahead);
    free((void *)kahead[4]);
    free(kahead);
    kahead = local_20;
  }
  local_1c = time((time_t *)0x0);
  while( true ) {
    local_28 = (undefined4 *)mysql_fetch_row(local_2c);
    if (local_28 == (undefined4 *)0x0) break;
    local_20 = calloc(0x128,1);
    iVar2 = atoi((char *)*local_28);
    local_20[1] = iVar2;
    pcVar3 = strdup((char *)local_28[1]);
    *local_20 = pcVar3;
    pcVar3 = strdup((char *)local_28[2]);
    local_20[4] = pcVar3;
    iVar2 = atoi((char *)local_28[3]);
    local_20[2] = iVar2;
    iVar2 = atoi((char *)local_28[5]);
    local_20[3] = iVar2;
    strcpy((char *)(local_20 + 0x28),(char *)local_28[6]);
    local_20[5] = 0;
    local_20[0xd] = 0;
    local_20[0x11] = 0xffffffff;
    for (local_14 = 0; local_14 < 5; local_14 = local_14 + 1) {
      local_20[local_14 + 7] = 1000;
    }
    local_20[0x48] = kahead;
    kahead = local_20;
  }
  mysql_free_result(local_2c);
  mysql_close(local_3e4);
  return 0;
}



