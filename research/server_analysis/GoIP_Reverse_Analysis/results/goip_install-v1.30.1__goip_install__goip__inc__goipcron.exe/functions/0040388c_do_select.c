/* FUNCTION do_select @ 0040388c */

/* do_select */

undefined4 __cdecl do_select(void *param_1,sockaddr *param_2)

{
  char *pcVar1;
  sockaddr *param0;
  int iVar2;
  size_t unaff_EDI;
  char *pcVar3;
  time_t tVar4;
  undefined4 local_1428;
  int local_1424;
  undefined4 local_1420;
  char local_141c [64];
  char local_13dc [64];
  char local_139c [208];
  char local_12cc [64];
  char local_128c [64];
  char local_124c [208];
  char local_117c [64];
  char local_113c [64];
  char local_10fc [216];
  int local_1024;
  int local_1020;
  sockaddr local_101c;
  int local_1004;
  char *local_1000;
  char local_ffc [3504];
  timeval local_24c;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  sockaddr *local_230;
  undefined4 local_22c;
  sockaddr *psStack_228;
  fd_set local_11c;
  undefined4 uStack_c;
  
  uStack_c = 0x40389a;
  __alloca(unaff_EDI);
  local_24c.tv_sec = 5;
  local_24c.tv_usec = 0;
  _goiphead = param_1;
  _goipnum = param_2;
  local_230 = (sockaddr *)0xffffffff;
  psStack_228 = _phpsock;
  local_22c = 1;
  if (-1 < (int)_phpsock) {
    local_230 = _phpsock;
  }
  local_230 = (sockaddr *)((int)&local_230->sa_family + 1);
LAB_00403922:
  local_1024 = 1;
  for (local_234 = 0; local_234 < (int)param_2; local_234 = local_234 + 1) {
    if (-1 < *(int *)(local_234 * 200 + 0x9c + (int)param_1)) {
      uStack_c = 0x4039aa;
      iVar2 = strcmp(*(char **)(local_234 * 200 + 0xac + (int)param_1),"OK");
      if (iVar2 != 0) {
        uStack_c = 0x4039e5;
        iVar2 = strcmp(*(char **)(local_234 * 200 + 0xac + (int)param_1),"RMSG");
        if (iVar2 != 0) {
          local_1024 = 0;
          break;
        }
      }
    }
  }
  if (local_1024 == 0) {
    uStack_c = 0x403a5f;
    memcpy(&local_11c,&local_22c,0x104);
    local_24c.tv_usec = 0;
    local_24c.tv_sec = 5;
    uStack_c = 0x403aa5;
    local_238 = select((int)local_230,&local_11c,(fd_set *)0x0,(fd_set *)0x0,&local_24c);
    uStack_c = 0x403ad8;
    printf("nready:%d,sec:%u,usec:%u\n",local_238,local_24c.tv_sec,local_24c.tv_usec);
    param_2 = (sockaddr *)0x0;
    param_1 = (void *)0x403ae4;
    tVar4 = time((time_t *)0x0);
    local_240 = (int)tVar4;
    if (local_238 != -1) {
      if (local_238 != 0) {
        param_2 = _phpsock;
        param_1 = (void *)0x403c06;
        iVar2 = ___WSAFDIsSet_8((SOCKET)_phpsock,&local_11c);
        if (iVar2 != 0) goto code_r0x00403c11;
        goto LAB_0040458d;
      }
      for (local_234 = 0; local_234 < (int)param_2; local_234 = local_234 + 1) {
        if (*(int *)(local_234 * 200 + 0x9c + (int)param_1) != -1) {
          param_2 = (sockaddr *)(local_234 * 200 + (int)param_1);
          param_1 = (void *)0x403bb5;
          goip_handleEvent((int)param_2,"TIMEOUT");
          *(int *)(local_234 * 200 + 0x403c69) = local_240;
        }
      }
      goto LAB_00404673;
    }
    send_done(0x403ae4,0);
    perror("select error");
    release_all((void *)0x403b11);
    local_1428 = 0xffffffff;
  }
  else {
    uStack_c = 0x403a1d;
    send_done((int)param_1,(int)param_2);
    uStack_c = 0x403a2f;
    release_all(param_1);
    local_1428 = 0;
  }
  return local_1428;
code_r0x00403c11:
  memset(local_ffc,0,0xdac);
  local_1020 = 0x10;
  memset(&local_101c,0,0x10);
  param0 = _phpsock;
  param_2 = _phpsock;
  param_1 = (void *)0x403c94;
  local_23c = recvfrom((SOCKET)_phpsock,local_ffc,0xdac,0,&local_101c,&local_1020);
  if (0 < local_23c) {
    local_1000 = local_ffc;
    param_1 = (void *)0x403ccd;
    printf((char *)param0,local_ffc);
    iVar2 = strncmp(local_ffc,"RECEIVE",7);
    if (iVar2 == 0) {
      do_recv();
    }
    else {
      iVar2 = strncmp(local_ffc,"STATE",5);
      if (iVar2 == 0) {
        memset(local_10fc,0,200);
        pcVar3 = local_113c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          pcVar3 = pcVar3 + 4;
        }
        pcVar3 = local_117c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          pcVar3 = pcVar3 + 4;
        }
        sscanf(local_ffc,"%[^:]:%[^;]");
        _snprintf(local_10fc,200,"%s %s OK",local_113c,local_117c);
        iVar2 = strlen(local_10fc);
        sendto((SOCKET)_phpsock,local_10fc,iVar2,0,&local_101c,local_1020);
      }
      else {
        iVar2 = strncmp(local_ffc,"REMAIN",6);
        if (iVar2 == 0) {
          memset(local_124c,0,200);
          pcVar3 = local_128c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar3[0] = '\0';
            pcVar3[1] = '\0';
            pcVar3[2] = '\0';
            pcVar3[3] = '\0';
            pcVar3 = pcVar3 + 4;
          }
          pcVar3 = local_12cc;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar3[0] = '\0';
            pcVar3[1] = '\0';
            pcVar3[2] = '\0';
            pcVar3[3] = '\0';
            pcVar3 = pcVar3 + 4;
          }
          sscanf(local_ffc,"%[^:]:%[^;]");
          _snprintf(local_124c,200,"%s %s OK",local_128c,local_12cc);
          iVar2 = strlen(local_124c);
          sendto((SOCKET)_phpsock,local_124c,iVar2,0,&local_101c,local_1020);
        }
        else {
          iVar2 = strncmp(local_ffc,"RECORD",6);
          if (iVar2 == 0) {
            do_record(local_ffc,&local_101c,local_1020);
          }
          else {
            iVar2 = strncmp(local_ffc,"NUMRECORD",9);
            if (iVar2 == 0) {
              memset(local_139c,0,200);
              pcVar3 = local_13dc;
              for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                pcVar3[0] = '\0';
                pcVar3[1] = '\0';
                pcVar3[2] = '\0';
                pcVar3[3] = '\0';
                pcVar3 = pcVar3 + 4;
              }
              pcVar3 = local_141c;
              for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                pcVar3[0] = '\0';
                pcVar3[1] = '\0';
                pcVar3[2] = '\0';
                pcVar3[3] = '\0';
                pcVar3 = pcVar3 + 4;
              }
              sscanf(local_ffc,"%[^:]:%[^;]");
              fprintf((FILE *)(_iob_exref + 0x40),"%s:%s",local_13dc,local_141c);
              _snprintf(local_139c,200,"%s %s OK",local_13dc,local_141c);
              iVar2 = strlen(local_139c);
              sendto((SOCKET)_phpsock,local_139c,iVar2,0,&local_101c,local_1020);
            }
            else {
              iVar2 = strncmp(local_ffc,"CRON",4);
              if (iVar2 == 0) {
                sendto((SOCKET)_phpsock,"OK",2,0,&local_101c,local_1020);
              }
              else {
                iVar2 = strncmp(local_ffc,"reg",3);
                if (iVar2 == 0) {
                  keepalive_sendto();
                }
                else {
                  iVar2 = strncmp(local_ffc,"goip",4);
                  if (iVar2 == 0) {
                    goipka_init();
                    sendto((SOCKET)_phpsock,"OK",2,0,&local_101c,local_1020);
                  }
                  else {
                    iVar2 = strncmp(local_ffc,"START",5);
                    if (iVar2 == 0) {
                      sscanf(local_ffc,"START %d %*[^ ] %d");
                      pcVar3 = local_1000;
                      do {
                        local_1000 = pcVar3;
                        pcVar3 = local_1000 + 1;
                      } while (*pcVar3 != ' ');
                      *pcVar3 = '\0';
                      pcVar3 = local_1000 + 2;
                      do {
                        local_1000 = pcVar3;
                        pcVar3 = local_1000 + 1;
                      } while (*pcVar3 != ' ');
                      *pcVar3 = '\0';
                      pcVar3 = local_1000 + 2;
                      pcVar1 = pcVar3;
                      do {
                        local_1000 = pcVar1;
                        pcVar1 = local_1000 + 1;
                      } while (*pcVar1 != ' ');
                      *pcVar1 = '\0';
                      local_1000 = local_1000 + 2;
                      start_phplist((int)&local_101c,local_1004,pcVar3,(u_short)local_1420);
                      sendto((SOCKET)_phpsock,"OK",2,0,&local_101c,local_1020);
                    }
                    else {
                      printf("goip:%d,prov:%d\n",local_234,*(int *)(local_234 * 200 + 0x403d85));
                      for (; (*local_1000 != ' ' && (*local_1000 != ':'));
                          local_1000 = local_1000 + 1) {
                      }
                      local_1000 = local_1000 + 1;
                      sscanf(local_1000,"%d");
                      for (local_234 = 0;
                          (local_234 < (int)param0 &&
                          ((*(int *)(local_234 * 200 + 0x403d69) == -1 ||
                           (*(int *)(local_234 * 200 + 0x403d15) != local_1004))));
                          local_234 = local_234 + 1) {
                      }
                      if (local_234 < (int)param0) {
                        local_1000[-1] = '\0';
                        *(char **)(local_234 * 200 + 0x403d89) = local_1000;
                        printf("recv:%s\n",*(char **)(local_234 * 200 + 0x403d89));
                        goip_handleEvent(local_234 * 200 + 0x403ccd,local_ffc);
                        *(int *)(local_234 * 200 + 0x403d81) = local_240;
                      }
                      else {
                        for (local_1424 = _phphead; local_1424 != 0;
                            local_1424 = *(int *)(local_1424 + 0x28)) {
                          if (*(int *)(local_1424 + 0x20) == local_1004) {
                            do_phplist((int)&local_101c,local_1004,local_ffc,local_23c);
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
LAB_0040458d:
    for (local_234 = 0; local_234 < (int)param_2; local_234 = local_234 + 1) {
      if ((*(int *)(local_234 * 200 + 0x9c + (int)param_1) != -1) &&
         (*(int *)(local_234 * 200 + 0xb4 + (int)param_1) + 5 < local_240)) {
        goip_handleEvent((int)(local_234 * 200 + (int)param_1),"TIMEOUT");
        *(int *)(local_234 * 200 + 0xb4 + (int)param_1) = local_240;
      }
    }
LAB_00404673:
    uStack_c = 0x404678;
    goipka_timeout();
  }
  goto LAB_00403922;
}



