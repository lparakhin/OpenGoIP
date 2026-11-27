/* FUNCTION main @ 08049b75 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int main(int argc,char **argv)

{
  uint16_t uVar1;
  __pid_t _Var2;
  char *param2;
  time_t tVar3;
  int iVar4;
  uint param3;
  sockaddr_in *psVar5;
  socklen_t local_660;
  sockaddr local_65c;
  sockaddr local_64c;
  int local_63c;
  int local_638;
  int local_634;
  in_addr local_630;
  char *local_62c;
  in_addr local_628;
  ulong local_624 [20];
  char local_5d4 [256];
  ulong local_4d4 [256];
  pollfd local_d4;
  int local_cc;
  undefined4 local_c8;
  sockaddr_in local_c4 [4];
  relay_srv *local_84;
  int local_80;
  char *local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  nfds_t local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  size_t local_44;
  __pid_t local_40;
  relay_auth_module *local_3c;
  char *local_38;
  int local_34;
  ulong local_30;
  uint local_2c;
  relay_auth_module *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  
                    /* Unresolved local var: relay_srv * srv@[???]
                       Unresolved local var: sockaddr_in[4] addrs@[???]
                       Unresolved local var: int scount@[???]
                       Unresolved local var: char * iface@[???]
                       Unresolved local var: int uport@[???]
                       Unresolved local var: int tport@[???]
                       Unresolved local var: int clients@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int log_port@[???]
                       Unresolved local var: time_t timeout@[???]
                       Unresolved local var: pollfd[2] pfd@[???]
                       Unresolved local var: int npfd@[???]
                       Unresolved local var: int debug_mode@[???]
                       Unresolved local var: int monitor@[???]
                       Unresolved local var: int quiet@[???]
                       Unresolved local var: int rt@[???]
                       Unresolved local var: int no_listen@[???]
                       Unresolved local var: ulong[256] dest_ip_list@[???]
                       Unresolved local var: int dest_ip_count@[???]
                       Unresolved local var: char[256] buf@[???]
                       Unresolved local var: pid_t pid@[???]
                       Unresolved local var: ulong[20] port_ranges@[???]
                       Unresolved local var: relay_auth_module * auth@[???]
                       Unresolved local var: char * auth_params@[???] */
  local_14 = &argc;
  local_80 = 0;
  local_7c = (char *)0x0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 2000;
  local_6c = 1;
  local_68 = 2;
  local_64 = -1;
  local_5c = 1;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 1;
  local_44 = 0;
  local_3c = (relay_auth_module *)0x0;
  local_38 = (char *)0x0;
  memset(local_624,0,0x50);
  psVar5 = local_c4;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    psVar5->sin_family = 0;
    psVar5->sin_port = 0;
    psVar5 = (sockaddr_in *)&psVar5->sin_addr;
  }
  for (; (argv[local_6c] != (char *)0x0 && (*argv[local_6c] == '-')); local_6c = local_6c + 1) {
    iVar4 = strcmp(argv[local_6c],"-i");
    if (iVar4 == 0) {
      local_6c = local_6c + 1;
      local_7c = argv[local_6c];
    }
    else {
      iVar4 = strcmp(argv[local_6c],"-p");
      if (iVar4 == 0) {
                    /* Unresolved local var: int port@[???] */
        local_6c = local_6c + 1;
        local_34 = atoi(argv[local_6c]);
        local_c4[local_80].sin_family = 2;
        iVar4 = local_80;
        uVar1 = htons((uint16_t)local_34);
        local_c4[iVar4].sin_port = uVar1;
        local_80 = local_80 + 1;
      }
      else {
        iVar4 = strcmp(argv[local_6c],"-u");
        if (iVar4 == 0) {
          local_6c = local_6c + 1;
          local_78 = atoi(argv[local_6c]);
        }
        else {
          iVar4 = strcmp(argv[local_6c],"-t");
          if (iVar4 == 0) {
            local_6c = local_6c + 1;
            local_74 = atoi(argv[local_6c]);
          }
          else {
            iVar4 = strcmp(argv[local_6c],"-c");
            if (iVar4 == 0) {
              local_6c = local_6c + 1;
              local_70 = atoi(argv[local_6c]);
            }
            else {
              iVar4 = strcmp(argv[local_6c],"-n");
              if (iVar4 == 0) {
                local_6c = local_6c + 1;
                local_68 = atoi(argv[local_6c]);
              }
              else {
                iVar4 = strcmp(argv[local_6c],"-L");
                if (iVar4 == 0) {
                  local_6c = local_6c + 1;
                  local_64 = atoi(argv[local_6c]);
                }
                else {
                  iVar4 = strcmp(argv[local_6c],"-l");
                  if (iVar4 == 0) {
                    local_6c = local_6c + 1;
                    _log_level = atoi(argv[local_6c]);
                  }
                  else {
                    iVar4 = strcmp(argv[local_6c],"--listen");
                    if (iVar4 == 0) {
                      local_48 = 0;
                    }
                    else {
                      iVar4 = strcmp(argv[local_6c],"-d");
                      if (iVar4 == 0) {
                        local_58 = 1;
                      }
                      else {
                        iVar4 = strcmp(argv[local_6c],"-M");
                        if (iVar4 == 0) {
                          local_54 = 1;
                          fwrite("Monintor!\n",1,10,stderr);
                        }
                        else {
                          iVar4 = strcmp(argv[local_6c],"-o");
                          if (iVar4 == 0) {
                    /* Unresolved local var: in_addr a@[???] */
                            local_6c = local_6c + 1;
                            iVar4 = inet_aton(argv[local_6c],&local_628);
                            if (iVar4 == 0) {
                              fprintf(stderr,"invalid ip address: %s\n",argv[local_6c]);
                              return -1;
                            }
                            local_4d4[local_44] = local_628.s_addr;
                            local_44 = local_44 + 1;
                          }
                          else {
                            iVar4 = strcmp(argv[local_6c],"-q");
                            if (iVar4 == 0) {
                              local_50 = 1;
                            }
                            else {
                              iVar4 = strcmp(argv[local_6c],"-P");
                              if (iVar4 == 0) {
                                local_4c = 1;
                              }
                              else {
                                iVar4 = strcmp(argv[local_6c],"-r");
                                if (iVar4 == 0) {
                    /* Unresolved local var: ulong lowp@[???]
                       Unresolved local var: ulong upp@[???]
                       Unresolved local var: char * p@[???] */
                                  local_2c = 0;
                                  local_6c = local_6c + 1;
                                  local_30 = strtoul(argv[local_6c],&local_62c,0);
                                  if (((argv[local_6c] == local_62c) || (*local_62c != '-')) ||
                                     (0xfffe < local_30)) {
                                    fprintf(stderr,"invalid port range: %s\n",argv[local_6c]);
                                    return -1;
                                  }
                                  local_62c = local_62c + 1;
                                  local_2c = strtoul(local_62c,(char **)0x0,0);
                                  if ((local_2c == 0) || (0xffff < local_2c)) {
                                    fprintf(stderr,"invalid port range: %s\n",argv[local_6c]);
                                    return -1;
                                  }
                                  if (local_2c < local_30) {
                                    local_30 = local_2c & 0xffff | local_30 << 0x10;
                                  }
                                  else {
                                    local_30 = local_30 & 0xffff | local_2c << 0x10;
                                  }
                                  for (local_2c = 0; local_2c < 0x14; local_2c = local_2c + 1) {
                                    if (local_624[local_2c] == 0) {
                                      local_624[local_2c] = local_30;
                                      break;
                                    }
                                  }
                                }
                                else {
                                  iVar4 = strcmp(argv[local_6c],"-a");
                                  if (iVar4 == 0) {
                                    local_6c = local_6c + 1;
                                    local_38 = strdup(argv[local_6c]);
                                  }
                                  else {
                                    iVar4 = strcmp(argv[local_6c],"--relay_tcp_keepcnt");
                                    if (iVar4 == 0) {
                                      local_6c = local_6c + 1;
                                      relay_tcp_keepcnt = atoi(argv[local_6c]);
                                    }
                                    else {
                                      iVar4 = strcmp(argv[local_6c],"--relay_tcp_keepidle");
                                      if (iVar4 == 0) {
                                        local_6c = local_6c + 1;
                                        relay_tcp_keepidle = atoi(argv[local_6c]);
                                      }
                                      else {
                                        iVar4 = strcmp(argv[local_6c],"--relay_tcp_keepintvl");
                                        if (iVar4 == 0) {
                                          local_6c = local_6c + 1;
                                          relay_tcp_keepintvl = atoi(argv[local_6c]);
                                        }
                                        else {
                                          fprintf(stderr,"unknow option: %s\n",argv[local_6c]);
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
  fwrite("Relay Server v2.06.10\nThis is free software. There is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.\n\n"
         ,1,0x86,stdout);
  if (1 < (int)local_44) {
    qsort(local_4d4,local_44,4,ip_cmp);
  }
  if (local_7c != (char *)0x0) {
                    /* Unresolved local var: in_addr ip@[???] */
    iVar4 = inet_aton(local_7c,&local_630);
    if (iVar4 == 0) {
      fprintf(stderr,"invalid address: %s\n",local_7c);
      return -1;
    }
    for (local_6c = 0; local_6c < local_80; local_6c = local_6c + 1) {
      local_c4[local_6c].sin_addr.s_addr = local_630.s_addr;
    }
  }
  iVar4 = set_system_fd_limit(local_70 * 3);
  if (iVar4 < 0) {
    fprintf(stderr,"cannot set system fd limit to %d\n",local_70 * 3);
  }
  else {
    if (local_4c != 0) {
      setrtscheduler();
    }
    if (local_58 == 0) {
      daemon(1,0);
      local_50 = 1;
    }
    if (local_50 != 0) {
                    /* Unresolved local var: int[2] fds@[???] */
      pipe(&local_638);
      dup2(local_638,0);
      local_634 = open("/dev/null",1);
      if (0 < local_634) {
        dup2(local_634,1);
        dup2(local_634,2);
      }
    }
    if (local_58 == 0) {
      while (local_40 = fork(), -1 < local_40) {
        if (local_40 == 0) goto LAB_0804a649;
                    /* Unresolved local var: int status@[???] */
        while (_Var2 = waitpid(local_40,&local_63c,0), _Var2 != local_40) {
          fprintf(stderr,"waitpid() error: %m\n");
        }
        fwrite("relay server process exited, restart...\n",1,0x28,stderr);
      }
      fprintf(stderr,"cannot fork(): %m\n");
    }
    else {
LAB_0804a649:
      signal(0xd,sigpipe_handler);
      if (local_38 != (char *)0x0) {
                    /* Unresolved local var: relay_auth_module * m@[???] */
        local_28 = create_auth_module(local_38);
        if (local_28 == (relay_auth_module *)0x0) {
          fprintf(stderr,"cannot load auth module: %s\n",argv[local_6c]);
          return -1;
        }
        local_28->next = local_3c;
        local_3c = local_28;
        fprintf(stderr,"auth module %s loaded\n",local_28->name);
      }
      local_84 = relay_srv_create(local_c4,local_78,local_74,local_70,local_68);
      if (local_84 != (relay_srv *)0x0) {
        if (local_624[0] != 0) {
          relay_srv_set_udp_port_ranges(local_84,local_624);
        }
        if (local_44 != 0) {
          local_84->dest_ip_list = local_4d4;
          local_84->dest_ip_count = local_44;
        }
        uVar1 = ntohs(local_c4[0].sin_port);
        param3 = (uint)uVar1;
        param2 = inet_ntoa((in_addr)local_c4[0].sin_addr.s_addr);
        fprintf(stderr,"relay server %s:%d runing...\n",param2,param3);
        local_84->no_listen = local_48;
        local_84->auth = local_3c;
        local_cc = 0;
        local_c8 = 0;
        local_d4.fd = 0;
        local_d4.events = 1;
        local_d4.revents = 0;
        if (0 < local_64) {
          local_64c.sa_data[2] = '\0';
          local_64c.sa_data[3] = '\0';
          local_64c.sa_data[4] = '\0';
          local_64c.sa_data[5] = '\0';
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: int sock@[???] */
          local_64c.sa_data[6] = '\0';
          local_64c.sa_data[7] = '\0';
          local_64c.sa_data[8] = '\0';
          local_64c.sa_data[9] = '\0';
          local_64c.sa_data[10] = '\0';
          local_64c.sa_data[0xb] = '\0';
          local_64c.sa_data[0xc] = '\0';
          local_64c.sa_data[0xd] = '\0';
          local_64c.sa_family = 2;
          local_64c.sa_data[0] = '\0';
          local_64c.sa_data[1] = '\0';
          uVar1 = htons((uint16_t)local_64);
          local_64c.sa_data[0] = (char)uVar1;
          local_64c.sa_data[1] = (char)(uVar1 >> 8);
          local_24 = socket(2,1,6);
          iVar4 = bind(local_24,&local_64c,0x10);
          if (iVar4 < 0) {
            fprintf(stderr,"cannot bind port %d for debug: %m\n",local_64,param3);
          }
          else {
            iVar4 = listen(local_24,1);
            if (iVar4 < 0) {
              fwrite("cannot listen!\n",1,0xf,stderr);
            }
            else {
              local_cc = local_24;
              local_c8 = CONCAT22(local_c8._2_2_,1);
              local_5c = 2;
            }
          }
        }
        start_time = time((time_t *)0x0);
        tVar3 = time((time_t *)0x0);
        local_60 = tVar3 + 0x14;
        do {
                    /* Unresolved local var: int dt@[???]
                       Unresolved local var: int res@[???] */
          tVar3 = time((time_t *)0x0);
          local_20 = local_60 - tVar3;
          local_1c = poll(&local_d4,local_5c,local_20 * 1000);
          if (0 < local_1c) {
            if (local_d4.revents != 0) {
              memset(local_5d4,0,0xff);
              local_1c = read(local_d4.fd,local_5d4,0xff);
              if (local_1c < 1) {
                if (local_d4.fd != 0) {
                  close(local_d4.fd);
                  local_d4.fd = 0;
                  _log_fd = 2;
                }
              }
              else {
                process_user_command(local_5d4,local_84);
              }
            }
            if (local_c8._2_2_ != 0) {
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int sock@[???] */
              local_660 = 0x10;
              local_18 = accept(local_cc,&local_65c,&local_660);
              if (0 < local_18) {
                if (local_d4.fd != 0) {
                  close(local_d4.fd);
                }
                local_d4.fd = local_18;
                _log_fd = local_18;
              }
            }
          }
          tVar3 = time((time_t *)0x0);
          if (local_60 <= tVar3) {
            _logger(4,"%s:%s():%d:\n\tdo house keeping...\n","main.c","main",0x252);
            relay_srv_house_keeping(local_84);
            tVar3 = time((time_t *)0x0);
            local_60 = tVar3 + 0x14;
            _logger(4,"%s:%s():%d:\n\thouse keeping done!\n\n","main.c","main",0x255);
          }
        } while( true );
      }
      fwrite("cannot create relay server!\n",1,0x1c,stderr);
    }
  }
  return -1;
}



