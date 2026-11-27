/* FUNCTION do_recv @ 08049998 */

void do_recv(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  char local_2508 [64];
  undefined1 local_24c8 [952];
  size_t asStack_2110 [10];
  undefined4 auStack_20e8 [10];
  char local_20c0 [64];
  char local_2080 [1024];
  uchar local_1c80 [3000];
  uchar local_10c8 [3000];
  char local_510 [64];
  char local_4d0 [5];
  char acStack_4cb [59];
  char local_490 [64];
  int local_450;
  char local_44c [1024];
  undefined4 *local_4c;
  int local_48;
  int local_44;
  int local_40;
  char local_39;
  int local_38;
  int local_34;
  byte *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  byte *local_24;
  int local_20;
  int local_1c;
  char *local_18;
  char *local_14;
  
  local_4c = kahead;
  memset(local_44c,0,0x400);
  local_44 = 0;
  pcVar3 = local_490;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_4d0;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_510;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  memset(local_10c8,0,3000);
  memset(local_1c80,0,3000);
  memset(local_2080,0,0x400);
  pcVar3 = local_20c0;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  local_40 = 0;
  local_39 = '\0';
  local_38 = 0;
  local_34 = 0;
  local_24 = (byte *)param_1;
  pcVar3 = local_2508;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  local_30 = (byte *)strchr(param_1,0x3b);
  if (local_30 != (byte *)0x0) {
    sscanf((char *)local_24,"RECEIVE:%d;",&local_450);
    local_30 = local_30 + 1;
    local_24 = local_30;
    local_30 = (byte *)strchr((char *)local_30,0x3b);
    if (local_30 != (byte *)0x0) {
      sscanf((char *)local_24,"id:%64[^;];",local_490);
      local_30 = local_30 + 1;
      local_24 = local_30;
      local_30 = (byte *)strchr((char *)local_30,0x3b);
      if (local_30 != (byte *)0x0) {
        sscanf((char *)local_24,"password:%64[^;];",local_510);
        local_30 = local_30 + 1;
        local_24 = local_30;
        local_30 = (byte *)strchr((char *)local_30,0x3b);
        if (local_30 != (byte *)0x0) {
          sscanf((char *)local_24,"srcnum:%64[^;];",local_4d0);
          bVar9 = (char *)0xfffffffe < local_30;
          local_30 = local_30 + 1;
          bVar10 = local_30 == (byte *)0x0;
          iVar5 = 7;
          pbVar7 = local_30;
          pbVar8 = &DAT_0805b6b9;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar9 = *pbVar7 < *pbVar8;
            bVar10 = *pbVar7 == *pbVar8;
            pbVar7 = pbVar7 + 1;
            pbVar8 = pbVar8 + 1;
          } while (bVar10);
          local_24 = local_30;
          if ((!bVar9 && !bVar10) == bVar9) {
            local_30 = (byte *)strchr((char *)local_30,0x3b);
            if (local_30 == (byte *)0x0) {
              return;
            }
            sscanf((char *)local_24,"smscnum:%64[^;];",local_2508);
            local_24 = local_30 + 1;
          }
          local_30 = local_24;
          sscanf((char *)local_24,"msg:%3000c",local_1c80);
          for (local_24 = local_1c80; *local_24 != '\0'; local_24 = local_24 + 1) {
            if (*local_24 == '\'') {
              local_10c8[local_44] = '\\';
              local_44 = local_44 + 1;
            }
            local_10c8[local_44] = *local_24;
            local_44 = local_44 + 1;
          }
          while ((local_4c != (undefined4 *)0x0 &&
                 ((iVar5 = strcmp((char *)*local_4c,local_490), iVar5 != 0 ||
                  (iVar5 = strcmp((char *)local_4c[4],local_510), iVar5 != 0))))) {
            local_4c = (undefined4 *)local_4c[0x48];
          }
          if (local_4c == (undefined4 *)0x0) {
            puts("recvive error");
            sprintf(local_44c,"RECEIVE %d ERROR not find this id:%s, or password error",local_450,
                    local_490);
            uVar6 = 0xffffffff;
            pcVar3 = local_44c;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            sVar2 = sendto(phpsock,local_44c,~uVar6 - 1,0,param_2,param_3);
            if (sVar2 < 0) {
              WriteToLog("sendto err");
            }
          }
          else {
            printf("recv:num:%s;msg:%s\n",local_4d0,(char *)local_10c8);
            for (local_48 = 0; local_48 < 5; local_48 = local_48 + 1) {
              if (local_4c[local_48 + 7] == local_450) {
                fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
                break;
              }
            }
            if (local_48 == 5) {
              fwrite("a new recv msg\n",1,0xf,stderr);
              if ((int)local_4c[0xc] < 4) {
                local_4c[0xc] = local_4c[0xc] + 1;
              }
              else {
                local_4c[0xc] = 0;
              }
              local_4c[local_4c[0xc] + 7] = local_450;
              mysql_init(local_24c8);
              iVar5 = mysql_real_connect(local_24c8,mysqlhost,user,password,dbname,dbport,0,0);
              if (iVar5 == 0) {
                pcVar3 = (char *)mysql_error(local_24c8);
                printf("Error connecting to database:%s\n",pcVar3);
                mysql_close(local_24c8);
                return;
              }
              memset(local_2080,0,0x400);
              sprintf(local_2080,"SET NAMES \'%s\'",charset);
              uVar6 = 0xffffffff;
              pcVar3 = local_2080;
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                cVar1 = *pcVar3;
                pcVar3 = pcVar3 + 1;
              } while (cVar1 != '\0');
              local_20 = mysql_real_query(local_24c8,local_2080,~uVar6 - 1);
              if (local_20 == 0) {
                printf("set code ok:%s\n",local_2080);
              }
              else {
                pcVar3 = (char *)mysql_error(local_24c8);
                printf("set code error:%s[%s]\n",local_2080,pcVar3);
              }
              if (local_4d0[0] == '+') {
                memset(local_2080,0,0x400);
                builtin_strncpy(local_2080,"select id, inter from prov order by id",0x27);
                local_1c = 0;
                uVar6 = 0xffffffff;
                pcVar3 = local_2080;
                do {
                  if (uVar6 == 0) break;
                  uVar6 = uVar6 - 1;
                  cVar1 = *pcVar3;
                  pcVar3 = pcVar3 + 1;
                } while (cVar1 != '\0');
                local_20 = mysql_real_query(local_24c8,local_2080,~uVar6 - 1);
                if (local_20 == 0) {
                  local_28 = mysql_store_result(local_24c8);
                  puts("get provider ok");
                  while ((local_2c = (undefined4 *)mysql_fetch_row(local_28),
                         local_2c != (undefined4 *)0x0 && (local_1c < 10))) {
                    fprintf(stderr,"inter:%s\n",(char *)local_2c[1]);
                    iVar5 = local_1c;
                    if (local_2c[1] == 0) {
                      asStack_2110[local_1c] = 0;
                      auStack_20e8[local_1c] = 0;
                    }
                    else {
                      pcVar3 = strdup((char *)local_2c[1]);
                      auStack_20e8[iVar5] = pcVar3;
                      uVar6 = 0xffffffff;
                      pcVar3 = (char *)local_2c[1];
                      do {
                        if (uVar6 == 0) break;
                        uVar6 = uVar6 - 1;
                        cVar1 = *pcVar3;
                        pcVar3 = pcVar3 + 1;
                      } while (cVar1 != '\0');
                      asStack_2110[local_1c] = ~uVar6 - 1;
                    }
                    local_1c = local_1c + 1;
                  }
                }
                else {
                  pcVar3 = (char *)mysql_error(local_24c8);
                  printf("sql error :%s[%s]\n",local_2080,pcVar3);
                }
                mysql_free_result(local_28);
                memset(local_2080,0,0x400);
                local_18 = acStack_4cb;
                sprintf(local_2080,
                        "(SELECT provider,tel,id,name,0 as level FROM receiver where tel like \'%%%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1 like \'%%%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2 like \'%%%s\' ) "
                        ,local_18,local_18,local_18);
                uVar6 = 0xffffffff;
                pcVar3 = local_2080;
                do {
                  if (uVar6 == 0) break;
                  uVar6 = uVar6 - 1;
                  cVar1 = *pcVar3;
                  pcVar3 = pcVar3 + 1;
                } while (cVar1 != '\0');
                local_20 = mysql_real_query(local_24c8,local_2080,~uVar6 - 1);
                if (local_20 == 0) {
                  printf(&DAT_0805b8d0,local_2080);
                  local_28 = mysql_store_result(local_24c8);
                  local_1c = 0;
                  while( true ) {
                    local_2c = (undefined4 *)mysql_fetch_row(local_28);
                    if ((local_2c == (undefined4 *)0x0) || (9 < local_1c)) goto LAB_0804a3d2;
                    local_38 = atoi((char *)*local_2c);
                    printf("get dianhua ben :%d",local_38);
                    iVar5 = strncmp(local_4d0,(char *)auStack_20e8[local_38 + -1],
                                    asStack_2110[local_38 + -1]);
                    if ((iVar5 == 0) &&
                       (iVar5 = strcmp(local_4d0 + asStack_2110[local_38 + -1],(char *)local_2c[1]),
                       iVar5 == 0)) break;
                    local_1c = local_1c + 1;
                  }
                  strncpy(local_20c0,(char *)local_2c[3],0x40);
                  local_40 = atoi((char *)local_2c[2]);
                  iVar5 = atoi((char *)local_2c[4]);
                  local_39 = (char)iVar5;
                  local_34 = local_38;
LAB_0804a3d2:
                  mysql_free_result(local_28);
                }
                else {
                  uVar4 = mysql_error(local_24c8);
                  printf(&DAT_0805b8b0,uVar4);
                }
              }
              else {
                local_14 = local_4d0;
                local_28 = db_query_store_result
                                     ("(SELECT provider,tel,id,name,0 as level FROM receiver where tel=\'%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1=\'%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2=\'%s\' ) limit 1"
                                      ,local_14,local_14,local_14);
                local_2c = (undefined4 *)mysql_fetch_row(local_28);
                if (local_2c != (undefined4 *)0x0) {
                  local_34 = atoi((char *)*local_2c);
                  printf("get dianhua ben :%d",local_38);
                  strncpy(local_20c0,(char *)local_2c[3],0x40);
                  local_40 = atoi((char *)local_2c[2]);
                  iVar5 = atoi((char *)local_2c[4]);
                  local_39 = (char)iVar5;
                }
                mysql_free_result(local_28);
              }
              memset(local_2080,0,0x400);
              sprintf(local_2080,
                      "insert into receive (srcnum,provid,msg,goipid,goipname,srcid,srcname,srclevel,`time`,smscnum) \t\t\t\tvalues (\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\', now(),\'%s\')"
                      ,local_4d0,local_34,(char *)local_10c8,local_4c[1],(char *)*local_4c,local_40,
                      local_20c0,(int)local_39,local_2508);
              uVar6 = 0xffffffff;
              pcVar3 = local_2080;
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                cVar1 = *pcVar3;
                pcVar3 = pcVar3 + 1;
              } while (cVar1 != '\0');
              local_20 = mysql_real_query(local_24c8,local_2080,~uVar6 - 1);
              if (local_20 == 0) {
                printf("[%s] ok \n",local_2080);
              }
              else {
                pcVar3 = (char *)mysql_error(local_24c8);
                printf("error: %s",pcVar3);
              }
              mysql_close(local_24c8);
              check_return_msg(local_10c8,1,local_4c[1],local_4c[2],*local_4c,local_4c[3],
                               local_4c[0x49]);
              local_4c[0x49] = 0;
              check_email_forward_sms(local_4c[1],*local_4c,local_4d0,local_10c8);
            }
            sprintf(local_44c,"RECEIVE %d OK",local_450);
            puts("recvive ok");
            uVar6 = 0xffffffff;
            pcVar3 = local_44c;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            sVar2 = sendto(phpsock,local_44c,~uVar6 - 1,0,param_2,param_3);
            if (sVar2 < 0) {
              WriteToLog("sendto err");
            }
          }
        }
      }
    }
  }
  return;
}



