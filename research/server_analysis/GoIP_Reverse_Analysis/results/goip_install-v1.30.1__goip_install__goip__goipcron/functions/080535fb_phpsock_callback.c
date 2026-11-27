/* FUNCTION phpsock_callback @ 080535fb */

undefined4 phpsock_callback(int param_1,int param_2,sockaddr param_3,socklen_t param_4)

{
  char cVar1;
  time_t tVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 local_f34;
  char local_f24 [200];
  char local_e5c [64];
  char local_e1c [64];
  short local_ddc [2];
  int local_dd8;
  char local_dd4 [3500];
  char *local_28;
  ssize_t local_24;
  int local_20;
  char *local_1c;
  int local_18;
  int local_14;
  
  memset(local_dd4,0,0xdac);
  local_28 = local_dd4;
  param_4 = 0x10;
  puVar5 = (undefined1 *)&param_3;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_24 = recvfrom(phpsock,local_dd4,0xdac,0,&param_3,&param_4);
  if (local_24 < 1) {
    local_f34 = 0xffffffff;
  }
  else {
    printf("**** %s ****\n",local_dd4);
    iVar3 = strncmp(local_dd4,"RECEIVE",7);
    if (iVar3 == 0) {
      do_recv(local_dd4,&param_3,param_4);
      local_f34 = 1;
    }
    else {
      iVar3 = strncmp(local_dd4,"DELIVER",7);
      if (iVar3 == 0) {
        do_deliver(local_dd4,&param_3,param_4);
      }
      else {
        iVar3 = strncmp(local_dd4,"STATE",5);
        if (iVar3 == 0) {
          memset(local_f24,0,200);
          pcVar6 = local_e1c;
          for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          pcVar6 = local_e5c;
          for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          sscanf(local_dd4,"%[^:]:%[^;]",local_e1c,local_e5c);
          snprintf(local_f24,200,"%s %s OK",local_e1c,local_e5c);
          uVar4 = 0xffffffff;
          pcVar6 = local_f24;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          sendto(phpsock,local_f24,~uVar4 - 1,0,&param_3,param_4);
          do_state(local_dd4,&param_3,param_4);
        }
        else {
          iVar3 = strncmp(local_dd4,"REMAIN",6);
          if (iVar3 == 0) {
            memset(local_f24,0,200);
            pcVar6 = local_e5c;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              pcVar6[0] = '\0';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pcVar6 = pcVar6 + 4;
            }
            pcVar6 = local_e1c;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              pcVar6[0] = '\0';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pcVar6 = pcVar6 + 4;
            }
            sscanf(local_dd4,"%[^:]:%[^;]",local_e5c,local_e1c);
            snprintf(local_f24,200,"%s %s OK",local_e5c,local_e1c);
            uVar4 = 0xffffffff;
            pcVar6 = local_f24;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            sendto(phpsock,local_f24,~uVar4 - 1,0,&param_3,param_4);
          }
          else {
            iVar3 = strncmp(local_dd4,"RECORD",6);
            if (iVar3 == 0) {
              do_record(local_dd4,&param_3,param_4);
            }
            else {
              iVar3 = strncmp(local_dd4,"EXPIRY",6);
              if (iVar3 == 0) {
                do_record(local_dd4,&param_3,param_4);
              }
              else {
                iVar3 = strncmp(local_dd4,"USSN",4);
                if (iVar3 == 0) {
                  do_ussn(local_dd4,&param_3,param_4);
                }
                else {
                  iVar3 = strncmp(local_dd4,"NUMRECORD",9);
                  if (iVar3 == 0) {
                    memset(local_f24,0,200);
                    pcVar6 = local_e1c;
                    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
                      pcVar6[0] = '\0';
                      pcVar6[1] = '\0';
                      pcVar6[2] = '\0';
                      pcVar6[3] = '\0';
                      pcVar6 = pcVar6 + 4;
                    }
                    pcVar6 = local_e5c;
                    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
                      pcVar6[0] = '\0';
                      pcVar6[1] = '\0';
                      pcVar6[2] = '\0';
                      pcVar6[3] = '\0';
                      pcVar6 = pcVar6 + 4;
                    }
                    sscanf(local_dd4,"%[^:]:%[^;]",local_e1c,local_e5c);
                    fprintf(stderr,"%s:%s",local_e1c,local_e5c);
                    snprintf(local_f24,200,"%s %s OK",local_e1c,local_e5c);
                    uVar4 = 0xffffffff;
                    pcVar6 = local_f24;
                    do {
                      if (uVar4 == 0) break;
                      uVar4 = uVar4 - 1;
                      cVar1 = *pcVar6;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar1 != '\0');
                    sendto(phpsock,local_f24,~uVar4 - 1,0,&param_3,param_4);
                  }
                  else {
                    iVar3 = strncmp(local_dd4,"CRON2",5);
                    if (iVar3 == 0) {
                      sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                      send_sms_init(0);
                      return 1;
                    }
                    iVar3 = strncmp(local_dd4,"CRON",4);
                    if (iVar3 == 0) {
                      sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                      return 1;
                    }
                    iVar3 = strncmp(local_dd4,"AUTO_SEND",9);
                    if (iVar3 == 0) {
                      auto_send_init();
                      sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                    }
                    else {
                      iVar3 = strncmp(local_dd4,"req",3);
                      if (iVar3 == 0) {
                        keepalive_sendto(local_dd4,&param_3,param_4);
                      }
                      else {
                        iVar3 = strncmp(local_dd4,"goip",4);
                        if (iVar3 == 0) {
                          goipka_init();
                          sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                        }
                        else {
                          iVar3 = strncmp(local_dd4,"report_init",0xb);
                          if (iVar3 == 0) {
                            report_init();
                            sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                          }
                          else {
                            iVar3 = strncmp(local_dd4,"CELLINFO",8);
                            if (iVar3 == 0) {
                              do_record(local_dd4,&param_3,param_4);
                            }
                            else {
                              iVar3 = strncmp(local_dd4,"CGATT",5);
                              if (iVar3 == 0) {
                                do_record(local_dd4,&param_3,param_4);
                              }
                              else {
                                iVar3 = strncmp(local_dd4,"BCCH",4);
                                if (iVar3 == 0) {
                                  do_record(local_dd4,&param_3,param_4);
                                }
                                else {
                                  iVar3 = strncmp(local_dd4,"HANGUP",5);
                                  if (iVar3 == 0) {
                                    do_record(local_dd4,&param_3,param_4);
                                  }
                                  else {
                                    iVar3 = strncmp(local_dd4,"recharge",8);
                                    if (iVar3 == 0) {
                                      puts("recharge!");
                                      auto_ussd_update();
                                      sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                                    }
                                    else {
                                      iVar3 = strncmp(local_dd4,"START",5);
                                      if (iVar3 == 0) {
                                        local_28 = local_dd4;
                                        sscanf(local_dd4,"START %d %*[^ ] %d",&local_dd8,local_ddc);
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_28 = local_28 + 1;
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_1c = local_28 + 1;
                                        local_28 = local_1c;
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_28 = local_28 + 1;
                                        start_phplist(&param_3,local_dd8,local_1c,(int)local_ddc[0])
                                        ;
                                        sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                                      }
                                      else {
                                        iVar3 = strncmp(local_dd4,"SYSTEM_SAVE",0xb);
                                        if (iVar3 == 0) {
                                          set_disable_status();
                                          send_json_init();
                                          sendto(phpsock,&DAT_0805c266,2,0,&param_3,param_4);
                                        }
                                        else {
                                          iVar3 = strncmp(local_dd4,"USSD",4);
                                          if (iVar3 == 0) {
                                            ussd_return_check(local_dd4);
                                          }
                                          else {
                                            background_msg_check(local_dd4);
                                          }
                                          for (; (*local_28 != ' ' && (*local_28 != ':'));
                                              local_28 = local_28 + 1) {
                                          }
                                          local_28 = local_28 + 1;
                                          sscanf(local_28,"%d",&local_dd8);
                                          local_20 = 0;
                                          while ((local_20 < param_2 &&
                                                 ((*(int *)(local_20 * 0xcc + param_1 + 0x9c) == -1
                                                  || (*(int *)(local_20 * 0xcc + param_1 + 0x48) !=
                                                      local_dd8))))) {
                                            local_20 = local_20 + 1;
                                          }
                                          if (param_2 <= local_20) {
                                            local_14 = send_line_head;
                                            for (local_18 = phphead; local_18 != 0;
                                                local_18 = *(int *)(local_18 + 0x28)) {
                                              if (*(int *)(local_18 + 0x20) == local_dd8) {
                                                do_phplist(&param_3,local_dd8,local_dd4,local_24);
                                                break;
                                              }
                                            }
                                            do {
                                              if (local_14 == 0) goto LAB_0805430e;
                                              if (*(int *)(local_14 + 0x10) == local_dd8) {
                                                send_sms_recv(local_14,local_dd4);
                                                goto LAB_0805430e;
                                              }
                                              local_14 = *(int *)(local_14 + 0x28);
                                            } while( true );
                                          }
                                          local_28 = local_28 + -1;
                                          *local_28 = '\0';
                                          local_28 = local_28 + 1;
                                          *(char **)(local_20 * 0xcc + param_1 + 0xc0) = local_28;
                                          if (param_1 != 0) {
                                            printf("goip:%d,prov:%d\n",local_20,
                                                   *(int *)(local_20 * 0xcc + param_1 + 0xbc));
                                          }
                                          printf("recv:%s\n",
                                                 *(char **)(local_20 * 0xcc + param_1 + 0xc0));
                                          goip_handleEvent(local_20 * 0xcc + param_1,local_dd4,
                                                           local_28);
                                          iVar3 = local_20 * 0xcc;
                                          tVar2 = time((time_t *)0x0);
                                          *(time_t *)(iVar3 + param_1 + 0xb8) = tVar2;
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
LAB_0805430e:
      if (starttime_6369 == 0) {
        starttime_6369 = time((time_t *)0x0);
      }
      else {
        if (starttime_6369 == 1) {
          return 0;
        }
        tVar2 = time((time_t *)0x0);
        if (starttime_6369 + 0x23 < tVar2) {
          send_sms_init(0);
          starttime_6369 = 1;
        }
      }
      local_f34 = 0;
    }
  }
  return local_f34;
}



