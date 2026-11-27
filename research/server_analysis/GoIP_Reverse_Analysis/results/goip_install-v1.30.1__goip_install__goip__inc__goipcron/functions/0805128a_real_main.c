/* FUNCTION real_main @ 0805128a */

undefined4 real_main(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  sockaddr *psVar5;
  char *pcVar6;
  char local_1064 [200];
  char local_f9c [64];
  char local_f5c [64];
  int local_f1c;
  int local_f18;
  char local_f14 [3500];
  timeval local_168;
  socklen_t local_160;
  byte local_15c [128];
  fd_set local_dc;
  sockaddr local_5c;
  sockaddr local_4c;
  int local_3c;
  ssize_t local_38;
  int local_34;
  char *local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  byte *local_1c;
  char *local_18;
  int local_14;
  
  local_168.tv_sec = 0;
  local_168.tv_usec = 0;
  local_24 = 1;
  if (1 < param_1) {
    logfile = (undefined *)param_2[1];
  }
  if (param_1 < 1) {
    getcfg(0);
  }
  else {
    getcfg(*param_2);
  }
  db_init();
  goipka_init();
  auto_send_init();
  auto_ussd_init();
  report_init();
  set_disable_status();
  local_4c.sa_family = 2;
  local_4c.sa_data._2_4_ = htonl(0);
  local_4c.sa_data._0_2_ = htons((uint16_t)phpport);
  phpsock = socket(2,2,0);
  if ((int)phpsock < 0) {
    perror("socket error:");
  }
  else {
    iVar2 = bind(phpsock,&local_4c,0x10);
    if (iVar2 < 0) {
      perror("bind error:");
    }
    else {
      pbVar4 = local_15c;
      for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        pbVar4 = pbVar4 + 4;
      }
      local_20 = iVar2;
      local_1c = pbVar4;
      local_3c = 0xffffffff;
      local_15c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] =
           local_15c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] | '\x01' << (phpsock & 7);
      local_3c = phpsock + 1;
      local_2c = time((time_t *)0x0);
      srand(local_2c);
      local_168.tv_sec = 2;
LAB_08051418:
      local_168.tv_usec = 0;
      printf("sleep:%lds, %ldus\n",local_168.tv_sec,0);
      memcpy(&local_dc,local_15c,0x80);
      local_34 = select(local_3c,&local_dc,(fd_set *)0x0,(fd_set *)0x0,&local_168);
      printf("only phpsock nready:%d\n",local_34);
      if (local_34 != -1) {
        if (0 < local_34) goto code_r0x080514d3;
        goto LAB_0805208c;
      }
      perror("select error");
    }
  }
  return 0xffffffff;
