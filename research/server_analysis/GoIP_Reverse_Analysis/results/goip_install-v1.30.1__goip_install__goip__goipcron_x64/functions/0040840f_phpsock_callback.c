/* FUNCTION phpsock_callback @ 0040840f */

undefined8 phpsock_callback(long param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  socklen_t sVar1;
  int iVar2;
  ssize_t sVar3;
  undefined8 uVar4;
  size_t sVar5;
  time_t tVar6;
  long lVar7;
  char *pcVar8;
  byte bVar9;
  sockaddr local_f68;
  socklen_t local_f58;
  int local_f54;
  long local_f50;
  char local_f48 [64];
  char local_f08 [64];
  char local_ec8 [200];
  short local_e00 [2];
  int local_dfc;
  char local_df8 [3504];
  char *local_48;
  int local_3c;
  long local_38;
  long local_30;
  int local_24;
  char *local_20;
  
  bVar9 = 0;
  pcVar8 = local_df8;
  for (lVar7 = 0x1b5; lVar7 != 0; lVar7 = lVar7 + -1) {
    pcVar8[0] = '\0';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pcVar8[4] = '\0';
    pcVar8[5] = '\0';
    pcVar8[6] = '\0';
    pcVar8[7] = '\0';
    pcVar8 = pcVar8 + 8;
  }
  pcVar8[0] = '\0';
  pcVar8[1] = '\0';
  pcVar8[2] = '\0';
  pcVar8[3] = '\0';
  local_20 = local_df8;
  local_f58 = 0x10;
  local_f68._0_8_ = param_3;
  local_f68.sa_data._6_8_ = param_4;
  local_f54 = param_2;
  local_f50 = param_1;
  memset(&local_f68,0,0x10);
  sVar3 = recvfrom(phpsock,local_df8,0xdac,0,&local_f68,&local_f58);
  local_3c = (int)sVar3;
  if (local_3c < 1) {
    uVar4 = 0xffffffff;
  }
  else {
    printf("**** %s ****\n",local_df8);
    iVar2 = strncmp(local_df8,"RECEIVE",7);
    if (iVar2 == 0) {
      do_recv(local_df8,&local_f68,local_f58);
      uVar4 = 1;
    }
    else {
      iVar2 = strncmp(local_df8,"DELIVER",7);
      if (iVar2 == 0) {
        do_deliver(local_df8,&local_f68,local_f58);
      }
      else {
        iVar2 = strncmp(local_df8,"STATE",5);
        if (iVar2 == 0) {
          pcVar8 = local_ec8;
          for (lVar7 = 0x19; lVar7 != 0; lVar7 = lVar7 + -1) {
            pcVar8[0] = '\0';
            pcVar8[1] = '\0';
            pcVar8[2] = '\0';
            pcVar8[3] = '\0';
            pcVar8[4] = '\0';
            pcVar8[5] = '\0';
            pcVar8[6] = '\0';
            pcVar8[7] = '\0';
            pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
          }
          pcVar8 = local_f48;
          for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
            pcVar8[0] = '\0';
            pcVar8[1] = '\0';
            pcVar8[2] = '\0';
            pcVar8[3] = '\0';
            pcVar8[4] = '\0';
            pcVar8[5] = '\0';
            pcVar8[6] = '\0';
            pcVar8[7] = '\0';
            pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
          }
          pcVar8 = local_f08;
          for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
            pcVar8[0] = '\0';
            pcVar8[1] = '\0';
            pcVar8[2] = '\0';
            pcVar8[3] = '\0';
            pcVar8[4] = '\0';
            pcVar8[5] = '\0';
            pcVar8[6] = '\0';
            pcVar8[7] = '\0';
            pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
          }
          __isoc99_sscanf(local_df8,"%[^:]:%[^;]",local_f48,local_f08);
          snprintf(local_ec8,200,"%s %s OK",local_f48,local_f08);
          sVar1 = local_f58;
          sVar5 = strlen(local_ec8);
          sendto(phpsock,local_ec8,sVar5,0,&local_f68,sVar1);
          do_state(local_df8,&local_f68,local_f58);
        }
        else {
          iVar2 = strncmp(local_df8,"REMAIN",6);
          if (iVar2 == 0) {
            pcVar8 = local_ec8;
            for (lVar7 = 0x19; lVar7 != 0; lVar7 = lVar7 + -1) {
              pcVar8[0] = '\0';
              pcVar8[1] = '\0';
              pcVar8[2] = '\0';
              pcVar8[3] = '\0';
              pcVar8[4] = '\0';
              pcVar8[5] = '\0';
              pcVar8[6] = '\0';
              pcVar8[7] = '\0';
              pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
            }
            pcVar8 = local_f48;
            for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
              pcVar8[0] = '\0';
              pcVar8[1] = '\0';
              pcVar8[2] = '\0';
              pcVar8[3] = '\0';
              pcVar8[4] = '\0';
              pcVar8[5] = '\0';
              pcVar8[6] = '\0';
              pcVar8[7] = '\0';
              pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
            }
            pcVar8 = local_f08;
            for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
              pcVar8[0] = '\0';
              pcVar8[1] = '\0';
              pcVar8[2] = '\0';
              pcVar8[3] = '\0';
              pcVar8[4] = '\0';
              pcVar8[5] = '\0';
              pcVar8[6] = '\0';
              pcVar8[7] = '\0';
              pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
            }
            __isoc99_sscanf(local_df8,"%[^:]:%[^;]",local_f48,local_f08);
            snprintf(local_ec8,200,"%s %s OK",local_f48,local_f08);
            sVar1 = local_f58;
            sVar5 = strlen(local_ec8);
            sendto(phpsock,local_ec8,sVar5,0,&local_f68,sVar1);
          }
          else {
            iVar2 = strncmp(local_df8,"RECORD",6);
            if (iVar2 == 0) {
              do_record(local_df8,&local_f68,local_f58);
            }
            else {
              iVar2 = strncmp(local_df8,"EXPIRY",6);
              if (iVar2 == 0) {
                do_record(local_df8,&local_f68,local_f58);
              }
              else {
                iVar2 = strncmp(local_df8,"USSN",4);
                if (iVar2 == 0) {
                  do_ussn(local_df8,&local_f68,local_f58);
                }
                else {
                  iVar2 = strncmp(local_df8,"NUMRECORD",9);
                  if (iVar2 == 0) {
                    pcVar8 = local_ec8;
                    for (lVar7 = 0x19; lVar7 != 0; lVar7 = lVar7 + -1) {
                      pcVar8[0] = '\0';
                      pcVar8[1] = '\0';
                      pcVar8[2] = '\0';
                      pcVar8[3] = '\0';
                      pcVar8[4] = '\0';
                      pcVar8[5] = '\0';
                      pcVar8[6] = '\0';
                      pcVar8[7] = '\0';
                      pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
                    }
                    pcVar8 = local_f48;
                    for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
                      pcVar8[0] = '\0';
                      pcVar8[1] = '\0';
                      pcVar8[2] = '\0';
                      pcVar8[3] = '\0';
                      pcVar8[4] = '\0';
                      pcVar8[5] = '\0';
                      pcVar8[6] = '\0';
                      pcVar8[7] = '\0';
                      pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
                    }
                    pcVar8 = local_f08;
                    for (lVar7 = 8; lVar7 != 0; lVar7 = lVar7 + -1) {
                      pcVar8[0] = '\0';
                      pcVar8[1] = '\0';
                      pcVar8[2] = '\0';
                      pcVar8[3] = '\0';
                      pcVar8[4] = '\0';
                      pcVar8[5] = '\0';
                      pcVar8[6] = '\0';
                      pcVar8[7] = '\0';
                      pcVar8 = pcVar8 + ((ulong)bVar9 * -2 + 1) * 8;
                    }
                    __isoc99_sscanf(local_df8,"%[^:]:%[^;]",local_f48,local_f08);
                    fprintf(stderr,"%s:%s",local_f48,local_f08);
                    snprintf(local_ec8,200,"%s %s OK",local_f48,local_f08);
                    sVar1 = local_f58;
                    sVar5 = strlen(local_ec8);
                    sendto(phpsock,local_ec8,sVar5,0,&local_f68,sVar1);
                  }
                  else {
                    iVar2 = strncmp(local_df8,"CRON2",5);
                    if (iVar2 == 0) {
                      sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                      send_sms_init(0);
                      return 1;
                    }
                    iVar2 = strncmp(local_df8,"CRON",4);
                    if (iVar2 == 0) {
                      sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                      return 1;
                    }
                    iVar2 = strncmp(local_df8,"AUTO_SEND",9);
                    if (iVar2 == 0) {
                      auto_send_init();
                      sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                    }
                    else {
                      iVar2 = strncmp(local_df8,"req",3);
                      if (iVar2 == 0) {
                        keepalive_sendto(local_df8,&local_f68,local_f58);
                      }
                      else {
                        iVar2 = strncmp(local_df8,"goip",4);
                        if (iVar2 == 0) {
                          goipka_init();
                          sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                        }
                        else {
                          iVar2 = strncmp(local_df8,"report_init",0xb);
                          if (iVar2 == 0) {
                            report_init();
                            sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                          }
                          else {
                            iVar2 = strncmp(local_df8,"CELLINFO",8);
                            if (iVar2 == 0) {
                              do_record(local_df8,&local_f68,local_f58);
                            }
                            else {
                              iVar2 = strncmp(local_df8,"CGATT",5);
                              if (iVar2 == 0) {
                                do_record(local_df8,&local_f68,local_f58);
                              }
                              else {
                                iVar2 = strncmp(local_df8,"BCCH",4);
                                if (iVar2 == 0) {
                                  do_record(local_df8,&local_f68,local_f58);
                                }
                                else {
                                  iVar2 = strncmp(local_df8,"HANGUP",5);
                                  if (iVar2 == 0) {
                                    do_record(local_df8,&local_f68,local_f58);
                                  }
                                  else {
                                    iVar2 = strncmp(local_df8,"recharge",8);
                                    if (iVar2 == 0) {
                                      puts("recharge!");
                                      auto_ussd_update();
                                      sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                                    }
                                    else {
                                      iVar2 = strncmp(local_df8,"START",5);
                                      if (iVar2 == 0) {
                                        local_20 = local_df8;
                                        __isoc99_sscanf(local_df8,"START %d %*[^ ] %d",&local_dfc,
                                                        local_e00);
                                        pcVar8 = local_20;
                                        do {
                                          local_20 = pcVar8;
                                          pcVar8 = local_20 + 1;
                                        } while (*pcVar8 != ' ');
                                        local_20 = local_20 + 2;
                                        *pcVar8 = '\0';
                                        pcVar8 = local_20;
                                        do {
                                          local_20 = pcVar8;
                                          pcVar8 = local_20 + 1;
                                        } while (*pcVar8 != ' ');
                                        local_20 = local_20 + 2;
                                        *pcVar8 = '\0';
                                        local_48 = local_20;
                                        pcVar8 = local_20;
                                        do {
                                          local_20 = pcVar8;
                                          pcVar8 = local_20 + 1;
                                        } while (*pcVar8 != ' ');
                                        local_20 = local_20 + 2;
                                        *pcVar8 = '\0';
                                        start_phplist(&local_f68,local_dfc,local_48,
                                                      (int)local_e00[0]);
                                        sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                                      }
                                      else {
                                        iVar2 = strncmp(local_df8,"SYSTEM_SAVE",0xb);
                                        if (iVar2 == 0) {
                                          set_disable_status();
                                          send_json_init();
                                          sendto(phpsock,&DAT_004141de,2,0,&local_f68,local_f58);
                                        }
                                        else {
                                          iVar2 = strncmp(local_df8,"USSD",4);
                                          if (iVar2 == 0) {
                                            ussd_return_check(local_df8);
                                          }
                                          else {
                                            background_msg_check(local_df8);
                                          }
                                          for (; (*local_20 != ' ' && (*local_20 != ':'));
                                              local_20 = local_20 + 1) {
                                          }
                                          local_20 = local_20 + 1;
                                          __isoc99_sscanf(local_20,&DAT_0041443f,&local_dfc);
                                          local_24 = 0;
                                          while ((local_24 < local_f54 &&
                                                 ((*(int *)(local_f50 + (long)local_24 * 0xf8 + 0xa0
                                                           ) == -1 ||
                                                  (*(int *)(local_f50 + (long)local_24 * 0xf8 + 0x4c
                                                           ) != local_dfc))))) {
                                            local_24 = local_24 + 1;
                                          }
                                          if (local_f54 <= local_24) {
                                            local_38 = send_line_head;
                                            for (local_30 = phphead; local_30 != 0;
                                                local_30 = *(long *)(local_30 + 0x30)) {
                                              if (*(int *)(local_30 + 0x20) == local_dfc) {
                                                do_phplist(&local_f68,local_dfc,local_df8,local_3c);
                                                break;
                                              }
                                            }
                                            do {
                                              if (local_38 == 0) goto LAB_00409144;
                                              if (*(int *)(local_38 + 0x10) == local_dfc) {
                                                send_sms_recv(local_38,local_df8);
                                                goto LAB_00409144;
                                              }
                                              local_38 = *(long *)(local_38 + 0x38);
                                            } while( true );
                                          }
                                          local_20[-1] = '\0';
                                          *(char **)((long)local_24 * 0xf8 + local_f50 + 0xe0) =
                                               local_20;
                                          if (local_f50 != 0) {
                                            printf("goip:%d,prov:%d\n",local_24,
                                                   *(int *)(local_f50 + (long)local_24 * 0xf8 + 0xd8
                                                           ));
                                          }
                                          printf("recv:%s\n",
                                                 *(char **)(local_f50 + (long)local_24 * 0xf8 + 0xe0
                                                           ));
                                          goip_handleEvent((long)local_24 * 0xf8 + local_f50,
                                                           local_df8,local_20);
                                          lVar7 = (long)local_24 * 0xf8 + local_f50;
                                          tVar6 = time((time_t *)0x0);
                                          *(time_t *)(lVar7 + 0xd0) = tVar6;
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
LAB_00409144:
      if (starttime_5877 == 0) {
        starttime_5877 = time((time_t *)0x0);
      }
      else {
        if (starttime_5877 == 1) {
          return 0;
        }
        tVar6 = time((time_t *)0x0);
        if (starttime_5877 + 0x23 < tVar6) {
          send_sms_init(0);
          starttime_5877 = 1;
        }
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}



