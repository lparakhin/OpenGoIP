/* FUNCTION phpsock_callback @ 08052d17 */

undefined4 phpsock_callback(int param_1,int param_2,sockaddr param_3,socklen_t param_4)

{
  char cVar1;
  time_t tVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 local_f24;
  char local_f20 [200];
  char local_e58 [64];
  char local_e18 [64];
  short local_dd8 [2];
  int local_dd4;
  char local_dd0 [3500];
  char *local_24;
  ssize_t local_20;
  int local_1c;
  char *local_18;
  int local_14;
  
  memset(local_dd0,0,0xdac);
  local_24 = local_dd0;
  param_4 = 0x10;
  puVar5 = (undefined1 *)&param_3;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_20 = recvfrom(phpsock,local_dd0,0xdac,0,&param_3,&param_4);
  if (local_20 < 1) {
    local_f24 = 0xffffffff;
  }
  else {
    printf("**** %s ****\n",local_dd0);
    iVar3 = strncmp(local_dd0,"RECEIVE",7);
    if (iVar3 == 0) {
      do_recv(local_dd0,&param_3,param_4);
    }
    else {
      iVar3 = strncmp(local_dd0,"DELIVER",7);
      if (iVar3 == 0) {
        do_deliver(local_dd0,&param_3,param_4);
      }
      else {
        iVar3 = strncmp(local_dd0,"STATE",5);
        if (iVar3 == 0) {
          memset(local_f20,0,200);
          pcVar6 = local_e18;
          for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          pcVar6 = local_e58;
          for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          sscanf(local_dd0,"%[^:]:%[^;]",local_e18,local_e58);
          snprintf(local_f20,200,"%s %s OK",local_e18,local_e58);
          uVar4 = 0xffffffff;
          pcVar6 = local_f20;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          sendto(phpsock,local_f20,~uVar4 - 1,0,&param_3,param_4);
          do_state(local_dd0,&param_3,param_4);
        }
        else {
          iVar3 = strncmp(local_dd0,"REMAIN",6);
          if (iVar3 == 0) {
            memset(local_f20,0,200);
            pcVar6 = local_e58;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              pcVar6[0] = '\0';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pcVar6 = pcVar6 + 4;
            }
            pcVar6 = local_e18;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              pcVar6[0] = '\0';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pcVar6 = pcVar6 + 4;
            }
            sscanf(local_dd0,"%[^:]:%[^;]",local_e58,local_e18);
            snprintf(local_f20,200,"%s %s OK",local_e58,local_e18);
            uVar4 = 0xffffffff;
            pcVar6 = local_f20;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            sendto(phpsock,local_f20,~uVar4 - 1,0,&param_3,param_4);
          }
          else {
            iVar3 = strncmp(local_dd0,"RECORD",6);
            if (iVar3 == 0) {
              do_record(local_dd0,&param_3,param_4);
            }
            else {
              iVar3 = strncmp(local_dd0,"USSN",4);
              if (iVar3 == 0) {
                do_ussn(local_dd0,&param_3,param_4);
              }
              else {
                iVar3 = strncmp(local_dd0,"NUMRECORD",9);
                if (iVar3 == 0) {
                  memset(local_f20,0,200);
                  pcVar6 = local_e18;
                  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
                    pcVar6[0] = '\0';
                    pcVar6[1] = '\0';
                    pcVar6[2] = '\0';
                    pcVar6[3] = '\0';
                    pcVar6 = pcVar6 + 4;
                  }
                  pcVar6 = local_e58;
                  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
                    pcVar6[0] = '\0';
                    pcVar6[1] = '\0';
                    pcVar6[2] = '\0';
                    pcVar6[3] = '\0';
                    pcVar6 = pcVar6 + 4;
                  }
                  sscanf(local_dd0,"%[^:]:%[^;]",local_e18,local_e58);
                  fprintf(stderr,"%s:%s",local_e18,local_e58);
                  snprintf(local_f20,200,"%s %s OK",local_e18,local_e58);
                  uVar4 = 0xffffffff;
                  pcVar6 = local_f20;
                  do {
                    if (uVar4 == 0) break;
                    uVar4 = uVar4 - 1;
                    cVar1 = *pcVar6;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  sendto(phpsock,local_f20,~uVar4 - 1,0,&param_3,param_4);
                }
                else {
                  iVar3 = strncmp(local_dd0,"CRON",4);
                  if (iVar3 == 0) {
                    sendto(phpsock,&DAT_080599de,2,0,&param_3,param_4);
                  }
                  else {
                    iVar3 = strncmp(local_dd0,"AUTO_SEND",9);
                    if (iVar3 == 0) {
                      auto_send_init();
                      sendto(phpsock,&DAT_080599de,2,0,&param_3,param_4);
                    }
                    else {
                      iVar3 = strncmp(local_dd0,"req",3);
                      if (iVar3 == 0) {
                        keepalive_sendto(local_dd0,&param_3,param_4);
                      }
                      else {
                        iVar3 = strncmp(local_dd0,"goip",4);
                        if (iVar3 == 0) {
                          goipka_init();
                          sendto(phpsock,&DAT_080599de,2,0,&param_3,param_4);
                        }
                        else {
                          iVar3 = strncmp(local_dd0,"report_init",0xb);
                          if (iVar3 == 0) {
                            report_init();
                            sendto(phpsock,&DAT_080599de,2,0,&param_3,param_4);
                          }
                          else {
                            iVar3 = strncmp(local_dd0,"CELLINFO",8);
                            if (iVar3 == 0) {
                              do_record(local_dd0,&param_3,param_4);
                            }
                            else {
                              iVar3 = strncmp(local_dd0,"CGATT",5);
                              if (iVar3 == 0) {
                                do_record(local_dd0,&param_3,param_4);
                              }
                              else {
                                iVar3 = strncmp(local_dd0,"BCCH",4);
                                if (iVar3 == 0) {
                                  do_record(local_dd0,&param_3,param_4);
                                }
                                else {
                                  iVar3 = strncmp(local_dd0,"HANGUP",5);
                                  if (iVar3 == 0) {
                                    do_record(local_dd0,&param_3,param_4);
                                  }
                                  else {
                                    iVar3 = strncmp(local_dd0,"recharge",8);
                                    if (iVar3 == 0) {
                                      puts("recharge!");
                                      auto_ussd_update();
                                      sendto(phpsock,&DAT_080599de,2,0,&param_3,param_4);
                                    }
                                    else {
                                      iVar3 = strncmp(local_dd0,"START",5);
                                      if (iVar3 == 0) {
                                        local_24 = local_dd0;
                                        sscanf(local_dd0,"START %d %*[^ ] %d",&local_dd4,local_dd8);
                                        do {
                                          local_24 = local_24 + 1;
                                        } while (*local_24 != ' ');
                                        *local_24 = '\0';
                                        local_24 = local_24 + 1;
                                        do {
                                          local_24 = local_24 + 1;
                                        } while (*local_24 != ' ');
                                        *local_24 = '\0';
                                        local_18 = local_24 + 1;
                                        local_24 = local_18;
                                        do {
                                          local_24 = local_24 + 1;
                                        } while (*local_24 != ' ');
                                        *local_24 = '\0';
                                        local_24 = local_24 + 1;
                                        start_phplist(&param_3,local_dd4,local_18,(int)local_dd8[0])
                                        ;
                                        sendto(phpsock,&DAT_080599de,2,0,&param_3,param_4);
                                      }
                                      else {
                                        iVar3 = strncmp(local_dd0,"SYSTEM_SAVE",0xb);
                                        if (iVar3 == 0) {
                                          set_disable_status();
                                          sendto(phpsock,&DAT_080599de,2,0,&param_3,param_4);
                                        }
                                        else {
                                          if (param_1 != 0) {
                                            printf("goip:%d,prov:%d\n",local_1c,
                                                   *(int *)(local_1c * 0xcc + param_1 + 0xbc));
                                          }
                                          iVar3 = strncmp(local_dd0,"USSD",4);
                                          if (iVar3 == 0) {
                                            ussd_return_check(local_dd0);
                                          }
                                          else {
                                            background_msg_check(local_dd0);
                                          }
                                          for (; (*local_24 != ' ' && (*local_24 != ':'));
                                              local_24 = local_24 + 1) {
                                          }
                                          local_24 = local_24 + 1;
                                          sscanf(local_24,"%d",&local_dd4);
                                          local_1c = 0;
                                          while ((local_1c < param_2 &&
                                                 ((*(int *)(local_1c * 0xcc + param_1 + 0x9c) == -1
                                                  || (*(int *)(local_1c * 0xcc + param_1 + 0x48) !=
                                                      local_dd4))))) {
                                            local_1c = local_1c + 1;
                                          }
                                          if (local_1c < param_2) {
                                            local_24 = local_24 + -1;
                                            *local_24 = '\0';
                                            local_24 = local_24 + 1;
                                            *(char **)(local_1c * 0xcc + param_1 + 0xc0) = local_24;
                                            printf("recv:%s\n",
                                                   *(char **)(local_1c * 0xcc + param_1 + 0xc0));
                                            goip_handleEvent(local_1c * 0xcc + param_1,local_dd0,
                                                             local_24);
                                            iVar3 = local_1c * 0xcc;
                                            tVar2 = time((time_t *)0x0);
                                            *(time_t *)(iVar3 + param_1 + 0xb8) = tVar2;
                                          }
                                          else {
                                            for (local_14 = phphead; local_14 != 0;
                                                local_14 = *(int *)(local_14 + 0x28)) {
                                              if (*(int *)(local_14 + 0x20) == local_dd4) {
                                                do_phplist(&param_3,local_dd4,local_dd0,local_20);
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
    local_f24 = 0;
  }
  return local_f24;
}



