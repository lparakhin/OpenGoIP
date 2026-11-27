/* FUNCTION do_recv @ 0804fc42 */

void do_recv(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  char *local_2174;
  char local_216a [10];
  undefined1 local_2160;
  undefined1 local_215d;
  undefined1 local_215a;
  char local_214c [64];
  size_t asStack_210c [10];
  undefined4 auStack_20e4 [10];
  char local_20bc [64];
  char local_207c [1024];
  uchar local_1c7c [3000];
  uchar local_10c4 [3000];
  char local_50c [64];
  char local_4cc [5];
  undefined1 auStack_4c7 [59];
  char local_48c [64];
  int local_44c;
  char local_448 [1024];
  undefined4 *local_48;
  int local_44;
  int local_40;
  int local_3c;
  char local_35;
  int local_34;
  int local_30;
  byte *local_2c;
  undefined4 *local_28;
  int local_24;
  byte *local_20;
  int local_1c;
  undefined1 *local_18;
  char *local_14;
  
  local_48 = kahead;
  memset(local_448,0,0x400);
  local_40 = 0;
  pcVar3 = local_48c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_4cc;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_50c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  memset(local_10c4,0,3000);
  memset(local_1c7c,0,3000);
  memset(local_207c,0,0x400);
  pcVar3 = local_20bc;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  local_3c = 0;
  local_35 = '\0';
  local_34 = 0;
  local_30 = 0;
  local_20 = (byte *)param_1;
  pcVar3 = local_214c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_216a;
  for (iVar4 = 0x1e; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pcVar3 = '\0';
    pcVar3 = pcVar3 + 1;
  }
  local_2c = (byte *)strchr(param_1,0x3b);
  if (local_2c != (byte *)0x0) {
    sscanf((char *)local_20,"RECEIVE:%d;",&local_44c);
    local_2c = local_2c + 1;
    local_20 = local_2c;
    local_2c = (byte *)strchr((char *)local_2c,0x3b);
    if (local_2c != (byte *)0x0) {
      sscanf((char *)local_20,"id:%64[^;];",local_48c);
      local_2c = local_2c + 1;
      local_20 = local_2c;
      local_2c = (byte *)strchr((char *)local_2c,0x3b);
      if (local_2c != (byte *)0x0) {
        sscanf((char *)local_20,"password:%64[^;];",local_50c);
        local_2c = local_2c + 1;
        local_20 = local_2c;
        local_2c = (byte *)strchr((char *)local_2c,0x3b);
        if (local_2c != (byte *)0x0) {
          sscanf((char *)local_20,"srcnum:%64[^;];",local_4cc);
          bVar8 = (char *)0xfffffffe < local_2c;
          local_2c = local_2c + 1;
          bVar10 = local_2c == (byte *)0x0;
          iVar4 = 7;
          pbVar6 = local_2c;
          pbVar7 = &DAT_0805b5b4;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar8 = *pbVar6 < *pbVar7;
            bVar10 = *pbVar6 == *pbVar7;
            pbVar6 = pbVar6 + 1;
            pbVar7 = pbVar7 + 1;
          } while (bVar10);
          bVar9 = false;
          bVar11 = false;
          local_20 = local_2c;
          if ((!bVar8 && !bVar10) == bVar8) {
            local_2c = (byte *)strchr((char *)local_2c,0x3b);
            if (local_2c == (byte *)0x0) {
              return;
            }
            sscanf((char *)local_20,"smscnum:%64[^;];",local_214c);
            bVar9 = (char *)0xfffffffe < local_2c;
            local_20 = local_2c + 1;
            bVar11 = local_20 == (byte *)0x0;
          }
          iVar4 = 8;
          pbVar6 = local_20;
          pbVar7 = (byte *)"senttime";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar9 = *pbVar6 < *pbVar7;
            bVar11 = *pbVar6 == *pbVar7;
            pbVar6 = pbVar6 + 1;
            pbVar7 = pbVar7 + 1;
          } while (bVar11);
          if ((!bVar9 && !bVar11) == bVar9) {
            local_2c = local_20;
            local_2c = (byte *)strchr((char *)local_20,0x3b);
            if (local_2c == (byte *)0x0) {
              return;
            }
            sscanf((char *)local_20,"senttime:%64[^;];",local_216a);
            local_2160 = 0x20;
            local_215d = 0x3a;
            local_215a = 0x3a;
            local_20 = local_2c + 1;
          }
          local_2c = local_20;
          sscanf((char *)local_20,"msg:%3000c",local_1c7c);
          for (local_20 = local_1c7c; *local_20 != '\0'; local_20 = local_20 + 1) {
            if (*local_20 == '\'') {
              local_10c4[local_40] = '\\';
              local_40 = local_40 + 1;
            }
            local_10c4[local_40] = *local_20;
            local_40 = local_40 + 1;
          }
          while ((local_48 != (undefined4 *)0x0 &&
                 ((iVar4 = strcmp((char *)*local_48,local_48c), iVar4 != 0 ||
                  (iVar4 = strcmp((char *)local_48[4],local_50c), iVar4 != 0))))) {
            local_48 = (undefined4 *)local_48[0x48];
          }
          if (local_48 == (undefined4 *)0x0) {
            puts("recvive error");
            sprintf(local_448,"RECEIVE %d ERROR not find this id:%s, or password error",local_44c,
                    local_48c);
            uVar5 = 0xffffffff;
            pcVar3 = local_448;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            sVar2 = sendto(phpsock,local_448,~uVar5 - 1,0,param_2,param_3);
            if (sVar2 < 0) {
              WriteToLog("sendto err");
            }
          }
          else {
            printf("recv:num:%s;msg:%s\n",local_4cc,(char *)local_10c4);
            for (local_44 = 0; local_44 < 5; local_44 = local_44 + 1) {
              if (local_48[local_44 + 7] == local_44c) {
                fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
                break;
              }
            }
            if (local_44 == 5) {
              fwrite("a new recv msg\n",1,0xf,stderr);
              if ((int)local_48[0xc] < 4) {
                local_48[0xc] = local_48[0xc] + 1;
              }
              else {
                local_48[0xc] = 0;
              }
              local_48[local_48[0xc] + 7] = local_44c;
              if (local_4cc[0] == '+') {
                memset(local_207c,0,0x400);
                local_24 = db_query_store_result("select id, inter from prov order by id");
                local_1c = 0;
                while ((local_28 = (undefined4 *)db_fetch_row(local_24),
                       local_28 != (undefined4 *)0x0 && (local_1c < 10))) {
                  fprintf(stderr,"inter:%s\n",(char *)local_28[1]);
                  iVar4 = local_1c;
                  if (local_28[1] == 0) {
                    asStack_210c[local_1c] = 0;
                    auStack_20e4[local_1c] = 0;
                  }
                  else {
                    pcVar3 = strdup((char *)local_28[1]);
                    auStack_20e4[iVar4] = pcVar3;
                    uVar5 = 0xffffffff;
                    pcVar3 = (char *)local_28[1];
                    do {
                      if (uVar5 == 0) break;
                      uVar5 = uVar5 - 1;
                      cVar1 = *pcVar3;
                      pcVar3 = pcVar3 + 1;
                    } while (cVar1 != '\0');
                    asStack_210c[local_1c] = ~uVar5 - 1;
                  }
                  local_1c = local_1c + 1;
                }
                db_free_result(local_24);
                memset(local_207c,0,0x400);
                local_18 = auStack_4c7;
                local_24 = db_query_store_result
                                     ("(SELECT provider,tel,id,name,0 as level FROM receiver where tel like \'%%%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1 like \'%%%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2 like \'%%%s\' ) "
                                      ,local_18,local_18,local_18);
                local_1c = 0;
                while( true ) {
                  local_28 = (undefined4 *)db_fetch_row(local_24);
                  if ((local_28 == (undefined4 *)0x0) || (9 < local_1c)) goto LAB_08050463;
                  local_34 = atoi((char *)*local_28);
                  printf("get dianhua ben :%d",local_34);
                  iVar4 = strncmp(local_4cc,(char *)auStack_20e4[local_34 + -1],
                                  asStack_210c[local_34 + -1]);
                  if ((iVar4 == 0) &&
                     (iVar4 = strcmp(local_4cc + asStack_210c[local_34 + -1],(char *)local_28[1]),
                     iVar4 == 0)) break;
                  local_1c = local_1c + 1;
                }
                strncpy(local_20bc,(char *)local_28[3],0x40);
                local_3c = atoi((char *)local_28[2]);
                iVar4 = atoi((char *)local_28[4]);
                local_35 = (char)iVar4;
                local_30 = local_34;
LAB_08050463:
                db_free_result(local_24);
              }
              else {
                local_14 = local_4cc;
                local_24 = db_query_store_result
                                     ("(SELECT provider,tel,id,name,0 as level FROM receiver where tel=\'%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1=\'%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2=\'%s\' ) limit 1"
                                      ,local_14,local_14,local_14);
                local_28 = (undefined4 *)db_fetch_row(local_24);
                if (local_28 != (undefined4 *)0x0) {
                  local_30 = atoi((char *)*local_28);
                  printf("get dianhua ben :%d",local_34);
                  strncpy(local_20bc,(char *)local_28[3],0x40);
                  local_3c = atoi((char *)local_28[2]);
                  iVar4 = atoi((char *)local_28[4]);
                  local_35 = (char)iVar4;
                }
                db_free_result(local_24);
              }
              memset(local_207c,0,0x400);
              if (local_216a[0] == '\0') {
                local_2174 = "0000-00-00 00:00:00";
              }
              else {
                local_2174 = local_216a;
              }
              sprintf(local_207c,
                      "insert into receive (srcnum,provid,msg,goipid,goipname,srcid,srcname,srclevel,`time`,smscnum, senttime) \t\t\t\tvalues (\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\', now(),\'%s\', \'%s\')"
                      ,local_4cc,local_30,(char *)local_10c4,local_48[1],(char *)*local_48,local_3c,
                      local_20bc,(int)local_35,local_214c,local_2174);
              WriteToLog(local_207c);
              db_query(local_207c);
              local_24 = db_query_store_result("SELECT LAST_INSERT_ID()");
              local_28 = (undefined4 *)db_fetch_row(local_24);
              if (local_28 != (undefined4 *)0x0) {
                iVar4 = atoi((char *)*local_28);
                WriteToLog("recv sms :%d",iVar4);
                iVar4 = atoi((char *)*local_28);
                send_json(&DAT_0805b974,iVar4);
              }
              if (local_24 != 0) {
                db_free_result(local_24);
              }
              check_return_msg(local_10c4,1,local_48[1],local_48[2],*local_48,local_48[3],
                               local_48[0x49]);
              local_48[0x49] = 0;
              WriteToLog("try to CHECK forward SMS");
              system("date >> dopost.log &");
              system("echo \"CHECK forward SMS\n\" >> dopost.log &");
              check_email_forward_sms(local_48[1],*local_48,local_4cc,local_10c4);
              WriteToLog("end CHECK forward SMS");
            }
            sprintf(local_448,"RECEIVE %d OK",local_44c);
            puts("recvive ok");
            uVar5 = 0xffffffff;
            pcVar3 = local_448;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            sVar2 = sendto(phpsock,local_448,~uVar5 - 1,0,param_2,param_3);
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



