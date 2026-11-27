/* FUNCTION checkcron @ 080542be */

int checkcron(void)

{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  uint16_t uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  in_addr_t iVar8;
  ssize_t sVar9;
  time_t tVar10;
  uint uVar11;
  undefined4 *puVar12;
  int local_e38;
  undefined *local_e34;
  undefined *local_e30;
  undefined *local_e2c;
  undefined *local_e28;
  undefined *local_e24;
  undefined *local_e20;
  uint local_e14;
  int local_e10;
  char local_e0c [3500];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  size_t local_4c;
  uint local_48;
  int local_44;
  int local_40;
  size_t local_3c;
  uint local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  void *local_28;
  void *local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_60 = 0;
  local_e10 = 0;
  local_24 = (void *)0x0;
  time((time_t *)&local_e14);
  printf("%u\n",local_e14);
  db_query("update message set over=2 where stoptime>0 and over=0 and stoptime<%lu",local_e14);
  uVar11 = local_e14;
  local_5c = db_query_store_result
                       ("select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where stoptime>0 and over=0 and crontime<%lu order by stoptime limit 1"
                        ,local_e14);
  iVar5 = db_num_rows(local_5c);
  if (iVar5 < 1) {
    db_free_result(local_5c);
    local_5c = db_query_store_result
                         ("select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where over=0 and crontime>0 order BY crontime LIMIT 1"
                          ,uVar11);
    local_4c = db_num_rows(local_5c);
    if ((int)local_4c < 1) {
      db_free_result(local_5c);
      return 0xe10;
    }
    printf("num:%d\n",local_4c);
  }
  local_54 = (undefined4 *)db_fetch_row(local_5c);
  local_20 = atoi((char *)local_54[6]);
  if ((int)local_e14 < (int)local_20) {
    printf("%u, %u",local_20,local_e14);
    db_free_result(local_5c);
    return local_20 - local_e14;
  }
  memset(sendsmsg,0,0xdac);
  sprintf(sendsmsg,"<do cron>id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s"
          ,(char *)*local_54,(char *)local_54[1],(char *)local_54[2],(char *)local_54[3],
          (char *)local_54[4],(char *)local_54[5]);
  WriteToLog(sendsmsg);
  sendid = atoi((char *)*local_54);
  printf("id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s\n",
         (char *)*local_54,(char *)local_54[1],(char *)local_54[2],(char *)local_54[3],
         (char *)local_54[4],(char *)local_54[5]);
  userid = atoi((char *)local_54[1]);
  memset(sendsmsg,0,0xdac);
  uVar11 = 0xffffffff;
  pcVar6 = (char *)local_54[5];
  do {
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  msglen = ~uVar11 - 1;
  strncpy(sendsmsg,(char *)local_54[5],0xdac);
  sms_count = atoi((char *)local_54[0x10]);
  local_58 = db_query_store_result("select id,inter,local from prov order by id");
  local_3c = db_num_rows(local_58);
  local_38 = (int)local_3c >> 0x1f;
  local_34 = calloc(4,local_3c);
  local_30 = calloc(4,local_3c);
  local_2c = calloc(4,local_3c);
  local_28 = calloc(4,local_3c);
  local_48 = 0;
  while (local_50 = (undefined4 *)db_fetch_row(local_58), local_50 != (undefined4 *)0x0) {
    puVar12 = (undefined4 *)(local_48 * 4 + (int)local_2c);
    pcVar6 = strdup((char *)local_50[1]);
    *puVar12 = pcVar6;
    uVar11 = 0xffffffff;
    pcVar6 = (char *)local_50[1];
    do {
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(uint *)(local_48 * 4 + (int)local_34) = ~uVar11 - 1;
    puVar12 = (undefined4 *)(local_48 * 4 + (int)local_28);
    pcVar6 = strdup((char *)local_50[2]);
    *puVar12 = pcVar6;
    uVar11 = 0xffffffff;
    pcVar6 = (char *)local_50[2];
    do {
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(uint *)(local_48 * 4 + (int)local_30) = ~uVar11 - 1;
    telstrcount = atoi((char *)*local_50);
    printf("********\ninter:%s,local:%s\n********\n",*(char **)(local_48 * 4 + (int)local_2c),
           *(char **)(local_48 * 4 + (int)local_28));
    local_48 = local_48 + 1;
  }
  telhead = calloc(4,telstrcount);
  db_free_result(local_58);
  local_40 = atoi((char *)local_54[10]);
  iVar5 = strcmp("6",(char *)local_54[10]);
  if ((iVar5 == 0) || (iVar5 = strcmp("7",(char *)local_54[10]), iVar5 == 0)) {
    printf("do 6,7");
  }
  else {
    iVar5 = strcmp("4",(char *)local_54[10]);
    if (iVar5 == 0) {
      puts("do 4");
      local_5c = db_query_store_result
                           ("select prov.id,message.tel,0,0,goipid,card_id from message,prov where prov.id=message.prov and message.id=%s"
                            ,*local_54);
      local_60 = calloc_tel(local_5c,local_34,local_30,local_2c,local_28,&local_e10,sms_count);
      if ((local_54[5] != 0) && (*(char *)local_54[5] != '\0')) {
        iVar5 = atoi((char *)local_54[5]);
        recharge_sms_start(iVar5);
      }
      db_free_result(local_5c);
    }
    else {
      iVar5 = strcmp("3",(char *)local_54[10]);
      if (iVar5 == 0) {
        puts("do 3");
        local_5c = db_query_store_result
                             ("select prov.id,message.tel,0,0 from message,prov where prov.prov=message.prov and message.id=%s"
                              ,*local_54);
        puts(local_e0c);
        local_60 = calloc_tel(local_5c,local_34,local_30,local_2c,local_28,0,sms_count);
        db_free_result(local_5c);
      }
      else {
        iVar5 = strcmp("0",(char *)local_54[10]);
        if (iVar5 == 0) {
          puts("do 0");
          if (*(char *)local_54[4] == '\0') {
            local_e34 = &DAT_080597a3;
          }
          else {
            local_e34 = (undefined *)local_54[4];
          }
          if (*(char *)local_54[3] == '\0') {
            local_e30 = &DAT_080597a3;
          }
          else {
            local_e30 = (undefined *)local_54[3];
          }
          if (*(char *)local_54[2] == '\0') {
            local_e2c = &DAT_080597a3;
          }
          else {
            local_e2c = (undefined *)local_54[2];
          }
          local_5c = db_query_store_result
                               ("(SELECT provider,tel,id,0 as level FROM receiver where id in (%s)) union (SELECT provider1,tel1,id,1 FROM receiver where id in (%s) ) union (SELECT provider2,tel2,id,2 FROM receiver where id in (%s) ) ORDER BY tel"
                                ,local_e2c,local_e30,local_e34);
          local_60 = calloc_tel(local_5c,local_34,local_30,local_2c,local_28,0,sms_count);
          db_free_result(local_5c);
        }
        else {
          iVar5 = strcmp("1",(char *)local_54[10]);
          if (iVar5 == 0) {
            if (*(char *)local_54[9] == '\0') {
              local_e28 = &DAT_080597a3;
            }
            else {
              local_e28 = (undefined *)local_54[9];
            }
            if (*(char *)local_54[8] == '\0') {
              local_e24 = &DAT_080597a3;
            }
            else {
              local_e24 = (undefined *)local_54[8];
            }
            if (*(char *)local_54[7] == '\0') {
              local_e20 = &DAT_080597a3;
            }
            else {
              local_e20 = (undefined *)local_54[7];
            }
            local_5c = db_query_store_result
                                 ("(SELECT provider,tel,receiver.id,0 as level ROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider1,tel1,receiver.id,1 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider2,tel2,receiver.id,2 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) order by tel"
                                  ,local_e20,local_e24,local_e28);
            local_60 = calloc_tel(local_5c,local_34,local_30,local_2c,local_28,0,sms_count);
            db_free_result(local_5c);
          }
          else {
            local_5c = db_query_store_result
                                 ("(SELECT provider,tel,id,0 as level FROM receiver where %s) union (SELECT provider1,tel1,id,1 FROM receiver where %s) union (SELECT provider2,tel2,id,2 FROM receiver where %s) ORDER BY tel"
                                  ,local_54[0xb],local_54[0xc],local_54[0xd]);
            local_60 = calloc_tel(local_5c,local_34,local_30,local_2c,local_28,0,sms_count);
            db_free_result(local_5c);
          }
        }
      }
    }
  }
  mysql_free_result(local_5c);
  for (local_48 = 0;
      ((uint)((int)local_48 >> 0x1f) < local_38 ||
      (((uint)((int)local_48 >> 0x1f) <= local_38 && (local_48 < local_3c))));
      local_48 = local_48 + 1) {
    free(*(void **)(local_48 * 4 + (int)local_2c));
    free(*(void **)(local_48 * 4 + (int)local_28));
  }
  free(local_34);
  free(local_30);
  local_1c = db_query_store_result
                       (
                       "SELECT name,provider,host,port,id,password FROM goip where alive=1 and gsm_status!=\'LOGOUT\' ORDER BY id "
                       );
  local_4c = mysql_num_rows(local_1c);
  printf("start to goip info:%d\n",local_4c);
  if (local_4c == 0) {
    puts("not find goip");
    WriteToLog("not find goip");
    memset(local_e0c,0,0xdac);
    sprintf(local_e0c,"delete from sends where messageid=%d",sendid);
    uVar11 = 0xffffffff;
    pcVar6 = local_e0c;
    do {
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    mysql_real_query(mysql,local_e0c,~uVar11 - 1);
    mysql_free_result(local_1c);
    mysql_close(mysql);
    local_e38 = 0x3c;
  }
  else {
    if ((local_40 == 7) || (local_40 == 6)) {
      puts("000000");
      release_all(0,0);
      telhead = calloc(4,local_4c);
      telstrcount = local_4c;
    }
    local_24 = calloc(local_4c,0xcc);
    local_48 = 0;
    while (local_54 = (undefined4 *)mysql_fetch_row(local_1c), pvVar3 = local_24,
          local_54 != (undefined4 *)0x0) {
      iVar5 = local_48 * 0xcc;
      iVar7 = atoi((char *)local_54[4]);
      pvVar2 = local_24;
      *(int *)((int)pvVar3 + iVar5 + 4) = iVar7;
      if ((local_40 == 7) || (local_40 == 6)) {
        *(uint *)((int)local_24 + local_48 * 0xcc + 0xbc) = local_48;
        iVar5 = local_48 * 0xcc;
        iVar7 = atoi((char *)local_54[1]);
        *(int *)((int)pvVar2 + iVar5 + 0xbc) = iVar7;
        if (local_40 == 7) {
          calloc_tel2(0,auto_send + 0x408,local_48,0,
                      *(undefined4 *)((int)local_24 + local_48 * 0xcc + 4),
                      *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0xbc),sms_count);
        }
        if (local_40 == 6) {
          calloc_tel2(0,auto_send + 0x630,local_48,0,
                      *(undefined4 *)((int)local_24 + local_48 * 0xcc + 4),
                      *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0xbc),sms_count);
        }
        *(uint *)((int)local_24 + local_48 * 0xcc + 0xbc) = local_48;
LAB_08054eba:
        pvVar3 = local_24;
        iVar5 = local_48 * 0xcc;
        iVar7 = atoi((char *)local_54[4]);
        *(int *)((int)pvVar3 + iVar5 + 4) = iVar7;
        strncpy((char *)((int)local_24 + local_48 * 0xcc + 8),(char *)*local_54,0x40);
        strncpy((char *)((int)local_24 + local_48 * 0xcc + 0x4c),(char *)local_54[5],0x40);
        pvVar3 = local_24;
        uVar11 = local_48;
        *(undefined2 *)((int)local_24 + local_48 * 0xcc + 0x8c) = 2;
        iVar8 = inet_addr((char *)local_54[2]);
        pvVar2 = local_24;
        *(in_addr_t *)((int)pvVar3 + uVar11 * 0xcc + 0x90) = iVar8;
        if (*(int *)((int)pvVar3 + uVar11 * 0xcc + 0x90) == 0) {
          puts(&DAT_08059b62);
          *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0x9c) = 0xffffffff;
        }
        else {
          iVar5 = local_48 * 0xcc;
          iVar7 = atoi((char *)local_54[3]);
          uVar4 = htons((uint16_t)iVar7);
          *(uint16_t *)((int)pvVar2 + iVar5 + 0x8e) = uVar4;
          *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0x9c) = phpsock;
          *(uint *)((int)local_24 + local_48 * 0xcc + 0x48) = local_48 * 0x10000 + sendid;
          memset(local_e0c,0,0xdac);
          sprintf(local_e0c,"MSG %d %d %s\n",*(int *)((int)local_24 + local_48 * 0xcc + 0x48),msglen
                  ,sendsmsg);
          uVar11 = 0xffffffff;
          pcVar6 = local_e0c;
          do {
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          sVar9 = sendto(*(int *)((int)local_24 + local_48 * 0xcc + 0x9c),local_e0c,~uVar11 - 1,0,
                         (sockaddr *)((int)local_24 + local_48 * 0xcc + 0x8c),addrlen);
          if (sVar9 < 0) {
            puts("sendto error");
            *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0x9c) = 0xffffffff;
          }
          else {
            puts(local_e0c);
            *(undefined **)((int)local_24 + local_48 * 0xcc + 0xb0) = &DAT_080599f8;
            *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0xb4) = 3;
            *(undefined ***)((int)local_24 + local_48 * 0xcc + 200) = &ismsg;
            *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0xc4) = 4;
          }
        }
      }
      else {
        local_44 = atoi((char *)local_54[1]);
        local_44 = local_44 + -1;
        printf("***************%d %d *************\n",local_e10,
               *(int *)((int)local_24 + local_48 * 0xcc + 4));
        if ((telhead[local_44] != 0) &&
           ((local_e10 == 0 || (*(int *)((int)local_24 + local_48 * 0xcc + 4) == local_e10)))) {
          *(int *)((int)local_24 + local_48 * 0xcc + 0xbc) = local_44;
          goto LAB_08054eba;
        }
        *(undefined4 *)((int)local_24 + local_48 * 0xcc + 0x9c) = 0xffffffff;
      }
      local_48 = local_48 + 1;
    }
    mysql_free_result(local_1c);
    db_query("update message set over=1,time=NOW() where id=%d",sendid);
    do_select(local_24,local_4c,*telhead,sendsmsg,msglen);
    tVar10 = time((time_t *)0x0);
    db_query("update message set over=2 where id=%d and crontime<%ld",sendid,tVar10);
    printf("over 1 type:%d\n",local_40);
    if (local_40 == 7) {
      change_auto(auto_send);
    }
    else if ((auto_send != 0) && (*(int *)(auto_send + 0x404) == 1)) {
      local_18 = db_query_store_result("select id form message where over=0 and type=7");
      iVar5 = db_num_rows(local_18);
      if (iVar5 != 1) {
        change_auto(auto_send);
      }
      db_free_result(local_18);
    }
    puts("over");
    local_e38 = 0;
  }
  return local_e38;
}



