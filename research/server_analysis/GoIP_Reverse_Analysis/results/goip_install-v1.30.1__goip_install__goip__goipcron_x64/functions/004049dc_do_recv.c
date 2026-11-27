/* FUNCTION do_recv @ 004049dc */

void do_recv(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  size_t sVar4;
  ssize_t sVar5;
  char *pcVar6;
  long lVar7;
  char *param6;
  undefined4 uVar8;
  char local_21e8 [32];
  char local_21c8 [64];
  int aiStack_2188 [12];
  undefined8 auStack_2158 [10];
  char local_2108 [64];
  char local_20c8 [1024];
  char local_1cc8 [3008];
  char local_1108 [3008];
  char local_548 [64];
  char local_508 [5];
  undefined1 auStack_503 [59];
  char local_4c8 [76];
  int local_47c;
  char local_478 [1032];
  char *local_70;
  undefined1 *local_68;
  undefined8 *local_60;
  long local_58;
  char *local_50;
  int local_48;
  int local_44;
  char *local_40;
  int local_34;
  char local_2d;
  int local_2c;
  int local_28;
  int local_24;
  undefined8 *local_20;
  
  local_20 = kahead;
  pcVar6 = local_478;
  for (lVar7 = 0x80; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  local_28 = 0;
  pcVar6 = local_4c8;
  for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_508;
  for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_548;
  for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_1108;
  for (lVar7 = 0x177; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_1cc8;
  for (lVar7 = 0x177; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_20c8;
  for (lVar7 = 0x80; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  pcVar6 = local_2108;
  for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  local_2c = 0;
  local_2d = '\0';
  local_48 = 0;
  local_34 = 0;
  pcVar6 = local_21c8;
  for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6 = pcVar6 + 8;
  }
  local_21e8[0] = '\0';
  local_21e8[1] = '\0';
  local_21e8[2] = '\0';
  local_21e8[3] = '\0';
  local_21e8[4] = '\0';
  local_21e8[5] = '\0';
  local_21e8[6] = '\0';
  local_21e8[7] = '\0';
  local_21e8[8] = '\0';
  local_21e8[9] = '\0';
  local_21e8[10] = '\0';
  local_21e8[0xb] = '\0';
  local_21e8[0xc] = '\0';
  local_21e8[0xd] = '\0';
  local_21e8[0xe] = '\0';
  local_21e8[0xf] = '\0';
  local_21e8[0x10] = '\0';
  local_21e8[0x11] = '\0';
  local_21e8[0x12] = '\0';
  local_21e8[0x13] = '\0';
  local_21e8[0x14] = '\0';
  local_21e8[0x15] = '\0';
  local_21e8[0x16] = '\0';
  local_21e8[0x17] = '\0';
  local_21e8[0x18] = '\0';
  local_21e8[0x19] = '\0';
  local_21e8[0x1a] = '\0';
  local_21e8[0x1b] = '\0';
  local_21e8[0x1c] = '\0';
  local_21e8[0x1d] = '\0';
  local_40 = param_1;
  local_50 = strchr(param_1,0x3b);
  if (local_50 != (char *)0x0) {
    __isoc99_sscanf(local_40,"RECEIVE:%d;",&local_47c);
    local_50 = local_50 + 1;
    local_40 = local_50;
    local_50 = strchr(local_50,0x3b);
    if (local_50 != (char *)0x0) {
      __isoc99_sscanf(local_40,"id:%64[^;];",local_4c8);
      local_50 = local_50 + 1;
      local_40 = local_50;
      local_50 = strchr(local_50,0x3b);
      if (local_50 != (char *)0x0) {
        __isoc99_sscanf(local_40,"password:%64[^;];",local_548);
        local_50 = local_50 + 1;
        local_40 = local_50;
        local_50 = strchr(local_50,0x3b);
        if (local_50 != (char *)0x0) {
          __isoc99_sscanf(local_40,"srcnum:%64[^;];",local_508);
          local_50 = local_50 + 1;
          local_40 = local_50;
          iVar3 = strncmp(local_50,"smscnum",7);
          if (iVar3 == 0) {
            local_50 = strchr(local_40,0x3b);
            if (local_50 == (char *)0x0) {
              return;
            }
            __isoc99_sscanf(local_40,"smscnum:%64[^;];",local_21c8);
            local_50 = local_50 + 1;
            local_40 = local_50;
          }
          iVar3 = strncmp(local_40,"senttime",8);
          if (iVar3 == 0) {
            local_50 = strchr(local_40,0x3b);
            if (local_50 == (char *)0x0) {
              return;
            }
            __isoc99_sscanf(local_40,"senttime:%64[^;];",local_21e8);
            uVar1 = local_21e8._8_8_;
            local_21e8[10] = 0x20;
            uVar2 = local_21e8._8_8_;
            local_21e8._14_2_ = SUB82(uVar1,6);
            local_21e8._8_5_ = SUB85(uVar2,0);
            local_21e8[0xd] = 0x3a;
            local_21e8[0x10] = 0x3a;
            local_50 = local_50 + 1;
            local_40 = local_50;
          }
          __isoc99_sscanf(local_40,"msg:%3000c",local_1cc8);
          local_40 = local_1cc8;
          while (*local_40 != '\0') {
            if (*local_40 == '\'') {
              local_1108[local_28] = '\\';
              local_28 = local_28 + 1;
            }
            local_1108[local_28] = *local_40;
            local_40 = local_40 + 1;
            local_28 = local_28 + 1;
          }
          while ((local_20 != (undefined8 *)0x0 &&
                 ((iVar3 = strcmp((char *)*local_20,local_4c8), iVar3 != 0 ||
                  (iVar3 = strcmp((char *)local_20[3],local_548), iVar3 != 0))))) {
            local_20 = (undefined8 *)local_20[0x27];
          }
          if (local_20 == (undefined8 *)0x0) {
            puts("recvive error");
            sprintf(local_478,"RECEIVE %d ERROR not find this id:%s, or password error",local_47c,
                    local_4c8);
            sVar4 = strlen(local_478);
            sVar5 = sendto(phpsock,local_478,sVar4,0,param_2,param_3);
            if (sVar5 < 0) {
              WriteToLog("sendto err");
            }
          }
          else {
            printf("recv:num:%s;msg:%s\n",local_508,local_1108);
            for (local_24 = 0; local_24 < 5; local_24 = local_24 + 1) {
              if (*(int *)((long)local_20 + ((long)local_24 + 0xc) * 4) == local_47c) {
                fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
                break;
              }
            }
            if (local_24 == 5) {
              fwrite("a new recv msg\n",1,0xf,stderr);
              if (*(int *)((long)local_20 + 0x44) < 4) {
                *(int *)((long)local_20 + 0x44) = *(int *)((long)local_20 + 0x44) + 1;
              }
              else {
                *(undefined4 *)((long)local_20 + 0x44) = 0;
              }
              *(int *)((long)local_20 + ((long)*(int *)((long)local_20 + 0x44) + 0xc) * 4) =
                   local_47c;
              if (local_508[0] == '+') {
                memset(local_20c8,0,0x400);
                local_58 = db_query_store_result("select id, inter from prov order by id");
                local_44 = 0;
                while ((local_60 = (undefined8 *)db_fetch_row(local_58),
                       local_60 != (undefined8 *)0x0 && (local_44 < 10))) {
                  fprintf(stderr,"inter:%s\n",(char *)local_60[1]);
                  if (local_60[1] == 0) {
                    aiStack_2188[local_44] = 0;
                    auStack_2158[local_44] = 0;
                  }
                  else {
                    pcVar6 = strdup((char *)local_60[1]);
                    auStack_2158[local_44] = pcVar6;
                    sVar4 = strlen((char *)local_60[1]);
                    aiStack_2188[local_44] = (int)sVar4;
                  }
                  local_44 = local_44 + 1;
                }
                db_free_result(local_58);
                memset(local_20c8,0,0x400);
                local_68 = auStack_503;
                local_58 = db_query_store_result
                                     ("(SELECT provider,tel,id,name,0 as level FROM receiver where tel like \'%%%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1 like \'%%%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2 like \'%%%s\' ) "
                                      ,local_68,local_68,local_68);
                local_44 = 0;
                while( true ) {
                  local_60 = (undefined8 *)db_fetch_row(local_58);
                  if ((local_60 == (undefined8 *)0x0) || (9 < local_44)) goto LAB_0040520f;
                  local_48 = atoi((char *)*local_60);
                  printf("get dianhua ben :%d",local_48);
                  iVar3 = strncmp(local_508,(char *)auStack_2158[local_48 + -1],
                                  (long)aiStack_2188[local_48 + -1]);
                  if ((iVar3 == 0) &&
                     (iVar3 = strcmp(local_508 + aiStack_2188[local_48 + -1],(char *)local_60[1]),
                     iVar3 == 0)) break;
                  local_44 = local_44 + 1;
                }
                strncpy(local_2108,(char *)local_60[3],0x40);
                local_2c = atoi((char *)local_60[2]);
                iVar3 = atoi((char *)local_60[4]);
                local_2d = (char)iVar3;
                local_34 = local_48;
LAB_0040520f:
                db_free_result(local_58);
              }
              else {
                local_70 = local_508;
                local_58 = db_query_store_result
                                     ("(SELECT provider,tel,id,name,0 as level FROM receiver where tel=\'%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1=\'%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2=\'%s\' ) limit 1"
                                      ,local_70,local_70,local_70);
                local_60 = (undefined8 *)db_fetch_row(local_58);
                if (local_60 != (undefined8 *)0x0) {
                  local_34 = atoi((char *)*local_60);
                  printf("get dianhua ben :%d",local_48);
                  strncpy(local_2108,(char *)local_60[3],0x40);
                  local_2c = atoi((char *)local_60[2]);
                  iVar3 = atoi((char *)local_60[4]);
                  local_2d = (char)iVar3;
                }
                db_free_result(local_58);
              }
              memset(local_20c8,0,0x400);
              if (local_21e8[0] == '\0') {
                pcVar6 = "1970-01-01 00:00:01";
              }
              else {
                pcVar6 = local_21e8;
              }
              param6 = (char *)*local_20;
              sprintf(local_20c8,
                      "insert into receive (srcnum,provid,msg,goipid,goipname,srcid,srcname,srclevel,`time`,smscnum, senttime) \t\t\t\tvalues (\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\', now(),\'%s\', \'%s\')"
                      ,local_508,local_34,local_1108,*(int *)(local_20 + 1),param6,local_2c,
                      local_2108,(int)local_2d,local_21c8,pcVar6);
              uVar8 = (undefined4)((ulong)param6 >> 0x20);
              WriteToLog(local_20c8);
              db_query(local_20c8);
              local_58 = db_query_store_result("SELECT LAST_INSERT_ID()");
              local_60 = (undefined8 *)db_fetch_row(local_58);
              if (local_60 != (undefined8 *)0x0) {
                iVar3 = atoi((char *)*local_60);
                send_json(&DAT_004138b7,iVar3);
              }
              if (local_58 != 0) {
                db_free_result(local_58);
              }
              check_return_msg(local_1108,1,*(undefined4 *)(local_20 + 1),
                               *(undefined4 *)((long)local_20 + 0xc),*local_20,
                               *(undefined4 *)(local_20 + 2),
                               CONCAT44(uVar8,*(undefined4 *)(local_20 + 0x28)));
              *(undefined4 *)(local_20 + 0x28) = 0;
              WriteToLog("try to CHECK forward SMS");
              system("date >> dopost.log &");
              system("echo \"CHECK forward SMS\n\" >> dopost.log &");
              check_email_forward_sms(*(undefined4 *)(local_20 + 1),*local_20,local_508,local_1108);
              WriteToLog("end CHECK forward SMS");
            }
            sprintf(local_478,"RECEIVE %d OK",local_47c);
            puts("recvive ok");
            sVar4 = strlen(local_478);
            sVar5 = sendto(phpsock,local_478,sVar4,0,param_2,param_3);
            if (sVar5 < 0) {
              WriteToLog("sendto err");
            }
          }
        }
      }
    }
  }
  return;
}



