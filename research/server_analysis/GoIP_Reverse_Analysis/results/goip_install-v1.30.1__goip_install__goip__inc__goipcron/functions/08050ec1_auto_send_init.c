/* FUNCTION auto_send_init @ 08050ec1 */

undefined4 auto_send_init(void)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char local_118c [3500];
  undefined1 local_3e0 [952];
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  time_t local_1c;
  uint local_18;
  int local_14;
  
  memset(local_118c,0,0xdac);
  local_18 = 5;
  mysql_init(local_3e0);
  while( true ) {
    iVar4 = mysql_real_connect(local_3e0,mysqlhost,user,password,dbname,dbport,0,0);
    if (iVar4 != 0) break;
    pcVar3 = (char *)mysql_error(local_3e0);
    printf("Error connecting to database:%s\n",pcVar3);
    WriteToLog("goipka_init error !");
    sleep(local_18);
    if ((int)local_18 < 0x3c) {
      local_18 = local_18 << 1;
    }
    mysql_init(local_3e0);
  }
  memset(local_118c,0,0xdac);
  memcpy(local_118c,
         "select auto_reply,reply_num_except,reply_msg, auto_send,auto_send_num,auto_send_msg,auto_send_timeout, all_send_num,all_send_msg from auto limit 1"
         ,0x93);
  uVar6 = 0xffffffff;
  pcVar3 = local_118c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_20 = mysql_real_query(local_3e0,local_118c,~uVar6 - 1);
  if (local_20 != 0) {
    puts("select auto error");
  }
  local_28 = mysql_store_result(local_3e0);
  my_mysql_query("delete from message where type=7 and over=0");
  local_1c = time((time_t *)0x0);
  do {
    local_24 = (undefined4 *)mysql_fetch_row(local_28);
    if (local_24 == (undefined4 *)0x0) {
      mysql_free_result(local_28);
      mysql_close(local_3e0);
      return 0;
    }
    if (auto_send == (int *)0x0) {
      auto_send = calloc(0x850,1);
    }
    piVar2 = auto_send;
    iVar4 = atoi((char *)*local_24);
    *piVar2 = iVar4;
    strncpy((char *)(auto_send + 1),(char *)local_24[1],0x200);
    strncpy((char *)(auto_send + 0x81),(char *)local_24[2],0x200);
    strncpy((char *)(auto_send + 0x102),(char *)local_24[4],0x20);
    strncpy((char *)(auto_send + 0x10a),(char *)local_24[5],0x200);
    piVar2 = auto_send;
    local_14 = auto_send[0x18a];
    iVar4 = atoi((char *)local_24[6]);
    piVar2[0x18a] = iVar4 * 0x3c;
    iVar4 = auto_send[0x101];
    iVar5 = atoi((char *)local_24[3]);
    if (iVar4 == iVar5) {
      iVar4 = atoi((char *)local_24[6]);
      if (iVar4 * 0x3c < local_14) goto LAB_080511b8;
    }
    else {
LAB_080511b8:
      piVar2 = auto_send;
      iVar4 = atoi((char *)local_24[3]);
      piVar2[0x101] = iVar4;
      change_auto(auto_send);
    }
    piVar2 = auto_send;
    iVar4 = atoi((char *)local_24[3]);
    piVar2[0x101] = iVar4;
    strncpy((char *)(auto_send + 0x18c),(char *)local_24[7],0x20);
    strncpy((char *)(auto_send + 0x194),(char *)local_24[8],0x200);
  } while( true );
}



