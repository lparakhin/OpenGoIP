/* FUNCTION checkcron @ 0804ebc7 */

/* WARNING: Removing unreachable block (ram,0x0804fce4) */

int checkcron(void)

{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  uint16_t uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  in_addr_t iVar9;
  ssize_t sVar10;
  time_t tVar11;
  uint uVar12;
  undefined4 *puVar13;
  longlong lVar14;
  int local_e48;
  char *local_e44;
  char *local_e40;
  char *local_e3c;
  char *local_e38;
  char *local_e34;
  char *local_e30;
  ulong local_e24;
  int local_e20;
  char local_e1c [3500];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  int local_5c;
  size_t local_58;
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  ulonglong local_44;
  void *local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  void *local_28;
  uint local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_70 = 0;
  local_5c = 0;
  local_e20 = 0;
  local_48 = 5;
  local_28 = (void *)0x0;
  mysql_init(mysql);
  while (iVar5 = mysql_real_connect(mysql,mysqlhost,user,password,dbname,dbport,0,0), iVar5 == 0) {
    pcVar7 = (char *)mysql_error(mysql);
    printf("Error connecting to database:%s\n",pcVar7);
    sleep(local_48);
    if (0x3b < (int)local_48) {
      return 0x3c;
    }
    local_48 = local_48 << 1;
    mysql_init(mysql);
  }
  memset(local_e1c,0,0xdac);
  sprintf(local_e1c,"SET NAMES \'%s\'",charset);
  uVar12 = 0xffffffff;
  pcVar7 = local_e1c;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
  if (local_5c == 0) {
    printf("set code ok:%s\n",local_e1c);
  }
  else {
    printf(&DAT_0805c6cc,local_e1c);
  }
  time((time_t *)&local_e24);
  printf("%u\n",local_e24);
  memset(local_e1c,0,0xdac);
  sprintf(local_e1c,"update message set over=2 where stoptime>0 and over=0 and stoptime<%lu",
          local_e24);
  uVar12 = 0xffffffff;
  pcVar7 = local_e1c;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
  if (local_5c == 0) {
    printf(&DAT_0805b8d0,local_e1c);
  }
  else {
    uVar6 = mysql_error(mysql);
    printf(&DAT_0805b8b0,uVar6);
  }
  memset(local_e1c,0,0xdac);
  sprintf(local_e1c,
          "select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where stoptime>0 and over=0 and crontime<%lu order by stoptime limit 1"
          ,local_e24);
  uVar12 = 0xffffffff;
  pcVar7 = local_e1c;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
  if (local_5c == 0) {
    printf(&DAT_0805b8d0,local_e1c);
  }
  else {
    uVar6 = mysql_error(mysql);
    printf(&DAT_0805b8b0,uVar6);
  }
  local_6c = mysql_store_result(mysql);
  lVar14 = mysql_num_rows(local_6c);
  if (lVar14 == 0) {
    mysql_free_result(local_6c);
    memset(local_e1c,0,0xdac);
    memcpy(local_e1c,
           "select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where over=0 and crontime>0 order BY crontime LIMIT 1"
           ,0xc3);
    uVar12 = 0xffffffff;
    pcVar7 = local_e1c;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
    if (local_5c == 0) {
      printf(&DAT_0805b8d0,local_e1c);
    }
    else {
      uVar6 = mysql_error(mysql);
      printf(&DAT_0805b8b0,uVar6);
    }
    local_6c = mysql_store_result(mysql);
    local_58 = mysql_num_rows(local_6c);
    if ((int)local_58 < 1) {
      mysql_free_result(local_6c);
      mysql_close(mysql);
      return 0xe10;
    }
    printf("num:%d\n",local_58);
  }
  local_64 = (undefined4 *)mysql_fetch_row(local_6c);
  local_24 = atoi((char *)local_64[6]);
  if ((int)local_e24 < (int)local_24) {
    printf("%u, %u",local_24,local_e24);
    mysql_free_result(local_6c);
    mysql_close(mysql);
    return local_24 - local_e24;
  }
  memset(sendsmsg,0,0xdac);
  sprintf(sendsmsg,"<do cron>id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s"
          ,(char *)*local_64,(char *)local_64[1],(char *)local_64[2],(char *)local_64[3],
          (char *)local_64[4],(char *)local_64[5]);
  WriteToLog(sendsmsg);
  sendid = atoi((char *)*local_64);
  printf("id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s\n",
         (char *)*local_64,(char *)local_64[1],(char *)local_64[2],(char *)local_64[3],
         (char *)local_64[4],(char *)local_64[5]);
  userid = atoi((char *)local_64[1]);
  memset(sendsmsg,0,0xdac);
  uVar12 = 0xffffffff;
  pcVar7 = (char *)local_64[5];
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  msglen = ~uVar12 - 1;
  strncpy(sendsmsg,(char *)local_64[5],0xdac);
  sms_count = atoi((char *)local_64[0x10]);
  memset(local_e1c,0,0xdac);
  builtin_strncpy(local_e1c,"select id,inter,local from prov order by id",0x2c);
  uVar12 = 0xffffffff;
  pcVar7 = local_e1c;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
  if (local_5c == 0) {
    printf(&DAT_0805c642,local_e1c);
  }
  else {
    uVar6 = mysql_error(mysql);
    printf(&DAT_0805b8b0,uVar6);
  }
  local_68 = mysql_store_result(mysql);
  local_44 = mysql_num_rows(local_68);
  local_38 = calloc(4,(size_t)local_44);
  local_34 = calloc(4,(size_t)local_44);
  local_30 = calloc(4,(size_t)local_44);
  local_2c = calloc(4,(size_t)local_44);
  local_54 = 0;
  while( true ) {
    local_60 = (undefined4 *)mysql_fetch_row(local_68);
    if (local_60 == (undefined4 *)0x0) break;
    puVar13 = (undefined4 *)(local_54 * 4 + (int)local_30);
    pcVar7 = strdup((char *)local_60[1]);
    *puVar13 = pcVar7;
    uVar12 = 0xffffffff;
    pcVar7 = (char *)local_60[1];
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    *(uint *)(local_54 * 4 + (int)local_38) = ~uVar12 - 1;
    puVar13 = (undefined4 *)(local_54 * 4 + (int)local_2c);
    pcVar7 = strdup((char *)local_60[2]);
    *puVar13 = pcVar7;
    uVar12 = 0xffffffff;
    pcVar7 = (char *)local_60[2];
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    *(uint *)(local_54 * 4 + (int)local_34) = ~uVar12 - 1;
    telstrcount = atoi((char *)*local_60);
    printf("********\ninter:%s,local:%s\n********\n",*(char **)(local_54 * 4 + (int)local_30),
           *(char **)(local_54 * 4 + (int)local_2c));
    local_54 = local_54 + 1;
  }
  telhead = calloc(4,telstrcount);
  mysql_free_result(local_68);
  local_4c = atoi((char *)local_64[10]);
  iVar5 = strcmp("6",(char *)local_64[10]);
  if (iVar5 != 0) {
    iVar5 = strcmp("7",(char *)local_64[10]);
    if (iVar5 != 0) {
      iVar5 = strcmp("4",(char *)local_64[10]);
      if (iVar5 == 0) {
        puts("do 4");
        memset(local_e1c,0,0xdac);
        sprintf(local_e1c,
                "select prov.id,message.tel,0,0,goipid,card_id from message,prov where prov.id=message.prov and message.id=%s"
                ,(char *)*local_64);
        uVar12 = 0xffffffff;
        pcVar7 = local_e1c;
        do {
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
        if (local_5c == 0) {
          printf(&DAT_0805c642,local_e1c);
        }
        else {
          uVar6 = mysql_error(mysql);
          printf(&DAT_0805b8b0,uVar6);
        }
        local_70 = calloc_tel(mysql,local_38,local_34,local_30,local_2c,&local_e20,sms_count);
        if ((local_64[5] != 0) && (*(char *)local_64[5] != '\0')) {
          iVar5 = atoi((char *)local_64[5]);
          recharge_sms_start(iVar5);
        }
      }
      else {
        iVar5 = strcmp("3",(char *)local_64[10]);
        if (iVar5 == 0) {
          puts("do 3");
          memset(local_e1c,0,0xdac);
          sprintf(local_e1c,
                  "select prov.id,message.tel,0,0 from message,prov where prov.prov=message.prov and message.id=%s"
                  ,(char *)*local_64);
          puts(local_e1c);
          uVar12 = 0xffffffff;
          pcVar7 = local_e1c;
          do {
            if (uVar12 == 0) break;
            uVar12 = uVar12 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
          if (local_5c == 0) {
            printf(&DAT_0805c642,local_e1c);
          }
          else {
            uVar6 = mysql_error(mysql);
            printf(&DAT_0805b8b0,uVar6);
          }
          local_70 = calloc_tel(mysql,local_38,local_34,local_30,local_2c,0,sms_count);
        }
        else {
          iVar5 = strcmp("0",(char *)local_64[10]);
          if (iVar5 == 0) {
            puts("do 0");
            memset(local_e1c,0,0xdac);
            if (*(char *)local_64[4] == '\0') {
              local_e44 = "0";
            }
            else {
              local_e44 = (char *)local_64[4];
            }
            if (*(char *)local_64[3] == '\0') {
              local_e40 = "0";
            }
            else {
              local_e40 = (char *)local_64[3];
            }
            if (*(char *)local_64[2] == '\0') {
              local_e3c = "0";
            }
            else {
              local_e3c = (char *)local_64[2];
            }
            sprintf(local_e1c,
                    "(SELECT provider,tel,id,0 as level FROM receiver where id in (%s)) union (SELECT provider1,tel1,id,1 FROM receiver where id in (%s) ) union (SELECT provider2,tel2,id,2 FROM receiver where id in (%s) ) ORDER BY tel"
                    ,local_e3c,local_e40,local_e44);
            printf("query:%s\n",local_e1c);
            uVar12 = 0xffffffff;
            pcVar7 = local_e1c;
            do {
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
            if (local_5c == 0) {
              printf(&DAT_0805c642,local_e1c);
            }
            else {
              uVar6 = mysql_error(mysql);
              printf(&DAT_0805b8b0,uVar6);
            }
            local_70 = calloc_tel(mysql,local_38,local_34,local_30,local_2c,0,sms_count);
          }
          else {
            iVar5 = strcmp("1",(char *)local_64[10]);
            if (iVar5 == 0) {
              memset(local_e1c,0,0xdac);
              if (*(char *)local_64[9] == '\0') {
                local_e38 = "0";
              }
              else {
                local_e38 = (char *)local_64[9];
              }
              if (*(char *)local_64[8] == '\0') {
                local_e34 = "0";
              }
              else {
                local_e34 = (char *)local_64[8];
              }
              if (*(char *)local_64[7] == '\0') {
                local_e30 = "0";
              }
              else {
                local_e30 = (char *)local_64[7];
              }
              sprintf(local_e1c,
                      "(SELECT provider,tel,receiver.id,0 as level ROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider1,tel1,receiver.id,1 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider2,tel2,receiver.id,2 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) order by tel"
                      ,local_e30,local_e34,local_e38);
              puts(local_e1c);
              uVar12 = 0xffffffff;
              pcVar7 = local_e1c;
              do {
                if (uVar12 == 0) break;
                uVar12 = uVar12 - 1;
                cVar1 = *pcVar7;
                pcVar7 = pcVar7 + 1;
              } while (cVar1 != '\0');
              local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
              if (local_5c == 0) {
                printf(&DAT_0805c642,local_e1c);
              }
              else {
                uVar6 = mysql_error(mysql);
                printf(&DAT_0805b8b0,uVar6);
              }
              local_70 = calloc_tel(mysql,local_38,local_34,local_30,local_2c,0,sms_count);
            }
            else {
              memset(local_e1c,0,0xdac);
              sprintf(local_e1c,
                      "(SELECT provider,tel,id,0 as level FROM receiver where %s) union (SELECT provider1,tel1,id,1 FROM receiver where %s) union (SELECT provider2,tel2,id,2 FROM receiver where %s) ORDER BY tel"
                      ,(char *)local_64[0xb],(char *)local_64[0xc],(char *)local_64[0xd]);
              puts(local_e1c);
              uVar12 = 0xffffffff;
              pcVar7 = local_e1c;
              do {
                if (uVar12 == 0) break;
                uVar12 = uVar12 - 1;
                cVar1 = *pcVar7;
                pcVar7 = pcVar7 + 1;
              } while (cVar1 != '\0');
              local_5c = mysql_real_query(mysql,local_e1c,~uVar12 - 1);
              if (local_5c == 0) {
                printf(&DAT_0805c642,local_e1c);
              }
              else {
                uVar6 = mysql_error(mysql);
                printf(&DAT_0805cdcc,uVar6);
              }
              local_70 = calloc_tel(mysql,local_38,local_34,local_30,local_2c,0,sms_count);
            }
          }
        }
      }
      goto LAB_0804fc7c;
    }
  }
  printf("do 6,7");
LAB_0804fc7c:
  mysql_free_result(local_6c);
  for (local_54 = 0; (ulonglong)(longlong)local_54 < local_44; local_54 = local_54 + 1) {
    free(*(void **)(local_54 * 4 + (int)local_30));
    free(*(void **)(local_54 * 4 + (int)local_2c));
  }
  free(local_38);
  free(local_34);
  local_20 = 
  "SELECT name,provider,host,port,id,password FROM goip where alive=1 and gsm_status!=\'LOGOUT\' ORDER BY id "
  ;
  uVar12 = 0xffffffff;
  pcVar7 = 
  "SELECT name,provider,host,port,id,password FROM goip where alive=1 and gsm_status!=\'LOGOUT\' ORDER BY id "
  ;
  do {
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_5c = mysql_real_query(mysql,
                              "SELECT name,provider,host,port,id,password FROM goip where alive=1 and gsm_status!=\'LOGOUT\' ORDER BY id "
                              ,~uVar12 - 1);
  if (local_5c == 0) {
    printf(&DAT_0805b8d0,local_20);
  }
  else {
    uVar6 = mysql_error(mysql);
    printf(&DAT_0805b8b0,uVar6);
  }
  local_1c = mysql_store_result(mysql);
  local_58 = mysql_num_rows(local_1c);
  printf("start to goip info:%d\n",local_58);
  if (local_58 == 0) {
    puts("not find goip");
    WriteToLog("not find goip");
    memset(local_e1c,0,0xdac);
    sprintf(local_e1c,"delete from sends where messageid=%d",sendid);
    uVar12 = 0xffffffff;
    pcVar7 = local_e1c;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    mysql_real_query(mysql,local_e1c,~uVar12 - 1);
    mysql_free_result(local_1c);
    mysql_close(mysql);
    local_e48 = 0x3c;
  }
  else {
    if ((local_4c == 7) || (local_4c == 6)) {
      puts("000000");
      release_all(0,0);
      telhead = calloc(4,local_58);
      telstrcount = local_58;
    }
    local_28 = calloc(local_58,0xcc);
    local_54 = 0;
    while( true ) {
      local_64 = (undefined4 *)mysql_fetch_row(local_1c);
      pvVar3 = local_28;
      if (local_64 == (undefined4 *)0x0) break;
      iVar5 = local_54 * 0xcc;
      iVar8 = atoi((char *)local_64[4]);
      pvVar2 = local_28;
      *(int *)((int)pvVar3 + iVar5 + 4) = iVar8;
      if ((local_4c == 7) || (local_4c == 6)) {
        *(int *)((int)local_28 + local_54 * 0xcc + 0xbc) = local_54;
        iVar5 = local_54 * 0xcc;
        iVar8 = atoi((char *)local_64[1]);
        *(int *)((int)pvVar2 + iVar5 + 0xbc) = iVar8;
        if (local_4c == 7) {
          calloc_tel2(mysql,auto_send + 0x408,local_54,0,
                      *(undefined4 *)((int)local_28 + local_54 * 0xcc + 4),
                      *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0xbc),sms_count);
        }
        if (local_4c == 6) {
          calloc_tel2(mysql,auto_send + 0x630,local_54,0,
                      *(undefined4 *)((int)local_28 + local_54 * 0xcc + 4),
                      *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0xbc),sms_count);
        }
        *(int *)((int)local_28 + local_54 * 0xcc + 0xbc) = local_54;
LAB_08050020:
        pvVar3 = local_28;
        iVar5 = local_54 * 0xcc;
        iVar8 = atoi((char *)local_64[4]);
        *(int *)((int)pvVar3 + iVar5 + 4) = iVar8;
        strncpy((char *)((int)local_28 + local_54 * 0xcc + 8),(char *)*local_64,0x40);
        strncpy((char *)((int)local_28 + local_54 * 0xcc + 0x4c),(char *)local_64[5],0x40);
        pvVar3 = local_28;
        iVar5 = local_54;
        *(undefined2 *)((int)local_28 + local_54 * 0xcc + 0x8c) = 2;
        iVar9 = inet_addr((char *)local_64[2]);
        pvVar2 = local_28;
        *(in_addr_t *)((int)pvVar3 + iVar5 * 0xcc + 0x90) = iVar9;
        if (*(int *)((int)pvVar3 + iVar5 * 0xcc + 0x90) == 0) {
          puts(&DAT_0805c48e);
          *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0x9c) = 0xffffffff;
        }
        else {
          iVar5 = local_54 * 0xcc;
          iVar8 = atoi((char *)local_64[3]);
          uVar4 = htons((uint16_t)iVar8);
          *(uint16_t *)((int)pvVar2 + iVar5 + 0x8e) = uVar4;
          *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0x9c) = phpsock;
          *(int *)((int)local_28 + local_54 * 0xcc + 0x48) = local_54 * 0x10000 + sendid;
          memset(local_e1c,0,0xdac);
          sprintf(local_e1c,"MSG %d %d %s\n",*(int *)((int)local_28 + local_54 * 0xcc + 0x48),msglen
                  ,sendsmsg);
          uVar12 = 0xffffffff;
          pcVar7 = local_e1c;
          do {
            if (uVar12 == 0) break;
            uVar12 = uVar12 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          sVar10 = sendto(*(int *)((int)local_28 + local_54 * 0xcc + 0x9c),local_e1c,~uVar12 - 1,0,
                          (sockaddr *)((int)local_28 + local_54 * 0xcc + 0x8c),addrlen);
          if (sVar10 < 0) {
            puts("sendto error");
            *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0x9c) = 0xffffffff;
          }
          else {
            puts(local_e1c);
            *(undefined **)((int)local_28 + local_54 * 0xcc + 0xb0) = &DAT_0805c324;
            *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0xb4) = 3;
            *(undefined ***)((int)local_28 + local_54 * 0xcc + 200) = &ismsg;
            *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0xc4) = 4;
          }
        }
      }
      else {
        local_50 = atoi((char *)local_64[1]);
        local_50 = local_50 + -1;
        printf("***************%d %d *************\n",local_e20,
               *(int *)((int)local_28 + local_54 * 0xcc + 4));
        if ((telhead[local_50] != 0) &&
           ((local_e20 == 0 || (*(int *)((int)local_28 + local_54 * 0xcc + 4) == local_e20)))) {
          *(int *)((int)local_28 + local_54 * 0xcc + 0xbc) = local_50;
          goto LAB_08050020;
        }
        *(undefined4 *)((int)local_28 + local_54 * 0xcc + 0x9c) = 0xffffffff;
      }
      local_54 = local_54 + 1;
    }
    mysql_free_result(local_1c);
    memset(local_e1c,0,0xdac);
    sprintf(local_e1c,"update message set over=1,time=NOW() where id=%d",sendid);
    uVar12 = 0xffffffff;
    pcVar7 = local_e1c;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    mysql_real_query(mysql,local_e1c,~uVar12 - 1);
    do_select(local_28,local_58,*telhead,sendsmsg,msglen);
    memset(local_e1c,0,0xdac);
    tVar11 = time((time_t *)0x0);
    db_query("update message set over=2 where id=%d and crontime<%ld",sendid,tVar11);
    printf("over 1 type:%d\n",local_4c);
    if (local_4c == 7) {
      change_auto(auto_send);
    }
    else if ((auto_send != 0) && (*(int *)(auto_send + 0x404) == 1)) {
      builtin_strncpy(local_e1c,"select id form message where over=0 and type=7",0x2f);
      uVar12 = 0xffffffff;
      pcVar7 = local_e1c;
      do {
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      mysql_real_query(mysql,local_e1c,~uVar12 - 1);
      local_18 = mysql_store_result(mysql);
      lVar14 = mysql_num_rows(local_18);
      if (lVar14 != 1) {
        change_auto(auto_send);
      }
      mysql_free_result(local_18);
    }
    mysql_close(mysql);
    puts("over");
    local_e48 = 0;
  }
  return local_e48;
}



