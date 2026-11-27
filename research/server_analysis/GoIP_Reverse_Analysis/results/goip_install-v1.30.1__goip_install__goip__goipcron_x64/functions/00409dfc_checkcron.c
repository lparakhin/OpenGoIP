/* FUNCTION checkcron @ 00409dfc */

int checkcron(void)

{
  sockaddr *__addr;
  undefined8 *puVar1;
  undefined4 *puVar2;
  socklen_t __addr_len;
  void *pvVar3;
  void *pvVar4;
  uint16_t uVar5;
  int iVar6;
  in_addr_t iVar7;
  size_t sVar8;
  char *pcVar9;
  undefined *puVar10;
  long lVar11;
  ssize_t sVar12;
  time_t tVar13;
  undefined *puVar14;
  undefined *puVar15;
  char *param6;
  undefined4 uVar16;
  ulong local_e68;
  int local_e5c;
  char local_e58 [3512];
  undefined8 local_a0;
  int local_94;
  undefined8 local_90;
  int local_84;
  undefined8 *local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  void *local_60;
  size_t local_58;
  undefined8 local_50;
  uint local_44;
  undefined8 *local_40;
  uint local_34;
  void *local_30;
  undefined4 local_28;
  int local_24;
  undefined8 local_20;
  
  local_28 = 0;
  local_e5c = 0;
  local_30 = (void *)0x0;
  time((time_t *)&local_e68);
  printf("%u\n",local_e68 & 0xffffffff);
  db_query("update message set `over`=2 where stoptime>0 and `over`=0 and stoptime<%lu",local_e68);
  local_20 = db_query_store_result
                       ("select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where stoptime>0 and `over`=0 and crontime<%lu order by stoptime limit 1"
                        ,local_e68);
  iVar6 = db_num_rows(local_20);
  if (iVar6 < 1) {
    db_free_result(local_20);
    local_20 = db_query_store_result
                         (
                         "select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,total from message where `over`=0 and crontime>0 order BY crontime LIMIT 1"
                         );
    local_34 = db_num_rows(local_20);
    if ((int)local_34 < 1) {
      db_free_result(local_20);
      return 0xe10;
    }
    printf("num:%d\n",local_34);
  }
  local_40 = (undefined8 *)db_fetch_row(local_20);
  local_44 = atoi((char *)local_40[6]);
  if ((long)local_e68 < (long)(int)local_44) {
    printf("%u, %u",local_44,(uint)local_e68);
    db_free_result(local_20);
    return local_44 - (int)local_e68;
  }
  memset(sendsmsg,0,0xdac);
  snprintf(sendsmsg,0xdac,
           "<do cron>id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s",
           (char *)*local_40,(char *)local_40[1],(char *)local_40[2],(char *)local_40[3],
           (char *)local_40[4],(char *)local_40[5]);
  WriteToLog(sendsmsg);
  sendid = atoi((char *)*local_40);
  param6 = (char *)local_40[5];
  printf("id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s\n",
         (char *)*local_40,(char *)local_40[1],(char *)local_40[2],(char *)local_40[3],
         (char *)local_40[4],param6);
  userid = atoi((char *)local_40[1]);
  memset(sendsmsg,0,0xdac);
  sVar8 = strlen((char *)local_40[5]);
  msglen = (int)sVar8;
  strncpy(sendsmsg,(char *)local_40[5],0xdac);
  sms_count = atoi((char *)local_40[0x10]);
  local_50 = db_query_store_result("select id,inter,local from prov order by id");
  iVar6 = db_num_rows(local_50);
  local_58 = (size_t)iVar6;
  local_60 = calloc(8,local_58);
  local_68 = calloc(8,local_58);
  local_70 = calloc(8,local_58);
  local_78 = calloc(8,local_58);
  local_24 = 0;
  while( true ) {
    local_80 = (undefined8 *)db_fetch_row(local_50);
    uVar16 = (undefined4)((ulong)param6 >> 0x20);
    if (local_80 == (undefined8 *)0x0) break;
    puVar1 = (undefined8 *)((long)local_24 * 8 + (long)local_70);
    pcVar9 = strdup((char *)local_80[1]);
    *puVar1 = pcVar9;
    puVar2 = (undefined4 *)((long)local_24 * 4 + (long)local_60);
    sVar8 = strlen((char *)local_80[1]);
    *puVar2 = (int)sVar8;
    puVar1 = (undefined8 *)((long)local_24 * 8 + (long)local_78);
    pcVar9 = strdup((char *)local_80[2]);
    *puVar1 = pcVar9;
    puVar2 = (undefined4 *)((long)local_24 * 4 + (long)local_68);
    sVar8 = strlen((char *)local_80[2]);
    *puVar2 = (int)sVar8;
    telstrcount = atoi((char *)*local_80);
    printf("********\ninter:%s,local:%s\n********\n",*(char **)((long)local_70 + (long)local_24 * 8)
           ,*(char **)((long)local_78 + (long)local_24 * 8));
    local_24 = local_24 + 1;
  }
  telhead = calloc(8,(ulong)telstrcount);
  db_free_result(local_50);
  local_84 = atoi((char *)local_40[10]);
  iVar6 = strcmp("6",(char *)local_40[10]);
  if ((iVar6 == 0) || (iVar6 = strcmp("7",(char *)local_40[10]), iVar6 == 0)) {
    printf("do 6,7");
  }
  else {
    iVar6 = strcmp("4",(char *)local_40[10]);
    if (iVar6 == 0) {
      puts("do 4");
      local_20 = db_query_store_result
                           ("select prov.id,message.tel,0,0,goipid,card_id from message,prov where prov.id=message.prov and message.id=%s"
                            ,*local_40);
      local_28 = calloc_tel(local_20,local_60,local_68,local_70,local_78,&local_e5c,
                            CONCAT44(uVar16,sms_count));
      if ((local_40[5] != 0) && (*(char *)local_40[5] != '\0')) {
        iVar6 = atoi((char *)local_40[5]);
        recharge_sms_start(iVar6);
      }
      db_free_result(local_20);
    }
    else {
      iVar6 = strcmp("3",(char *)local_40[10]);
      if (iVar6 == 0) {
        puts("do 3");
        local_20 = db_query_store_result
                             ("select prov.id,message.tel,0,0 from message,prov where prov.prov=message.prov and message.id=%s"
                              ,*local_40);
        puts(local_e58);
        local_28 = calloc_tel(local_20,local_60,local_68,local_70,local_78,0,sms_count);
        db_free_result(local_20);
      }
      else {
        iVar6 = strcmp("0",(char *)local_40[10]);
        if (iVar6 == 0) {
          puts("do 0");
          if (*(char *)local_40[4] == '\0') {
            puVar14 = &DAT_004132c3;
          }
          else {
            puVar14 = (undefined *)local_40[4];
          }
          if (*(char *)local_40[3] == '\0') {
            puVar15 = &DAT_004132c3;
          }
          else {
            puVar15 = (undefined *)local_40[3];
          }
          if (*(char *)local_40[2] == '\0') {
            puVar10 = &DAT_004132c3;
          }
          else {
            puVar10 = (undefined *)local_40[2];
          }
          local_20 = db_query_store_result
                               ("(SELECT provider,tel,id,0 as level FROM receiver where id in (%s)) union (SELECT provider1,tel1,id,1 FROM receiver where id in (%s) ) union (SELECT provider2,tel2,id,2 FROM receiver where id in (%s) ) ORDER BY tel"
                                ,puVar10,puVar15,puVar14);
          local_28 = calloc_tel(local_20,local_60,local_68,local_70,local_78,0,
                                CONCAT44(uVar16,sms_count));
          db_free_result(local_20);
        }
        else {
          iVar6 = strcmp("1",(char *)local_40[10]);
          if (iVar6 == 0) {
            if (*(char *)local_40[9] == '\0') {
              puVar14 = &DAT_004132c3;
            }
            else {
              puVar14 = (undefined *)local_40[9];
            }
            if (*(char *)local_40[8] == '\0') {
              puVar15 = &DAT_004132c3;
            }
            else {
              puVar15 = (undefined *)local_40[8];
            }
            if (*(char *)local_40[7] == '\0') {
              puVar10 = &DAT_004132c3;
            }
            else {
              puVar10 = (undefined *)local_40[7];
            }
            local_20 = db_query_store_result
                                 ("(SELECT provider,tel,receiver.id,0 as level ROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider1,tel1,receiver.id,1 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider2,tel2,receiver.id,2 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) order by tel"
                                  ,puVar10,puVar15,puVar14);
            local_28 = calloc_tel(local_20,local_60,local_68,local_70,local_78,0,
                                  CONCAT44(uVar16,sms_count));
            db_free_result(local_20);
          }
          else {
            local_20 = db_query_store_result
                                 ("(SELECT provider,tel,id,0 as level FROM receiver where %s) union (SELECT provider1,tel1,id,1 FROM receiver where %s) union (SELECT provider2,tel2,id,2 FROM receiver where %s) ORDER BY tel"
                                  ,local_40[0xb],local_40[0xc],local_40[0xd]);
            local_28 = calloc_tel(local_20,local_60,local_68,local_70,local_78,0,
                                  CONCAT44(uVar16,sms_count));
            db_free_result(local_20);
          }
        }
      }
    }
  }
  for (local_24 = 0; (ulong)(long)local_24 < local_58; local_24 = local_24 + 1) {
    free(*(void **)((long)local_70 + (long)local_24 * 8));
    free(*(void **)((long)local_78 + (long)local_24 * 8));
  }
  free(local_60);
  free(local_68);
  local_90 = db_query_store_result
                       (
                       "SELECT name,provider,host,port,id,password FROM goip where alive=1 and gsm_status=\'LOGIN\' ORDER BY id "
                       );
  local_34 = mysql_num_rows(local_90);
  printf("start to goip info:%d\n",local_34);
  if (local_34 == 0) {
    puts("not find goip");
    WriteToLog("not find goip");
    db_query("delete from sends where messageid=%d",sendid);
    iVar6 = 0x3c;
  }
  else {
    if ((local_84 == 7) || (local_84 == 6)) {
      puts("000000");
      release_all(0,0);
      telhead = calloc(8,(long)(int)local_34);
      telstrcount = local_34;
    }
    local_30 = calloc((long)(int)local_34,0xf8);
    local_24 = 0;
    while (local_40 = (undefined8 *)mysql_fetch_row(local_90), pvVar4 = local_30,
          local_40 != (undefined8 *)0x0) {
      lVar11 = (long)local_24;
      iVar6 = atoi((char *)local_40[4]);
      pvVar3 = local_30;
      *(int *)((long)pvVar4 + lVar11 * 0xf8 + 8) = iVar6;
      if ((local_84 == 7) || (local_84 == 6)) {
        *(int *)((long)local_30 + (long)local_24 * 0xf8 + 0xd8) = local_24;
        lVar11 = (long)local_24;
        iVar6 = atoi((char *)local_40[1]);
        *(int *)((long)pvVar3 + lVar11 * 0xf8 + 0xd8) = iVar6;
        if (local_84 == 7) {
          calloc_tel2(0,auto_send + 0x408,local_24,0,
                      *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 8),
                      *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xd8),sms_count);
        }
        if (local_84 == 6) {
          calloc_tel2(0,auto_send + 0x630,local_24,0,
                      *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 8),
                      *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xd8),sms_count);
        }
        *(int *)((long)local_30 + (long)local_24 * 0xf8 + 0xd8) = local_24;
