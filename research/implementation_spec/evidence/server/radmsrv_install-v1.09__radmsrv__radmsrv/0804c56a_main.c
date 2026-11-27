/* FUNCTION main @ 0804c56a */

int main(int argc,char **argv)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__format;
  char *__s1;
  char **ppcVar4;
  int local_ac;
  int noclose;
  _union_1051 local_a4;
  sigset_t local_a0;
  undefined4 local_20;
  int *local_18;
  
  ppcVar4 = argv;
  iVar2 = argc;
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int nochdir@[???]
                       Unresolved local var: sigaction act@[???] */
  local_18 = &argc;
  iVar3 = 1;
  fputs("v1.09\n",stderr);
  local_ac = 0;
  addr.sin_family = 2;
  addr.sin_port = 0;
  addr.sin_addr.s_addr = 0;
  addr.sin_zero[0] = '\0';
  addr.sin_zero[1] = '\0';
  addr.sin_zero[2] = '\0';
  addr.sin_zero[3] = '\0';
  addr.sin_zero[4] = '\0';
  addr.sin_zero[5] = '\0';
  addr.sin_zero[6] = '\0';
  addr.sin_zero[7] = '\0';
  do {
    if (iVar2 <= iVar3) {
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
      addr.sin_port = (ushort)srvport >> 8 | (ushort)srvport << 8;
      iVar2 = daemon(1,local_ac);
      if (iVar2 < 0) {
        perror("daemon");
                    /* WARNING: Subroutine does not return */
        exit(2);
      }
      local_a4.sa_handler = child_exit;
      sigemptyset(&local_a0);
      local_20 = 1;
      iVar2 = sigaction(0x11,(sigaction *)&local_a4,(sigaction *)0x0);
      if (iVar2 < 0) {
        fputs("sigaction failed\n",stderr);
        return 1;
      }
      mysystem();
      do {
        pause();
      } while( true );
    }
    __s1 = ppcVar4[iVar3];
    iVar1 = strcmp(__s1,"-w");
    if (iVar1 == 0) {
      iVar3 = iVar3 + 1;
      httpport = atoi(ppcVar4[iVar3]);
    }
    else {
      iVar1 = strcmp(__s1,"-W");
      if (iVar1 == 0) {
        iVar3 = iVar3 + 1;
        strncpy(white_list_ip,ppcVar4[iVar3],0x100);
      }
      else {
        iVar1 = strcmp(__s1,"-p");
        if (iVar1 == 0) {
          iVar3 = iVar3 + 1;
          srvport = atoi(ppcVar4[iVar3]);
        }
        else {
          iVar1 = strcmp(__s1,"-i");
          if (iVar1 == 0) {
            iVar3 = iVar3 + 1;
            iVar1 = inet_aton(ppcVar4[iVar3],(in_addr *)&addr.sin_addr);
            if (iVar1 == 0) {
              __s1 = ppcVar4[iVar3];
              __format = "invailid address: %s\n";
              ppcVar4 = (char **)0x0;
LAB_0804c800:
              fprintf(stderr,__format,__s1,ppcVar4);
              return -1;
            }
          }
          else {
            iVar1 = strcmp(__s1,"-k");
            if (iVar1 == 0) {
              iVar3 = iVar3 + 1;
              key = ppcVar4[iVar3];
            }
            else {
              iVar1 = strcmp(__s1,"-u");
              if (iVar1 == 0) {
                iVar3 = iVar3 + 1;
                ht_user = ppcVar4[iVar3];
              }
              else {
                iVar1 = strcmp(__s1,"-P");
                if (iVar1 == 0) {
                  iVar3 = iVar3 + 1;
                  ht_pass = ppcVar4[iVar3];
                }
                else {
                  iVar1 = strcmp(__s1,"-R");
                  if (iVar1 == 0) {
                    iVar3 = iVar3 + 1;
                    ht_realm = ppcVar4[iVar3];
                  }
                  else {
                    iVar1 = strcmp(__s1,"-d");
                    if (iVar1 == 0) {
                      local_ac = 1;
                    }
                    else {
                      iVar1 = strcmp(__s1,"-f");
                      if (iVar1 == 0) {
                        iVar3 = iVar3 + 1;
                        cfgfile = ppcVar4[iVar3];
                      }
                      else {
                        iVar1 = strcmp(__s1,"-s");
                        if (iVar1 == 0) {
                          iVar3 = iVar3 + 1;
                          startsh = ppcVar4[iVar3];
                        }
                        else {
                          iVar1 = strcmp(__s1,"-nl");
                          if (iVar1 == 0) {
                            errlog = 0;
                          }
                          else {
                            iVar1 = strcmp(__s1,"-r");
                            if (iVar1 != 0) {
                              __format = "unknow option: %s\n";
                              goto LAB_0804c800;
                            }
                            iVar3 = iVar3 + 1;
                            sscanf(ppcVar4[iVar3],"%d-%d",(int *)&port_min,(int *)&port_max);
                            if ((port_min == 0) || (port_max <= port_min)) {
                              port_min = 0;
                              port_max = 0;
                            }
                            else {
                              get_port = port_min;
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
    iVar3 = iVar3 + 1;
  } while( true );
}



