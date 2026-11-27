/* FUNCTION bugreport @ 0805e8c4 */

undefined4 bugreport(void)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  uint uVar4;
  size_t sVar5;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  undefined2 local_1c;
  uint16_t local_1a;
  in_addr aiStack_18 [5];
  
  local_28 = 0;
  iVar1 = gethostaddr("fspipsev.net",&local_1c,0x10);
  if (iVar1 < 0) {
    local_1c = 2;
    inet_aton("61.141.247.7",aiStack_18);
  }
  local_1a = htons(0x19);
  iVar1 = tcp_connect(0xffffffff,&local_1c,0x10);
  if (iVar1 < 0) {
    fprintf(stderr,"bugreport: E%.03d cannot connect to server!\n",0x4c);
    local_2c = 0xffffffff;
  }
  else {
    iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0x50);
    if (iVar2 < 0) {
      fprintf(stderr,"bugreport: E%.03d: connection error\n",0x51);
      local_2c = 0xffffffff;
    }
    else {
      bugrpbuf[iVar2] = 0;
      iVar2 = strncmp(bugrpbuf,"220",3);
      if (iVar2 == 0) {
        sVar3 = write(iVar1,"HELO fspipsev.net\r\n",0x13);
        if (sVar3 < 0) {
          fprintf(stderr,"bugreport: E%.03d: connection error\n",0x5d);
          local_2c = 0xffffffff;
        }
        else {
          iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0x61);
          if (iVar2 < 0) {
            fprintf(stderr,"bugreport: E%.03d: connection error\n",0x62);
            local_2c = 0xffffffff;
          }
          else {
            bugrpbuf[iVar2] = 0;
            iVar2 = strncmp(bugrpbuf,"250",3);
            if (iVar2 == 0) {
              sVar3 = write(iVar1,"MAIL FROM:<bug@fspipsev.net>\r\n",0x1e);
              if (sVar3 < 0) {
                fprintf(stderr,"bugreport: E%.03d: connection error\n",0x6e);
                local_2c = 0xffffffff;
              }
              else {
                iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0x72);
                if (iVar2 < 0) {
                  fprintf(stderr,"bugreport: E%.03d: connection error\n",0x73);
                  local_2c = 0xffffffff;
                }
                else {
                  bugrpbuf[iVar2] = 0;
                  iVar2 = strncmp(bugrpbuf,"250",3);
                  if (iVar2 == 0) {
                    sVar3 = write(iVar1,"RCPT TO:<bug@fspipsev.net>\r\n",0x1c);
                    if (sVar3 < 0) {
                      fprintf(stderr,"bugreport: E%.03d: connection error\n",0x7f);
                      local_2c = 0xffffffff;
                    }
                    else {
                      iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0x83);
                      if (iVar2 < 0) {
                        fprintf(stderr,"bugreport: E%.03d: connection error\n",0x84);
                        local_2c = 0xffffffff;
                      }
                      else {
                        bugrpbuf[iVar2] = 0;
                        iVar2 = strncmp(bugrpbuf,"250",3);
                        if (iVar2 == 0) {
                          sVar3 = write(iVar1,"DATA\r\n",6);
                          if (sVar3 < 0) {
                            fprintf(stderr,"bugreport: E%.03d: connection error\n",0x90);
                            local_2c = 0xffffffff;
                          }
                          else {
                            iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0x94);
                            if (iVar2 < 0) {
                              fprintf(stderr,"bugreport: E%.03d: connection error\n",0x95);
                              local_2c = 0xffffffff;
                            }
                            else {
                              bugrpbuf[iVar2] = 0;
                              iVar2 = strncmp(bugrpbuf,"354",3);
                              if (iVar2 == 0) {
                                if (logbuf_tail < 0x1001) {
                                  memcpy(bugrpbuf,logbuf,logbuf_tail);
                                  local_24 = logbuf_tail;
                                }
                                else {
                                  logbuf_tail = logbuf_tail - 0x1000;
                                  uVar4 = ~logbuf_tail;
                                  sVar5 = (uVar4 & 0xfff) + 1;
                                  memcpy(bugrpbuf,logbuf + (logbuf_tail & 0xfff),sVar5);
                                  memcpy(bugrpbuf + (uVar4 & 0xfff) + 1,logbuf,0x1000 - sVar5);
                                  local_24 = 0x1000;
                                }
                                bugrpbuf[local_24] = 10;
                                bugrpbuf[local_24 + 1] = 10;
                                local_24 = local_24 + 2;
                                for (; *(int *)(local_28 * 4 + environ) != 0;
                                    local_28 = local_28 + 1) {
                                  sVar5 = strlen(*(char **)(local_28 * 4 + environ));
                                  memcpy(bugrpbuf + local_24,*(void **)(local_28 * 4 + environ),
                                         sVar5);
                                  sVar5 = strlen(*(char **)(local_28 * 4 + environ));
                                  bugrpbuf[local_24 + sVar5] = 10;
                                  local_24 = local_24 + sVar5 + 1;
                                }
                                bugrpbuf[local_24] = 10;
                                bugrpbuf[local_24 + 1] = 10;
                                memcpy(bugrpbuf + local_24 + 2,&DAT_08065f57,3);
                                fwrite(bugrpbuf,local_24 + 5,1,stderr);
                                sVar3 = write(iVar1,bugrpbuf,local_24 + 5);
                                if (sVar3 < 0) {
                                  fprintf(stderr,"bugreport: E%.03d: connection error\n",0xbd);
                                  local_2c = 0xffffffff;
                                }
                                else {
                                  iVar2 = _tcp_gets(iVar1,bugrpbuf,0x1fff,0xc1);
                                  if (iVar2 < 0) {
                                    fprintf(stderr,"bugreport: E%.03d: connection error\n",0xc2);
                                    local_2c = 0xffffffff;
                                  }
                                  else {
                                    bugrpbuf[iVar2] = 0;
                                    iVar2 = strncmp(bugrpbuf,"250",3);
                                    if (iVar2 == 0) {
                                      write(iVar1,"QUIT\r\n",7);
                                      _tcp_gets(iVar1,bugrpbuf,0x1fff,0xcd);
                                      close(iVar1);
                                      local_2c = 0;
                                    }
                                    else {
                                      fprintf(stderr,"bugreport: E%.03d: server error: %s\n",200,
                                              bugrpbuf);
                                      local_2c = 0xffffffff;
                                    }
                                  }
                                }
                              }
                              else {
                                fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x9b,bugrpbuf
                                       );
                                local_2c = 0xffffffff;
                              }
                            }
                          }
                        }
                        else {
                          fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x8a,bugrpbuf);
                          local_2c = 0xffffffff;
                        }
                      }
                    }
                  }
                  else {
                    fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x79,bugrpbuf);
                    local_2c = 0xffffffff;
                  }
                }
              }
            }
            else {
              fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x68,bugrpbuf);
              local_2c = 0xffffffff;
            }
          }
        }
      }
      else {
        fprintf(stderr,"bugreport: E%.03d: server error: %s\n",0x57,bugrpbuf);
        local_2c = 0xffffffff;
      }
    }
  }
  return local_2c;
}



