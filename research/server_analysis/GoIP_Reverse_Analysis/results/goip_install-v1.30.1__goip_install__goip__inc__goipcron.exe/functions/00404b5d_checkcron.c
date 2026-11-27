/* FUNCTION checkcron @ 00404b5d */

/* WARNING: Removing unreachable block (ram,0x00405b6e) */
/* checkcron */

int __cdecl checkcron(void)

{
  void *pvVar1;
  void *pvVar2;
  u_short uVar3;
  undefined2 uVar4;
  int iVar5;
  char *param1;
  undefined4 uVar6;
  longlong lVar7;
  char *local_ed0;
  char *local_ec4;
  char *local_ec0;
  char *local_ebc;
  char *local_eb8;
  char *local_eb4;
  char *local_eb0;
  int local_ea4;
  char local_e9c [136];
  int local_e14;
  void *local_e10;
  int local_e0c;
  int local_e08;
  void *local_e04;
  void *local_e00;
  ulonglong local_dfc;
  ulong local_df4;
  int local_df0;
  int local_dec;
  int local_de8;
  sockaddr *local_de4;
  int local_de0;
  char local_ddc [3516];
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  
  local_10 = 0;
  local_de0 = 0;
  local_df0 = 5;
  local_e10 = (void *)0x0;
  mysql_init();
  while (iVar5 = mysql_real_connect(), iVar5 == 0) {
    param1 = (char *)mysql_error();
    printf("Error connecting to database:%s\n",param1);
    _Sleep_4(local_df0 * 1000);
    if (0x3b < local_df0) {
      return 0x3c;
    }
    local_df0 = local_df0 << 1;
    mysql_init();
  }
  memset(local_ddc,0,0xdac);
  strcpy(local_ddc,"SET NAMES \'utf8\'");
  strlen(local_ddc);
  local_de0 = mysql_real_query();
  if (local_de0 != 0) {
    printf(&DAT_0040998c);
  }
  time((time_t *)&local_df4);
  memset(local_ddc,0,0xdac);
  sprintf(local_ddc,"update message set over=2 where stoptime>0 and over=0 and stoptime<%lu",
          local_df4);
  strlen(local_ddc);
  local_de0 = mysql_real_query();
  if (local_de0 == 0) {
    printf(&DAT_00409317);
  }
  else {
    mysql_error();
    printf(&DAT_00409300);
  }
  memset(local_ddc,0,0xdac);
  sprintf(local_ddc,
          "select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,goipid from message where stoptime>0 and over=0 and crontime<%lu order by stoptime limit 1"
          ,local_df4);
  strlen(local_ddc);
  local_de0 = mysql_real_query();
  if (local_de0 == 0) {
    printf(&DAT_00409317);
  }
  else {
    mysql_error();
    printf(&DAT_00409300);
  }
  local_14 = mysql_store_result();
  lVar7 = mysql_num_rows();
  if (lVar7 == 0) {
    mysql_free_result();
    memset(local_ddc,0,0xdac);
    sprintf(local_ddc,
            "select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,goipid from message where over=0 and crontime>0 order BY crontime LIMIT 1"
           );
    strlen(local_ddc);
    local_de0 = mysql_real_query();
    if (local_de0 == 0) {
      printf(&DAT_00409317);
    }
    else {
      mysql_error();
      printf(&DAT_00409300);
    }
    local_14 = mysql_store_result();
    local_de4 = (sockaddr *)mysql_num_rows();
    if ((int)local_de4 < 1) {
      mysql_free_result();
      mysql_close();
      return 0xe10;
    }
    printf("num:%d\n",(int)local_de4);
  }
  local_1c = (undefined4 *)mysql_fetch_row();
  local_e14 = atoi((char *)local_1c[6]);
  if ((int)local_df4 < local_e14) {
    mysql_free_result();
    mysql_close();
    return local_e14 - local_df4;
  }
  memset(&_sendsmsg,0,0xdac);
  sprintf(&_sendsmsg,
          "<do cron>id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s",
          (char *)*local_1c,(char *)local_1c[1],(char *)local_1c[2],(char *)local_1c[3],
          (char *)local_1c[4],(char *)local_1c[5]);
  _WriteToLog();
  _sendid = atoi((char *)*local_1c);
  printf("id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s\n",
         (char *)*local_1c,(char *)local_1c[1],(char *)local_1c[2],(char *)local_1c[3],
         (char *)local_1c[4],(char *)local_1c[5]);
  _userid = atoi((char *)local_1c[1]);
  memset(&_sendsmsg,0,0xdac);
  _msglen = strlen((char *)local_1c[5]);
  strncpy(&_sendsmsg,(char *)local_1c[5],0xdac);
  memset(local_ddc,0,0xdac);
  strcpy(local_ddc,"select id,inter,local from prov order by id ");
  strlen(local_ddc);
  local_de0 = mysql_real_query();
  if (local_de0 == 0) {
    printf(&DAT_00409965);
  }
  else {
    mysql_error();
    printf(&DAT_00409300);
  }
  local_18 = mysql_store_result();
  local_dfc = mysql_num_rows();
  local_e00 = (void *)calloc(4,(size_t)local_dfc);
  local_e04 = (void *)calloc(4,(size_t)local_dfc);
  local_e08 = calloc(4,(size_t)local_dfc);
  local_e0c = calloc(4,(size_t)local_dfc);
  local_de8 = 0;
  while( true ) {
    local_20 = (undefined4 *)mysql_fetch_row();
    if (local_20 == (undefined4 *)0x0) break;
    uVar6 = strdup((char *)local_20[1]);
    *(undefined4 *)(local_de8 * 4 + local_e08) = uVar6;
    if (*(int *)(local_de8 * 4 + local_e08) == 0) {
      printf("error!\n");
    }
    pvVar1 = local_e00;
    iVar5 = local_de8 * 4;
    uVar6 = strlen((char *)local_20[1]);
    *(undefined4 *)(iVar5 + (int)pvVar1) = uVar6;
    uVar6 = strdup((char *)local_20[2]);
    *(undefined4 *)(local_de8 * 4 + local_e0c) = uVar6;
    if (*(int *)(local_de8 * 4 + local_e0c) == 0) {
      printf("error!\n");
    }
    pvVar1 = local_e04;
    iVar5 = local_de8 * 4;
    uVar6 = strlen((char *)local_20[2]);
    *(undefined4 *)(iVar5 + (int)pvVar1) = uVar6;
    _telstrcount = atoi((char *)*local_20);
    printf("********\ni:%d, inter:%s,local:%s\n********\n",local_de8,
           *(char **)(local_de8 * 4 + local_e08),*(char **)(local_de8 * 4 + local_e0c));
    local_de8 = local_de8 + 1;
  }
  mysql_free_result();
  printf("telstrcount:%d\n",_telstrcount);
  _telhead = calloc(4,_telstrcount);
  iVar5 = strcmp("4",(char *)local_1c[10]);
  if (iVar5 == 0) {
    printf("do 4\n");
    memset(local_ddc,0,0xdac);
    sprintf(local_ddc,
            "select prov.id,message.tel,0,0 from message,prov where prov.id=message.prov and message.id=%s"
            ,(char *)*local_1c);
    printf("%s\n");
    strlen(local_ddc);
    local_de0 = mysql_real_query();
    if (local_de0 == 0) {
      printf(&DAT_00409965);
    }
    else {
      mysql_error();
      printf(&DAT_00409300);
    }
    local_10 = calloc_tel(&_mysql,(int)local_e00,(int)local_e04,local_e08,local_e0c);
  }
  else {
    iVar5 = strcmp("3",(char *)local_1c[10]);
    if (iVar5 == 0) {
      printf("do 3\n");
      memset(local_ddc,0,0xdac);
      sprintf(local_ddc,
              "select prov.id,message.tel,0,0 from message,prov where prov.prov=message.prov and message.id=%s"
              ,(char *)*local_1c);
      printf("%s\n");
      strlen(local_ddc);
      local_de0 = mysql_real_query();
      if (local_de0 == 0) {
        printf(&DAT_00409965);
      }
      else {
        mysql_error();
        printf(&DAT_00409300);
      }
      local_10 = calloc_tel(&_mysql,(int)local_e00,(int)local_e04,local_e08,local_e0c);
    }
    else {
      iVar5 = strcmp("0",(char *)local_1c[10]);
      if (iVar5 == 0) {
        printf("do 0\n");
        memset(local_ddc,0,0xdac);
        if (*(char *)local_1c[4] == '\0') {
          local_eb0 = "0";
        }
        else {
          local_eb0 = (char *)local_1c[4];
        }
        if (*(char *)local_1c[3] == '\0') {
          local_eb4 = "0";
        }
        else {
          local_eb4 = (char *)local_1c[3];
        }
        if (*(char *)local_1c[2] == '\0') {
          local_eb8 = "0";
        }
        else {
          local_eb8 = (char *)local_1c[2];
        }
        sprintf(local_ddc,
                "(SELECT provider,tel,id,0 as level FROM receiver where id in (%s)) union (SELECT provider1,tel1,id,1 FROM receiver where id in (%s) ) union (SELECT provider2,tel2,id,2 FROM receiver where id in (%s) ) ORDER BY tel"
                ,local_eb8,local_eb4,local_eb0);
        printf("query:%s\n",local_ddc);
        strlen(local_ddc);
        local_de0 = mysql_real_query();
        if (local_de0 == 0) {
          printf(&DAT_00409965);
        }
        else {
          mysql_error();
          printf(&DAT_00409300);
        }
        local_10 = calloc_tel(&_mysql,(int)local_e00,(int)local_e04,local_e08,local_e0c);
      }
      else {
        iVar5 = strcmp("1",(char *)local_1c[10]);
        if (iVar5 == 0) {
          memset(local_ddc,0,0xdac);
          if (*(char *)local_1c[9] == '\0') {
            local_ebc = "0";
          }
          else {
            local_ebc = (char *)local_1c[9];
          }
          if (*(char *)local_1c[8] == '\0') {
            local_ec0 = "0";
          }
          else {
            local_ec0 = (char *)local_1c[8];
          }
          if (*(char *)local_1c[7] == '\0') {
            local_ec4 = "0";
          }
          else {
            local_ec4 = (char *)local_1c[7];
          }
          sprintf(local_ddc,
                  "(SELECT provider,tel,receiver.id,0 as level ROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider1,tel1,receiver.id,1 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider2,tel2,receiver.id,2 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) order by tel"
                  ,local_ec4,local_ec0,local_ebc);
          printf("%s\n");
          strlen(local_ddc);
          local_de0 = mysql_real_query();
          if (local_de0 == 0) {
            printf(&DAT_00409965);
          }
          else {
            mysql_error();
            printf(&DAT_00409300);
          }
          local_10 = calloc_tel(&_mysql,(int)local_e00,(int)local_e04,local_e08,local_e0c);
        }
        else {
          memset(local_ddc,0,0xdac);
          sprintf(local_ddc,
                  "(SELECT provider,tel,id,0 as level FROM receiver where %s) union (SELECT provider1,tel1,id,1 FROM receiver where %s) union (SELECT provider2,tel2,id,2 FROM receiver where %s) ORDER BY tel"
                  ,(char *)local_1c[0xb],(char *)local_1c[0xc],(char *)local_1c[0xd]);
          printf("%s\n");
          strlen(local_ddc);
          local_de0 = mysql_real_query();
          if (local_de0 == 0) {
            printf(&DAT_00409965);
          }
          else {
            mysql_error();
            printf(&DAT_0040a0bc);
          }
          local_10 = calloc_tel(&_mysql,(int)local_e00,(int)local_e04,local_e08,local_e0c);
        }
      }
    }
  }
  mysql_free_result();
  for (local_de8 = 0; (ulonglong)(longlong)local_de8 < local_dfc; local_de8 = local_de8 + 1) {
    free(*(void **)(local_de8 * 4 + local_e08));
    free(*(void **)(local_de8 * 4 + local_e0c));
  }
  free(local_e00);
  free(local_e04);
  if (local_1c[0x10] != 0) {
    iVar5 = atoi((char *)local_1c[0x10]);
    if (iVar5 != 0) {
      local_ed0 = (char *)local_1c[0x10];
      goto LAB_00405c1a;
    }
  }
  local_ed0 = "id";
LAB_00405c1a:
  _snprintf(local_e9c,0x80,
            "SELECT name,provider,host,port,id,password FROM goip where alive=1 and id=%s ORDER BY name "
            ,local_ed0);
  iVar5 = strlen(local_e9c);
  printf("[%s]  %d\n",local_e9c,iVar5);
  strlen(local_e9c);
  local_de0 = mysql_real_query();
  if (local_de0 == 0) {
    printf(&DAT_00409317);
  }
  else {
    mysql_error();
    printf(&DAT_00409300);
  }
  mysql_store_result();
  local_de4 = (sockaddr *)mysql_num_rows();
  printf("start to goip info:%d\n",(int)local_de4);
  if (local_de4 == (sockaddr *)0x0) {
    printf("not find goip\n");
    _WriteToLog();
    memset(local_ddc,0,0xdac);
    sprintf(local_ddc,"delete from sends where messageid=%d",_sendid);
    strlen(local_ddc);
    mysql_real_query();
    mysql_free_result();
    mysql_close();
    local_ea4 = 0x3c;
  }
  else {
    local_e10 = (void *)calloc((size_t)local_de4,200);
    local_de8 = 0;
    while( true ) {
      local_1c = (undefined4 *)mysql_fetch_row();
      if (local_1c == (undefined4 *)0x0) break;
      local_dec = atoi((char *)local_1c[1]);
      pvVar1 = local_e10;
      local_dec = local_dec + -1;
      if (*(int *)(local_dec * 4 + _telhead) == 0) {
        *(undefined4 *)(local_de8 * 200 + 0x9c + (int)local_e10) = 0xffffffff;
      }
      else {
        *(int *)(local_de8 * 200 + 0xb8 + (int)local_e10) = local_dec;
        iVar5 = local_de8 * 200;
        uVar6 = atoi((char *)local_1c[4]);
        *(undefined4 *)(iVar5 + 4 + (int)pvVar1) = uVar6;
        strncpy((char *)((int)local_e10 + local_de8 * 200 + 8),(char *)*local_1c,0x40);
        strncpy((char *)((int)local_e10 + local_de8 * 200 + 0x4c),(char *)local_1c[5],0x40);
        pvVar1 = local_e10;
        *(undefined2 *)(local_de8 * 200 + 0x8c + (int)local_e10) = 2;
        iVar5 = local_de8 * 200;
        uVar6 = inet_addr((char *)local_1c[2]);
        pvVar2 = local_e10;
        *(undefined4 *)(iVar5 + 0x90 + (int)pvVar1) = uVar6;
        if (*(int *)(iVar5 + 0x90 + (int)pvVar1) == 0) {
          printf(&DAT_00409806);
          *(undefined4 *)(local_de8 * 200 + 0x9c + (int)local_e10) = 0xffffffff;
        }
        else {
          iVar5 = local_de8 * 200;
          uVar3 = atoi((char *)local_1c[3]);
          uVar4 = htons(uVar3);
          *(undefined2 *)(iVar5 + 0x8e + (int)pvVar2) = uVar4;
          *(undefined4 *)(local_de8 * 200 + 0x9c + (int)local_e10) = _phpsock;
          *(int *)(local_de8 * 200 + 0x48 + (int)local_e10) = local_de8 * 0x10000 + _sendid;
          memset(local_ddc,0,0xdac);
          sprintf(local_ddc,"MSG %d %d %s\n",*(int *)(local_de8 * 200 + 0x48 + (int)local_e10),
                  _msglen,&_sendsmsg);
          iVar5 = strlen(local_ddc);
          iVar5 = sendto(*(SOCKET *)(local_de8 * 200 + 0x9c + (int)local_e10),local_ddc,iVar5,0,
                         (sockaddr *)((int)local_e10 + local_de8 * 200 + 0x8c),_addrlen);
          if (iVar5 < 0) {
            printf("sendto error\n");
            *(undefined4 *)(local_de8 * 200 + 0x9c + (int)local_e10) = 0xffffffff;
          }
          else {
            *(undefined **)(local_de8 * 200 + 0xac + (int)local_e10) = &DAT_004096d9;
            *(undefined4 *)(local_de8 * 200 + 0xb0 + (int)local_e10) = 3;
            *(undefined ***)(local_de8 * 200 + 0xc4 + (int)local_e10) = &_ismsg;
            *(undefined4 *)(local_de8 * 200 + 0xc0 + (int)local_e10) = 4;
          }
        }
      }
      local_de8 = local_de8 + 1;
    }
    mysql_free_result();
    memset(local_ddc,0,0xdac);
    sprintf(local_ddc,"update message set over=1,time=NOW() where id=%d",_sendid);
    strlen(local_ddc);
    mysql_real_query();
    do_select(local_e10,local_de4);
    memset(local_ddc,0,0xdac);
    sprintf(local_ddc,"update message set over=2 where id=%d",_sendid);
    strlen(local_ddc);
    mysql_real_query();
    printf("start to cron info\n");
    mysql_close();
    printf("over\n");
    local_ea4 = 0;
  }
  return local_ea4;
}