code_r0x080514d3:
  memset(local_f14,0,0xdac);
  local_160 = 0x10;
  psVar5 = &local_5c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)&psVar5->sa_family = 0;
    psVar5 = (sockaddr *)((int)&psVar5->sa_family + 1);
  }
  local_38 = recvfrom(phpsock,local_f14,0xdac,0,&local_5c,&local_160);
  if (local_38 < 1) goto LAB_08051418;
  printf("**** %s ****\n",local_f14);
  iVar2 = strncmp(local_f14,"RECEIVE",7);
  if (iVar2 == 0) {
    do_recv(local_f14,&local_5c,local_160);
  }
  else {
    iVar2 = strncmp(local_f14,"DELIVER",7);
    if (iVar2 == 0) {
      do_deliver(local_f14,&local_5c,local_160);
    }
    else {
      iVar2 = strncmp(local_f14,"STATE",5);
      if (iVar2 == 0) {
        memset(local_1064,0,200);
        pcVar6 = local_f5c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar6[0] = '\0';
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          pcVar6 = pcVar6 + 4;
        }
        pcVar6 = local_f9c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar6[0] = '\0';
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          pcVar6 = pcVar6 + 4;
        }
        sscanf(local_f14,"%[^:]:%[^;]",local_f5c,local_f9c);
        snprintf(local_1064,200,"%s %s OK",local_f5c,local_f9c);
        uVar3 = 0xffffffff;
        pcVar6 = local_1064;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        sendto(phpsock,local_1064,~uVar3 - 1,0,&local_5c,local_160);
        do_state(local_f14,&local_5c,local_160);
      }
      else {
        iVar2 = strncmp(local_f14,"REMAIN",6);
        if (iVar2 == 0) {
          memset(local_1064,0,200);
          pcVar6 = local_f9c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          pcVar6 = local_f5c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          sscanf(local_f14,"%[^:]:%[^;]",local_f9c,local_f5c);
          snprintf(local_1064,200,"%s %s OK",local_f9c,local_f5c);
          uVar3 = 0xffffffff;
          pcVar6 = local_1064;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          sendto(phpsock,local_1064,~uVar3 - 1,0,&local_5c,local_160);
        }
        else {
          iVar2 = strncmp(local_f14,"RECORD",6);
          if (iVar2 == 0) {
            do_record(local_f14,&local_5c,local_160);
          }
          else {
            iVar2 = strncmp(local_f14,"USSN",4);
            if (iVar2 == 0) {
              do_ussn(local_f14,&local_5c,local_160);
            }
            else {
              iVar2 = strncmp(local_f14,"EXPIRY",6);
              if (iVar2 == 0) {
                do_record(local_f14,&local_5c,local_160);
              }
              else {
                iVar2 = strncmp(local_f14,"NUMRECORD",9);
                if (iVar2 == 0) {
                  memset(local_1064,0,200);
                  pcVar6 = local_f5c;
                  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                    pcVar6[0] = '\0';
                    pcVar6[1] = '\0';
                    pcVar6[2] = '\0';
                    pcVar6[3] = '\0';
                    pcVar6 = pcVar6 + 4;
                  }
                  pcVar6 = local_f9c;
                  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                    pcVar6[0] = '\0';
                    pcVar6[1] = '\0';
                    pcVar6[2] = '\0';
                    pcVar6[3] = '\0';
                    pcVar6 = pcVar6 + 4;
                  }
                  sscanf(local_f14,"%[^:]:%[^;]",local_f5c,local_f9c);
                  fprintf(stderr,"%s:%s",local_f5c,local_f9c);
                  snprintf(local_1064,200,"%s %s OK",local_f5c,local_f9c);
                  uVar3 = 0xffffffff;
                  pcVar6 = local_1064;
                  do {
                    if (uVar3 == 0) break;
                    uVar3 = uVar3 - 1;
                    cVar1 = *pcVar6;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  sendto(phpsock,local_1064,~uVar3 - 1,0,&local_5c,local_160);
                }
                else {
                  iVar2 = strncmp(local_f14,"CRON",4);
                  if (iVar2 == 0) {
                    sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                  }
                  else {
                    iVar2 = strncmp(local_f14,"AUTO_SEND",9);
                    if (iVar2 == 0) {
                      auto_send_init();
                      sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                    }
                    else {
                      iVar2 = strncmp(local_f14,"req",3);
                      if (iVar2 == 0) {
                        keepalive_sendto(local_f14,&local_5c,local_160);
                      }
                      else {
                        iVar2 = strncmp(local_f14,"goip",4);
                        if (iVar2 == 0) {
                          goipka_init();
                          sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                        }
                        else {
                          iVar2 = strncmp(local_f14,"report_init",0xb);
                          if (iVar2 == 0) {
                            report_init();
                            sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                          }
                          else {
                            iVar2 = strncmp(local_f14,"CELLINFO",8);
                            if (iVar2 == 0) {
                              do_record(local_f14,&local_5c,local_160);
                            }
                            else {
                              iVar2 = strncmp(local_f14,"CGATT",5);
                              if (iVar2 == 0) {
                                do_record(local_f14,&local_5c,local_160);
                              }
                              else {
                                iVar2 = strncmp(local_f14,"BCCH",4);
                                if (iVar2 == 0) {
                                  do_record(local_f14,&local_5c,local_160);
                                }
                                else {
                                  iVar2 = strncmp(local_f14,"HANGUP",5);
                                  if (iVar2 == 0) {
                                    do_record(local_f14,&local_5c,local_160);
                                  }
                                  else {
                                    iVar2 = strncmp(local_f14,"recharge",8);
                                    if (iVar2 == 0) {
                                      puts("recharge!");
                                      auto_ussd_update();
                                      sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                                    }
                                    else {
                                      iVar2 = strncmp(local_f14,"START",5);
                                      if (iVar2 == 0) {
                                        printf("ssss:%s",local_f14);
                                        local_30 = local_f14;
                                        sscanf(local_f14,"START %d %*[^ ] %d",&local_f18,&local_f1c)
                                        ;
                                        if ((local_f18 == 0) || (local_f1c == 0)) goto LAB_08051418;
                                        do {
                                          local_30 = local_30 + 1;
                                        } while (*local_30 != ' ');
                                        *local_30 = '\0';
                                        local_30 = local_30 + 1;
                                        do {
                                          local_30 = local_30 + 1;
                                        } while (*local_30 != ' ');
                                        *local_30 = '\0';
                                        local_18 = local_30 + 1;
                                        local_30 = local_18;
                                        do {
                                          local_30 = local_30 + 1;
                                        } while (*local_30 != ' ');
                                        *local_30 = '\0';
                                        local_30 = local_30 + 1;
                                        printf("lala:%s\n",local_18);
                                        start_phplist(&local_5c,local_f18,local_18,
                                                      (int)(short)local_f1c);
                                        sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                                      }
                                      else {
                                        iVar2 = strncmp(local_f14,"SYSTEM_SAVE",0xb);
                                        if (iVar2 == 0) {
                                          set_disable_status();
                                          sendto(phpsock,&DAT_0805c30a,2,0,&local_5c,local_160);
                                        }
                                        else {
                                          local_30 = local_f14;
                                          iVar2 = strncmp(local_f14,"USSD",4);
                                          if (iVar2 == 0) {
                                            ussd_return_check(local_f14);
                                          }
                                          else {
                                            background_msg_check(local_f14);
                                          }
                                          for (; (*local_30 != ' ' && (*local_30 != ':'));
                                              local_30 = local_30 + 1) {
                                          }
                                          local_30 = local_30 + 1;
                                          sscanf(local_30,"%d",&local_f18);
                                          if (local_f18 == 0) goto LAB_08051418;
                                          for (local_14 = phphead; local_14 != 0;
                                              local_14 = *(int *)(local_14 + 0x28)) {
                                            if (*(int *)(local_14 + 0x20) == local_f18) {
                                              do_phplist(&local_5c,local_f18,local_f14,local_38);
                                              break;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0805208c:
  local_28 = time((time_t *)0x0);
  auto_ussd_check();
  report_check(0);
  if ((int)(local_28 - local_24) < (int)local_2c) {
    iVar2 = strncmp(local_f14,"CRON",4);
    if (iVar2 != 0) {
      iVar2 = strncmp(local_f14,"RECEIVE",7);
      if (iVar2 != 0) {
        local_168.tv_sec = 5;
        goto LAB_08052139;
      }
    }
  }
  local_2c = local_28;
  do {
    local_168.tv_sec = checkcron();
  } while (local_168.tv_sec < 1);
  if (5 < local_168.tv_sec) {
    local_168.tv_sec = 5;
  }
LAB_08052139:
  local_24 = 0x1e;
  goipka_timeout();
  goto LAB_08051418;
}



