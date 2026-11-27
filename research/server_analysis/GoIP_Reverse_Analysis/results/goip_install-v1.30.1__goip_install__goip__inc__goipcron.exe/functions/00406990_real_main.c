/* FUNCTION real_main @ 00406990 */

/* real_main */

undefined4 __cdecl real_main(void)

{
  char *pcVar1;
  int iVar2;
  size_t unaff_EDI;
  char *pcVar3;
  time_t tVar4;
  int local_1434;
  int local_1430;
  char local_142c [64];
  char local_13ec [64];
  char local_13ac [208];
  char local_12dc [64];
  char local_129c [64];
  char local_125c [208];
  char local_118c [64];
  char local_114c [64];
  char local_110c [220];
  int local_1030;
  int local_102c;
  int local_1028;
  char *local_1024;
  int local_1020;
  char local_101c [3512];
  timeval local_264;
  int local_25c;
  int local_258;
  int local_254;
  char *local_250;
  undefined4 local_24c;
  char *pcStack_248;
  fd_set local_13c;
  sockaddr local_2c;
  sockaddr local_1c;
  undefined4 uStack_c;
  
  uStack_c = 0x40699e;
  __alloca(unaff_EDI);
  local_264.tv_sec = 0;
  local_264.tv_usec = 0;
  local_1030 = 0x20;
  uStack_c = 0x4069c1;
  goipka_init();
  local_1c.sa_family = 2;
  uStack_c = 0x4069d3;
  local_1c.sa_data._2_4_ = htonl(0);
  uStack_c = 0x4069e9;
  local_1c.sa_data._0_2_ = htons((u_short)_phpport);
  uStack_c = 0x406a0c;
  _phpsock = (char *)socket(2,2,0);
  if ((int)_phpsock < 0) {
    uStack_c = 0x406a29;
    perror("socket error:");
  }
  else {
    uStack_c = 0x406a54;
    iVar2 = bind((SOCKET)_phpsock,&local_1c,0x10);
    if (iVar2 < 0) {
      uStack_c = 0x406a67;
      perror("bind error:");
    }
    else {
      pcStack_248 = _phpsock;
      local_24c = 1;
      local_250 = _phpsock + 1;
      uStack_c = 0x406ac7;
      tVar4 = time((time_t *)0x0);
      local_1028 = (int)tVar4;
      local_264.tv_sec = 0x20;
      uStack_c = 0x406ae3;
      _WriteToLog();
LAB_00406ae3:
      local_264.tv_usec = 0;
      uStack_c = 0x406b0d;
      printf("sleep:%lds, %ldus\n",local_264.tv_sec,0);
      memcpy(&local_13c,&local_24c,0x104);
      local_25c = select((int)local_250,&local_13c,(fd_set *)0x0,(fd_set *)0x0,&local_264);
      printf("only phpsock nready:%d\n",local_25c);
      if (local_25c != -1) {
        if (0 < local_25c) goto code_r0x00406bb0;
        goto LAB_00407416;
      }
      perror("select error");
    }
  }
  return 0xffffffff;
code_r0x00406bb0:
  memset(local_101c,0,0xdac);
  local_254 = 0x10;
  memset(&local_2c,0,0x10);
  pcVar3 = _phpsock;
  local_258 = recvfrom((SOCKET)_phpsock,local_101c,0xdac,0,&local_2c,&local_254);
  if (0 < local_258) {
    printf(pcVar3,local_101c);
    iVar2 = strncmp(local_101c,"RECEIVE",7);
    if (iVar2 == 0) {
      do_recv();
    }
    else {
      iVar2 = strncmp(local_101c,"STATE",5);
      if (iVar2 == 0) {
        memset(local_110c,0,200);
        pcVar3 = local_114c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          pcVar3 = pcVar3 + 4;
        }
        pcVar3 = local_118c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          pcVar3 = pcVar3 + 4;
        }
        sscanf(local_101c,"%[^:]:%[^;]");
        _snprintf(local_110c,200,"%s %s OK",local_114c,local_118c);
        iVar2 = strlen(local_110c);
        sendto((SOCKET)_phpsock,local_110c,iVar2,0,&local_2c,local_254);
      }
      else {
        iVar2 = strncmp(local_101c,"REMAIN",6);
        if (iVar2 == 0) {
          memset(local_125c,0,200);
          pcVar3 = local_129c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar3[0] = '\0';
            pcVar3[1] = '\0';
            pcVar3[2] = '\0';
            pcVar3[3] = '\0';
            pcVar3 = pcVar3 + 4;
          }
          pcVar3 = local_12dc;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar3[0] = '\0';
            pcVar3[1] = '\0';
            pcVar3[2] = '\0';
            pcVar3[3] = '\0';
            pcVar3 = pcVar3 + 4;
          }
          sscanf(local_101c,"%[^:]:%[^;]");
          _snprintf(local_125c,200,"%s %s OK",local_129c,local_12dc);
          iVar2 = strlen(local_125c);
          sendto((SOCKET)_phpsock,local_125c,iVar2,0,&local_2c,local_254);
        }
        else {
          iVar2 = strncmp(local_101c,"RECORD",6);
          if (iVar2 == 0) {
            do_record(local_101c,&local_2c,local_254);
          }
          else {
            iVar2 = strncmp(local_101c,"EXPIRY",6);
            if (iVar2 == 0) {
              do_record(local_101c,&local_2c,local_254);
            }
            else {
              iVar2 = strncmp(local_101c,"NUMRECORD",9);
              if (iVar2 == 0) {
                memset(local_13ac,0,200);
                pcVar3 = local_13ec;
                for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                  pcVar3[0] = '\0';
                  pcVar3[1] = '\0';
                  pcVar3[2] = '\0';
                  pcVar3[3] = '\0';
                  pcVar3 = pcVar3 + 4;
                }
                pcVar3 = local_142c;
                for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                  pcVar3[0] = '\0';
                  pcVar3[1] = '\0';
                  pcVar3[2] = '\0';
                  pcVar3[3] = '\0';
                  pcVar3 = pcVar3 + 4;
                }
                sscanf(local_101c,"%[^:]:%[^;]");
                fprintf((FILE *)(_iob_exref + 0x40),"%s:%s",local_13ec,local_142c);
                _snprintf(local_13ac,200,"%s %s OK",local_13ec,local_142c);
                iVar2 = strlen(local_13ac);
                sendto((SOCKET)_phpsock,local_13ac,iVar2,0,&local_2c,local_254);
              }
              else {
                iVar2 = strncmp(local_101c,"CRON",4);
                if (iVar2 == 0) {
                  sendto((SOCKET)_phpsock,"OK",2,0,&local_2c,local_254);
                }
                else {
                  iVar2 = strncmp(local_101c,"req",3);
                  if (iVar2 == 0) {
                    keepalive_sendto();
                  }
                  else {
                    iVar2 = strncmp(local_101c,"goip",4);
                    if (iVar2 == 0) {
                      goipka_init();
                      sendto((SOCKET)_phpsock,"OK",2,0,&local_2c,local_254);
                    }
                    else {
                      iVar2 = strncmp(local_101c,"START",5);
                      if (iVar2 == 0) {
                        printf("ssss:%s",local_101c);
                        local_1024 = local_101c;
                        sscanf(local_101c,"START %d %*[^ ] %d");
                        if ((local_1020 == 0) || (pcVar3 = local_1024, local_1430 == 0))
                        goto LAB_00406ae3;
                        do {
                          local_1024 = pcVar3;
                          pcVar3 = local_1024 + 1;
                        } while (*pcVar3 != ' ');
                        *pcVar3 = '\0';
                        pcVar3 = local_1024 + 2;
                        do {
                          local_1024 = pcVar3;
                          pcVar3 = local_1024 + 1;
                        } while (*pcVar3 != ' ');
                        *pcVar3 = '\0';
                        pcVar3 = local_1024 + 2;
                        pcVar1 = pcVar3;
                        do {
                          local_1024 = pcVar1;
                          pcVar1 = local_1024 + 1;
                        } while (*pcVar1 != ' ');
                        *pcVar1 = '\0';
                        local_1024 = local_1024 + 2;
                        printf(local_101c,pcVar3);
                        start_phplist((int)&local_2c,local_1020,pcVar3,(u_short)local_1430);
                        sendto((SOCKET)_phpsock,"OK",2,0,&local_2c,local_254);
                      }
                      else {
                        local_1024 = local_101c;
                        printf("buf:%s",local_101c);
                        for (; (*local_1024 != ' ' && (*local_1024 != ':'));
                            local_1024 = local_1024 + 1) {
                        }
                        pcVar3 = local_1024 + 1;
                        local_1024 = pcVar3;
                        sscanf(pcVar3,"%d");
                        if (local_1020 == 0) goto LAB_00406ae3;
                        for (local_1434 = _phphead; local_1434 != 0;
                            local_1434 = *(int *)(local_1434 + 0x28)) {
                          if (*(int *)(local_1434 + 0x20) == local_1020) {
                            do_phplist((int)pcVar3,local_1020,local_101c,local_258);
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
LAB_00407416:
    uStack_c = 0x407422;
    tVar4 = time((time_t *)0x0);
    local_102c = (int)tVar4;
    if (local_102c - local_1030 < local_1028) {
      local_264.tv_sec = (local_1030 - local_102c) + local_1028;
    }
    else {
      local_1028 = local_102c;
      do {
        uStack_c = 0x40744f;
        local_264.tv_sec = checkcron();
      } while (local_264.tv_sec < 1);
      if (0x3e < local_264.tv_sec) {
        local_264.tv_sec = 0x3e;
      }
    }
    uStack_c = 0x407495;
    goipka_timeout();
  }
  goto LAB_00406ae3;
}



