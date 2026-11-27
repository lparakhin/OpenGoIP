/* FUNCTION do_select @ 0804d444 */

undefined4 do_select(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  sockaddr *psVar5;
  char *pcVar6;
  undefined4 local_1064;
  char local_1054 [200];
  char local_f8c [64];
  char local_f4c [64];
  undefined1 local_f0c [4];
  socklen_t local_f08;
  sockaddr local_f04;
  int local_ef4;
  char local_ef0 [3500];
  timeval local_144;
  byte local_13c [128];
  fd_set local_bc;
  uint local_3c;
  int local_38;
  int local_34;
  ssize_t local_30;
  time_t local_2c;
  char *local_28;
  int local_24;
  int local_20;
  byte *local_1c;
  char *local_18;
  int local_14;
  
  local_144.tv_sec = 5;
  local_144.tv_usec = 0;
  local_24 = 1;
  goiphead = param_1;
  goipnum = param_2;
  pbVar4 = local_13c;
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
  local_13c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] =
       local_13c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] | '\x01' << (phpsock & 7);
  if ((int)local_3c < (int)phpsock) {
    local_3c = phpsock;
  }
  local_3c = local_3c + 1;
LAB_0804d4cd:
  local_24 = 1;
  for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
    if (((-1 < *(int *)(local_38 * 0xcc + param_1 + 0x9c)) &&
        (iVar2 = strcmp(*(char **)(local_38 * 0xcc + param_1 + 0xb0),"OK"), iVar2 != 0)) &&
       (iVar2 = strcmp(*(char **)(local_38 * 0xcc + param_1 + 0xb0),"RMSG"), iVar2 != 0)) {
      local_24 = 0;
      break;
    }
  }
  if (local_24 == 0) {
    memcpy(&local_bc,local_13c,0x80);
    local_144.tv_usec = 0;
    local_144.tv_sec = 5;
    local_34 = select(local_3c,&local_bc,(fd_set *)0x0,(fd_set *)0x0,&local_144);
    printf("nready:%d,sec:%u,usec:%u\n",local_34,local_144.tv_sec,local_144.tv_usec);
    local_2c = time((time_t *)0x0);
    if (local_34 != -1) {
      if (local_34 != 0) {
        if ((*(byte *)((int)local_bc.fds_bits + ((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4)
             >> (phpsock & 7) & 1) != 0) goto code_r0x0804d707;
        goto LAB_0804e369;
      }
      for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
        if (*(int *)(local_38 * 0xcc + param_1 + 0x9c) != -1) {
          goip_handleEvent(local_38 * 0xcc + param_1,"TIMEOUT",param_4);
          *(time_t *)(local_38 * 0xcc + param_1 + 0xb8) = local_2c;
        }
      }
      goto LAB_0804e3fc;
    }
    send_done(param_1,param_2);
    perror("select error");
    release_all(param_1,param_2);
    local_1064 = 0xffffffff;
  }
  else {
    send_done(param_1,param_2);
    release_all(param_1,param_2);
    local_1064 = 0;
  }
  return local_1064;
code_r0x0804d707:
  memset(local_ef0,0,0xdac);
  local_f08 = 0x10;
  psVar5 = &local_f04;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)&psVar5->sa_family = 0;
    psVar5 = (sockaddr *)((int)&psVar5->sa_family + 1);
  }
  local_30 = recvfrom(phpsock,local_ef0,0xdac,0,&local_f04,&local_f08);
  if (0 < local_30) {
    local_28 = local_ef0;
    printf("**** %s ****\n",local_ef0);
    iVar2 = strncmp(local_ef0,"RECEIVE",7);
    if (iVar2 == 0) {
      do_recv(local_ef0,&local_f04,local_f08);
    }
    else {
      iVar2 = strncmp(local_ef0,"DELIVER",7);
      if (iVar2 == 0) {
        do_deliver(local_ef0,&local_f04,local_f08);
      }
      else {
        iVar2 = strncmp(local_ef0,"STATE",5);
        if (iVar2 == 0) {
          memset(local_1054,0,200);
          pcVar6 = local_f4c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          pcVar6 = local_f8c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6 = pcVar6 + 4;
          }
          sscanf(local_ef0,"%[^:]:%[^;]",local_f4c,local_f8c);
          snprintf(local_1054,200,"%s %s OK",local_f4c,local_f8c);
          uVar3 = 0xffffffff;
          pcVar6 = local_1054;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          sendto(phpsock,local_1054,~uVar3 - 1,0,&local_f04,local_f08);
          do_state(local_ef0,&local_f04,local_f08);
        }
        else {
          iVar2 = strncmp(local_ef0,"REMAIN",6);
          if (iVar2 == 0) {
            memset(local_1054,0,200);
            pcVar6 = local_f8c;
            for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
              pcVar6[0] = '\0';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pcVar6 = pcVar6 + 4;
            }
            pcVar6 = local_f4c;
            for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
              pcVar6[0] = '\0';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pcVar6 = pcVar6 + 4;
            }
            sscanf(local_ef0,"%[^:]:%[^;]",local_f8c,local_f4c);
            snprintf(local_1054,200,"%s %s OK",local_f8c,local_f4c);
            uVar3 = 0xffffffff;
            pcVar6 = local_1054;
            do {
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            sendto(phpsock,local_1054,~uVar3 - 1,0,&local_f04,local_f08);
          }
          else {
            iVar2 = strncmp(local_ef0,"RECORD",6);
            if (iVar2 == 0) {
              do_record(local_ef0,&local_f04,local_f08);
            }
            else {
              iVar2 = strncmp(local_ef0,"USSN",4);
              if (iVar2 == 0) {
                do_ussn(local_ef0,&local_f04,local_f08);
              }
              else {
                iVar2 = strncmp(local_ef0,"NUMRECORD",9);
                if (iVar2 == 0) {
                  memset(local_1054,0,200);
                  pcVar6 = local_f4c;
                  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                    pcVar6[0] = '\0';
                    pcVar6[1] = '\0';
                    pcVar6[2] = '\0';
                    pcVar6[3] = '\0';
                    pcVar6 = pcVar6 + 4;
                  }
                  pcVar6 = local_f8c;
                  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                    pcVar6[0] = '\0';
                    pcVar6[1] = '\0';
                    pcVar6[2] = '\0';
                    pcVar6[3] = '\0';
                    pcVar6 = pcVar6 + 4;
                  }
                  sscanf(local_ef0,"%[^:]:%[^;]",local_f4c,local_f8c);
                  fprintf(stderr,"%s:%s",local_f4c,local_f8c);
                  snprintf(local_1054,200,"%s %s OK",local_f4c,local_f8c);
                  uVar3 = 0xffffffff;
                  pcVar6 = local_1054;
                  do {
                    if (uVar3 == 0) break;
                    uVar3 = uVar3 - 1;
                    cVar1 = *pcVar6;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  sendto(phpsock,local_1054,~uVar3 - 1,0,&local_f04,local_f08);
                }
                else {
                  iVar2 = strncmp(local_ef0,"CRON",4);
                  if (iVar2 == 0) {
                    sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                  }
                  else {
                    iVar2 = strncmp(local_ef0,"AUTO_SEND",9);
                    if (iVar2 == 0) {
                      auto_send_init();
                      sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                    }
                    else {
                      iVar2 = strncmp(local_ef0,"req",3);
                      if (iVar2 == 0) {
                        keepalive_sendto(local_ef0,&local_f04,local_f08);
                      }
                      else {
                        iVar2 = strncmp(local_ef0,"goip",4);
                        if (iVar2 == 0) {
                          goipka_init();
                          sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                        }
                        else {
                          iVar2 = strncmp(local_ef0,"report_init",0xb);
                          if (iVar2 == 0) {
                            report_init();
                            sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                          }
                          else {
                            iVar2 = strncmp(local_ef0,"CELLINFO",8);
                            if (iVar2 == 0) {
                              do_record(local_ef0,&local_f04,local_f08);
                            }
                            else {
                              iVar2 = strncmp(local_ef0,"CGATT",5);
                              if (iVar2 == 0) {
                                do_record(local_ef0,&local_f04,local_f08);
                              }
                              else {
                                iVar2 = strncmp(local_ef0,"BCCH",4);
                                if (iVar2 == 0) {
                                  do_record(local_ef0,&local_f04,local_f08);
                                }
                                else {
                                  iVar2 = strncmp(local_ef0,"HANGUP",5);
                                  if (iVar2 == 0) {
                                    do_record(local_ef0,&local_f04,local_f08);
                                  }
                                  else {
                                    iVar2 = strncmp(local_ef0,"recharge",8);
                                    if (iVar2 == 0) {
                                      puts("recharge!");
                                      auto_ussd_update();
                                      sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                                    }
                                    else {
                                      iVar2 = strncmp(local_ef0,"START",5);
                                      if (iVar2 == 0) {
                                        sscanf(local_ef0,"START %d %*[^ ] %d",&local_ef4,local_f0c);
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_28 = local_28 + 1;
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_18 = local_28 + 1;
                                        local_28 = local_18;
                                        do {
                                          local_28 = local_28 + 1;
                                        } while (*local_28 != ' ');
                                        *local_28 = '\0';
                                        local_28 = local_28 + 1;
                                        start_phplist(&local_f04,local_ef4,local_18,
                                                      (int)local_f0c._0_2_);
                                        sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                                      }
                                      else {
                                        iVar2 = strncmp(local_ef0,"SYSTEM_SAVE",0xb);
                                        if (iVar2 == 0) {
                                          set_disable_status();
                                          sendto(phpsock,&DAT_0805c30a,2,0,&local_f04,local_f08);
                                        }
                                        else {
                                          printf("goip:%d,prov:%d\n",local_38,
                                                 *(int *)(local_38 * 0xcc + param_1 + 0xbc));
                                          iVar2 = strncmp(local_ef0,"USSD",4);
                                          if (iVar2 == 0) {
                                            ussd_return_check(local_ef0);
                                          }
                                          else {
                                            background_msg_check(local_ef0);
                                          }
                                          for (; (*local_28 != ' ' && (*local_28 != ':'));
                                              local_28 = local_28 + 1) {
                                          }
                                          local_28 = local_28 + 1;
                                          sscanf(local_28,"%d",&local_ef4);
                                          local_38 = 0;
                                          while ((local_38 < param_2 &&
                                                 ((*(int *)(local_38 * 0xcc + param_1 + 0x9c) == -1
                                                  || (*(int *)(local_38 * 0xcc + param_1 + 0x48) !=
                                                      local_ef4))))) {
                                            local_38 = local_38 + 1;
                                          }
                                          if (local_38 < param_2) {
                                            local_28 = local_28 + -1;
                                            *local_28 = '\0';
                                            local_28 = local_28 + 1;
                                            *(char **)(local_38 * 0xcc + param_1 + 0xc0) = local_28;
                                            printf("recv:%s\n",
                                                   *(char **)(local_38 * 0xcc + param_1 + 0xc0));
                                            goip_handleEvent(local_38 * 0xcc + param_1,local_ef0,
                                                             local_28);
                                            *(time_t *)(local_38 * 0xcc + param_1 + 0xb8) = local_2c
                                            ;
                                          }
                                          else {
                                            for (local_14 = phphead; local_14 != 0;
                                                local_14 = *(int *)(local_14 + 0x28)) {
                                              if (*(int *)(local_14 + 0x20) == local_ef4) {
                                                do_phplist(&local_f04,local_ef4,local_ef0,local_30);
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
LAB_0804e369:
    for (local_38 = 0; local_38 < param_2; local_38 = local_38 + 1) {
      if ((*(int *)(local_38 * 0xcc + param_1 + 0x9c) != -1) &&
         (*(int *)(local_38 * 0xcc + param_1 + 0xb8) + 5 < local_2c)) {
        goip_handleEvent(local_38 * 0xcc + param_1,"TIMEOUT",param_4);
        *(time_t *)(local_38 * 0xcc + param_1 + 0xb8) = local_2c;
      }
    }
    auto_ussd_check();
    report_check(0);
LAB_0804e3fc:
    goipka_timeout();
  }
  goto LAB_0804d4cd;
}