LAB_0040aa36:
        pvVar4 = local_30;
        lVar11 = (long)local_24;
        iVar6 = atoi((char *)local_40[4]);
        *(int *)((long)pvVar4 + lVar11 * 0xf8 + 8) = iVar6;
        strncpy((char *)((long)local_30 + (long)local_24 * 0xf8 + 0xc),(char *)*local_40,0x40);
        strncpy((char *)((long)local_30 + (long)local_24 * 0xf8 + 0x50),(char *)local_40[5],0x40);
        iVar6 = local_24;
        pvVar4 = local_30;
        *(undefined2 *)((long)local_30 + (long)local_24 * 0xf8 + 0x90) = 2;
        iVar7 = inet_addr((char *)local_40[2]);
        pvVar3 = local_30;
        *(in_addr_t *)((long)pvVar4 + (long)iVar6 * 0xf8 + 0x94) = iVar7;
        if (*(int *)((long)pvVar4 + (long)iVar6 * 0xf8 + 0x94) == 0) {
          puts(&DAT_00414366);
          *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xa0) = 0xffffffff;
        }
        else {
          lVar11 = (long)local_24;
          iVar6 = atoi((char *)local_40[3]);
          uVar5 = htons((uint16_t)iVar6);
          *(uint16_t *)((long)pvVar3 + lVar11 * 0xf8 + 0x92) = uVar5;
          *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xa0) = phpsock;
          *(int *)((long)local_30 + (long)local_24 * 0xf8 + 0x4c) = sendid + local_24 * 0x10000;
          memset(local_e58,0,0xdac);
          sprintf(local_e58,"MSG %d %d %s\n",*(int *)((long)local_30 + (long)local_24 * 0xf8 + 0x4c)
                  ,msglen,sendsmsg);
          __addr_len = addrlen;
          __addr = (sockaddr *)((long)local_30 + (long)local_24 * 0xf8 + 0x90);
          sVar8 = strlen(local_e58);
          sVar12 = sendto(*(int *)((long)local_30 + (long)local_24 * 0xf8 + 0xa0),local_e58,sVar8,0,
                          __addr,__addr_len);
          if (sVar12 < 0) {
            puts("sendto error");
            *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xa0) = 0xffffffff;
          }
          else {
            puts(local_e58);
            *(undefined **)((long)local_30 + (long)local_24 * 0xf8 + 0xc0) = &DAT_004141f8;
            *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 200) = 3;
            *(undefined ***)((long)local_30 + (long)local_24 * 0xf8 + 0xf0) = &ismsg;
            *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xe8) = 4;
          }
        }
      }
      else {
        local_94 = atoi((char *)local_40[1]);
        local_94 = local_94 + -1;
        printf("***************%d %d *************\n",local_e5c,
               *(int *)((long)local_30 + (long)local_24 * 0xf8 + 8));
        if ((telhead[local_94] != 0) &&
           ((local_e5c == 0 || (*(int *)((long)local_30 + (long)local_24 * 0xf8 + 8) == local_e5c)))
           ) {
          *(int *)((long)local_30 + (long)local_24 * 0xf8 + 0xd8) = local_94;
          goto LAB_0040aa36;
        }
        *(undefined4 *)((long)local_30 + (long)local_24 * 0xf8 + 0xa0) = 0xffffffff;
      }
      local_24 = local_24 + 1;
    }
    mysql_free_result(local_90);
    db_query("update message set `over`=1,time=NOW() where id=%d",sendid);
    do_select(local_30,local_34,*telhead,sendsmsg,msglen);
    tVar13 = time((time_t *)0x0);
    db_query("update message set `over`=2 where id=%d and crontime<%ld",sendid,tVar13);
    printf("over 1 type:%d\n",local_84);
    if (local_84 == 7) {
      change_auto(auto_send);
    }
    else if ((auto_send != 0) && (*(int *)(auto_send + 0x404) == 1)) {
      local_a0 = db_query_store_result("select id form message where `over`=0 and type=7");
      iVar6 = db_num_rows(local_a0);
      if (iVar6 != 1) {
        change_auto(auto_send);
      }
      db_free_result(local_a0);
    }
    puts("over");
    iVar6 = 0;
  }
  return iVar6;
}



