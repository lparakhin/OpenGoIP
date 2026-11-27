/* FUNCTION do_record @ 0804ab2d */

void do_record(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_a34 [256];
  char local_934 [64];
  char local_8f4 [1024];
  int local_4f4;
  int local_4f0;
  char local_4e9 [64];
  char local_4a9 [65];
  char local_468 [64];
  int local_428;
  char local_424 [1024];
  undefined4 *local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  
  local_24 = kahead;
  memset(local_424,0,0x400);
  pcVar5 = local_468;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  memset(local_4a9,0,0x41);
  memset(local_4e9,0,0x40);
  memset(local_8f4,0,0x400);
  local_14 = 0;
  iVar3 = strncmp(param_1,"RECORD",6);
  if (iVar3 == 0) {
    sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];dir:%d;num:%s",local_934,&local_428,
           local_468,local_4e9,&local_4f0,local_4a9);
  }
  else {
    iVar3 = strncmp(param_1,"EXPIRY",6);
    if (iVar3 == 0) {
      sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];exp:%d",local_934,&local_428,local_468,
             local_4e9,&local_4f4);
    }
    else {
      iVar3 = strncmp(param_1,"REMAIN",6);
      if (iVar3 == 0) {
        sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];gsm_remain_time:%d",local_934,
               &local_428,local_468,local_4e9,&local_4f4);
      }
      else {
        iVar3 = strncmp(param_1,"CELLINFO",8);
        if (iVar3 == 0) {
          sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_934,&local_428,
                 local_468,local_4e9,local_a34);
        }
        else {
          iVar3 = strncmp(param_1,"CGATT",5);
          if (iVar3 == 0) {
            sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_934,&local_428,
                   local_468,local_4e9,local_a34);
          }
          else {
            iVar3 = strncmp(param_1,"BCCH",4);
            if (iVar3 != 0) {
              sscanf(param_1,"%[^:]:%d;",local_934,&local_428);
              sprintf(local_424,"%s %d OK",local_934,local_428);
              puts("recvive ok");
              uVar4 = 0xffffffff;
              pcVar5 = local_424;
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              sVar2 = sendto(phpsock,local_424,~uVar4 - 1,0,param_2,param_3);
              if (sVar2 < 0) {
                WriteToLog("sendto err");
                return;
              }
              return;
            }
            sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_934,&local_428,
                   local_468,local_4e9,local_a34);
          }
        }
      }
    }
  }
  while ((local_24 != (undefined4 *)0x0 &&
         ((iVar3 = strcmp((char *)*local_24,local_468), iVar3 != 0 ||
          (iVar3 = strcmp((char *)local_24[4],local_4e9), iVar3 != 0))))) {
    local_24 = (undefined4 *)local_24[0x48];
  }
  if (local_24 == (undefined4 *)0x0) {
    puts("recvive error");
    sprintf(local_424,"%s %d ERROR not find this id:%s, or password error",local_934,local_428,
            local_468);
    uVar4 = 0xffffffff;
    pcVar5 = local_424;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_424,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    iVar3 = check_disable_status(local_24[1]);
    if (iVar3 == 0) {
      printf("recv:num:%s;dir:%d;exp:%d;\n",local_4a9,local_4f0,local_4f4);
      for (local_20 = 0; local_20 < 5; local_20 = local_20 + 1) {
        if (local_24[local_20 + 7] == local_428) {
          fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
          break;
        }
      }
      fwrite("a new recv msg\n",1,0xf,stderr);
      if ((int)local_24[0xc] < 4) {
        local_24[0xc] = local_24[0xc] + 1;
      }
      else {
        local_24[0xc] = 0;
      }
      local_24[local_24[0xc] + 7] = local_428;
      memset(local_8f4,0,0x400);
      fwrite("222222\n",1,7,stderr);
      iVar3 = strncmp(param_1,"RECORD",6);
      if (iVar3 == 0) {
        sprintf(local_8f4,
                "insert into record (goipid,dir,num,`time`)                                 values (\'%d\',\'%d\',\'%s\', now())"
                ,local_24[1],local_4f0,local_4a9);
        db_query(local_8f4);
        local_1c = db_query_store_result("SELECT LAST_INSERT_ID()");
        local_18 = (undefined4 *)db_fetch_row(local_1c);
        if (local_18 != (undefined4 *)0x0) {
          local_14 = atoi((char *)*local_18);
        }
        if (local_1c != 0) {
          mysql_free_result(local_1c);
        }
        local_1c = 0;
        sprintf(local_8f4,"update goip set last_call_record_id=\'%d\' where id=%d",local_14,
                local_24[1]);
      }
      else {
        iVar3 = strncmp(param_1,"EXPIRY",6);
        if (iVar3 == 0) {
          sprintf(local_8f4,
                  "update record set expiry=\'%d\' where expiry=-1 and goipid=%d and id=(select last_call_record_id from goip where id=%d limit 1) limit 1"
                  ,local_4f4,local_24[1],local_24[1]);
        }
        else {
          iVar3 = strncmp(param_1,"REMAIN",6);
          if (iVar3 == 0) {
            sprintf(local_8f4,"update goip set remain_time=\'%d\' where id=%d",local_4f4,local_24[1]
                   );
            local_24[0x11] = local_4f4;
            if ((local_4f4 < 1) || (local_4f4 != -1)) {
              report_check(1);
            }
            else {
              local_24[0x10] = 0;
            }
          }
          else {
            iVar3 = strncmp(param_1,"CELLINFO",8);
            if (iVar3 == 0) {
              sprintf(local_8f4,"update goip set CELLINFO=\'%s\' where id=\'%d\'",local_a34,
                      local_24[1]);
            }
            else {
              iVar3 = strncmp(param_1,"CGATT",5);
              if (iVar3 == 0) {
                sprintf(local_8f4,"update goip set CGATT=\'%s\' where id=\'%d\'",local_a34,
                        local_24[1]);
              }
              else {
                iVar3 = strncmp(param_1,"BCCH",4);
                if (iVar3 == 0) {
                  sprintf(local_8f4,"update goip set BCCH=\'%s\' where id=\'%d\'",local_a34,
                          local_24[1]);
                }
              }
            }
          }
        }
      }
      if (local_8f4[0] != '\0') {
        db_query(local_8f4);
      }
      sprintf(local_424,"%s %d OK",local_934,local_428);
      puts("recvive ok");
      uVar4 = 0xffffffff;
      pcVar5 = local_424;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      sVar2 = sendto(phpsock,local_424,~uVar4 - 1,0,param_2,param_3);
      if (sVar2 < 0) {
        WriteToLog("sendto err");
      }
    }
    else {
      sprintf(local_424,"%s %d DISABLE",local_934,local_428);
      uVar4 = 0xffffffff;
      pcVar5 = local_424;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      sVar2 = sendto(phpsock,local_424,~uVar4 - 1,0,param_2,param_3);
      if (sVar2 < 0) {
        WriteToLog("sendto err");
      }
    }
  }
  return;
}



