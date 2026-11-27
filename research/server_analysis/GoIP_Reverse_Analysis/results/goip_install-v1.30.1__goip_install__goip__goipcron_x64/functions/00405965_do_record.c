/* FUNCTION do_record @ 00405965 */

void do_record(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  long lVar4;
  char *pcVar5;
  char local_a68 [256];
  char local_968 [64];
  char local_928 [1032];
  int local_520;
  int local_51c;
  char local_518 [64];
  char local_4d8 [80];
  char local_488 [76];
  int local_43c;
  char local_438 [1024];
  undefined8 *local_38;
  long local_30;
  int local_28;
  int local_24;
  undefined8 *local_20;
  
  local_20 = kahead;
  pcVar5 = local_438;
  for (lVar4 = 0x80; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5 = local_488;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5 = local_4d8;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  *pcVar5 = '\0';
  pcVar5 = local_518;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5 = local_928;
  for (lVar4 = 0x80; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  local_28 = 0;
  iVar1 = strncmp(param_1,"RECORD",6);
  if (iVar1 == 0) {
    __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];dir:%d;num:%s",local_968,
                    &local_43c,local_488,local_518,&local_51c,local_4d8);
  }
  else {
    iVar1 = strncmp(param_1,"EXPIRY",6);
    if (iVar1 == 0) {
      __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];exp:%d",local_968,&local_43c,
                      local_488,local_518,&local_520);
    }
    else {
      iVar1 = strncmp(param_1,"REMAIN",6);
      if (iVar1 == 0) {
        __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];gsm_remain_time:%d",local_968,
                        &local_43c,local_488,local_518,&local_520);
      }
      else {
        iVar1 = strncmp(param_1,"CELLINFO",8);
        if (iVar1 == 0) {
          __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_968,
                          &local_43c,local_488,local_518,local_a68);
        }
        else {
          iVar1 = strncmp(param_1,"CGATT",5);
          if (iVar1 == 0) {
            __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_968,
                            &local_43c,local_488,local_518,local_a68);
          }
          else {
            iVar1 = strncmp(param_1,"BCCH",4);
            if (iVar1 != 0) {
              __isoc99_sscanf(param_1,"%[^:]:%d;",local_968,&local_43c);
              sprintf(local_438,"%s %d OK",local_968,local_43c);
              puts("recvive ok");
              sVar2 = strlen(local_438);
              sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
              if (sVar3 < 0) {
                WriteToLog("sendto err");
                return;
              }
              return;
            }
            __isoc99_sscanf(param_1,"%[^:]:%d;id:%64[^;];password:%64[^;];%*[^:]:%64s",local_968,
                            &local_43c,local_488,local_518,local_a68);
          }
        }
      }
    }
  }
  while ((local_20 != (undefined8 *)0x0 &&
         ((iVar1 = strcmp((char *)*local_20,local_488), iVar1 != 0 ||
          (iVar1 = strcmp((char *)local_20[3],local_518), iVar1 != 0))))) {
    local_20 = (undefined8 *)local_20[0x27];
  }
  if (local_20 == (undefined8 *)0x0) {
    puts("recvive error");
    sprintf(local_438,"%s %d ERROR not find this id:%s, or password error",local_968,local_43c,
            local_488);
    sVar2 = strlen(local_438);
    sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
    if (sVar3 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    iVar1 = check_disable_status(*(undefined4 *)(local_20 + 1));
    if (iVar1 == 0) {
      printf("recv:num:%s;dir:%d;exp:%d;\n",local_4d8,local_51c,local_520);
      for (local_24 = 0; local_24 < 5; local_24 = local_24 + 1) {
        if (*(int *)((long)local_20 + ((long)local_24 + 0xc) * 4) == local_43c) {
          fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
          break;
        }
      }
      fwrite("a new recv msg\n",1,0xf,stderr);
      if (*(int *)((long)local_20 + 0x44) < 4) {
        *(int *)((long)local_20 + 0x44) = *(int *)((long)local_20 + 0x44) + 1;
      }
      else {
        *(undefined4 *)((long)local_20 + 0x44) = 0;
      }
      *(int *)((long)local_20 + ((long)*(int *)((long)local_20 + 0x44) + 0xc) * 4) = local_43c;
      memset(local_928,0,0x400);
      fwrite("222222\n",1,7,stderr);
      iVar1 = strncmp(param_1,"RECORD",6);
      if (iVar1 == 0) {
        sprintf(local_928,
                "insert into record (goipid,dir,num,`time`)                                 values (\'%d\',\'%d\',\'%s\', now())"
                ,*(int *)(local_20 + 1),local_51c,local_4d8);
        db_query(local_928);
        local_30 = db_query_store_result("SELECT LAST_INSERT_ID()");
        local_38 = (undefined8 *)db_fetch_row(local_30);
        if (local_38 != (undefined8 *)0x0) {
          local_28 = atoi((char *)*local_38);
        }
        if (local_30 != 0) {
          db_free_result(local_30);
        }
        local_30 = 0;
        sprintf(local_928,"update goip set last_call_record_id=\'%d\' where id=%d",local_28,
                *(int *)(local_20 + 1));
      }
      else {
        iVar1 = strncmp(param_1,"EXPIRY",6);
        if (iVar1 == 0) {
          sprintf(local_928,
                  "update record set expiry=\'%d\' where expiry=-1 and goipid=%d and id=(select last_call_record_id from goip where id=%d limit 1) limit 1"
                  ,local_520,*(int *)(local_20 + 1),*(int *)(local_20 + 1));
        }
        else {
          iVar1 = strncmp(param_1,"REMAIN",6);
          if (iVar1 == 0) {
            sprintf(local_928,"update goip set remain_time=\'%d\' where id=%d",local_520,
                    *(int *)(local_20 + 1));
            *(int *)((long)local_20 + 0x5c) = local_520;
            if ((local_520 < 1) || (local_520 != -1)) {
              report_check(1);
            }
            else {
              *(undefined4 *)(local_20 + 0xb) = 0;
            }
          }
          else {
            iVar1 = strncmp(param_1,"CELLINFO",8);
            if (iVar1 == 0) {
              sprintf(local_928,"update goip set CELLINFO=\'%s\' where id=\'%d\'",local_a68,
                      *(int *)(local_20 + 1));
            }
            else {
              iVar1 = strncmp(param_1,"CGATT",5);
              if (iVar1 == 0) {
                sprintf(local_928,"update goip set CGATT=\'%s\' where id=\'%d\'",local_a68,
                        *(int *)(local_20 + 1));
              }
              else {
                iVar1 = strncmp(param_1,"BCCH",4);
                if (iVar1 == 0) {
                  sprintf(local_928,"update goip set BCCH=\'%s\' where id=\'%d\'",local_a68,
                          *(int *)(local_20 + 1));
                }
              }
            }
          }
        }
      }
      if (local_928[0] != '\0') {
        db_query(local_928);
      }
      sprintf(local_438,"%s %d OK",local_968,local_43c);
      puts("recvive ok");
      sVar2 = strlen(local_438);
      sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
      if (sVar3 < 0) {
        WriteToLog("sendto err");
      }
    }
    else {
      sprintf(local_438,"%s %d DISABLE",local_968,local_43c);
      sVar2 = strlen(local_438);
      sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
      if (sVar3 < 0) {
        WriteToLog("sendto err");
      }
    }
  }
  return;
}



