/* 000154d4 bugreport */

undefined4 bugreport(void)

{
  uint16_t uVar1;
  int iVar2;
  FILE *pFVar3;
  int iVar4;
  ssize_t sVar5;
  int iVar6;
  size_t sVar7;
  undefined4 local_38;
  int local_34;
  size_t local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  in_addr aiStack_24 [3];
  
  local_34 = 0;
  iVar2 = gethostaddr(DAT_00015d48 /* fspipsev.net */,&local_28,0x10);
  if (iVar2 < 0) {
    local_28 = 2;
    local_27 = 0;
    inet_aton(DAT_00015d4c /* 61.141.247.7 */,aiStack_24);
  }
  uVar1 = htons(0x19);
  local_26 = (undefined1)uVar1;
  local_25 = (undefined1)(uVar1 >> 8);
  iVar2 = tcp_connect(0xffffffff,&local_28,0x10);
  if (iVar2 < 0) {
    pFVar3 = (FILE *)_reent_stderr();
    fprintf(pFVar3,DAT_00015d50 /* bugreport: E%.03d cannot connect to server!\n */,0x4c);
    local_38 = 0xffffffff;
  }
  else {
    iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0x50);
    if (iVar4 < 0) {
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x51);
      local_38 = 0xffffffff;
    }
    else {
      DAT_00015d54[iVar4] = '\0';
      iVar4 = strncmp(DAT_00015d54,DAT_00015d5c /* 220 */,3);
      if (iVar4 == 0) {
        sVar5 = write(iVar2,DAT_00015d64 /* HELO fspipsev.net\r\n */,0x13);
        if (sVar5 < 0) {
          pFVar3 = (FILE *)_reent_stderr();
          fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x5d);
          local_38 = 0xffffffff;
        }
        else {
          iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0x61);
          if (iVar4 < 0) {
            pFVar3 = (FILE *)_reent_stderr();
            fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x62);
            local_38 = 0xffffffff;
          }
          else {
            DAT_00015d54[iVar4] = '\0';
            iVar4 = strncmp(DAT_00015d54,DAT_00015d68 /* 250 */,3);
            if (iVar4 == 0) {
              sVar5 = write(iVar2,DAT_00015d6c /* MAIL FROM:<bug@fspipsev.net>\r\n */,0x1e);
              if (sVar5 < 0) {
                pFVar3 = (FILE *)_reent_stderr();
                fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x6e);
                local_38 = 0xffffffff;
              }
              else {
                iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0x72);
                if (iVar4 < 0) {
                  pFVar3 = (FILE *)_reent_stderr();
                  fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x73);
                  local_38 = 0xffffffff;
                }
                else {
                  DAT_00015d54[iVar4] = '\0';
                  iVar4 = strncmp(DAT_00015d54,DAT_00015d68 /* 250 */,3);
                  if (iVar4 == 0) {
                    sVar5 = write(iVar2,DAT_00015d70 /* RCPT TO:<bug@fspipsev.net>\r\n */,0x1c);
                    if (sVar5 < 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x7f);
                      local_38 = 0xffffffff;
                    }
                    else {
                      iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0x83);
                      if (iVar4 < 0) {
                        pFVar3 = (FILE *)_reent_stderr();
                        fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x84);
                        local_38 = 0xffffffff;
                      }
                      else {
                        DAT_00015d54[iVar4] = '\0';
                        iVar4 = strncmp(DAT_00015d54,DAT_00015d68 /* 250 */,3);
                        if (iVar4 == 0) {
                          sVar5 = write(iVar2,DAT_00015d74 /* DATA\r\n */,6);
                          if (sVar5 < 0) {
                            pFVar3 = (FILE *)_reent_stderr();
                            fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x90);
                            local_38 = 0xffffffff;
                          }
                          else {
                            iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0x94);
                            if (iVar4 < 0) {
                              pFVar3 = (FILE *)_reent_stderr();
                              fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x95);
                              local_38 = 0xffffffff;
                            }
                            else {
                              DAT_00015d54[iVar4] = '\0';
                              iVar4 = strncmp(DAT_00015d54,DAT_00015d78 /* 354 */,3);
                              if (iVar4 == 0) {
                                if (*DAT_00015d7c < 0x1001) {
                                  memcpy(DAT_00015d54,DAT_00015d80,*DAT_00015d7c);
                                  local_30 = *DAT_00015d7c;
                                }
                                else {
                                  *DAT_00015d7c = *DAT_00015d7c - 0x1000;
                                  sVar7 = (~*DAT_00015d7c & 0xfff) + 1;
                                  memcpy(DAT_00015d54,
                                         (void *)((*DAT_00015d7c & 0xfff) + (int)DAT_00015d80),sVar7
                                        );
                                  memcpy(DAT_00015d54 + sVar7,DAT_00015d80,0x1000 - sVar7);
                                  local_30 = 0x1000;
                                }
                                DAT_00015d54[local_30] = '\n';
                                DAT_00015d54[local_30 + 1] = '\n';
                                local_30 = local_30 + 2;
                                while( true ) {
                                  iVar4 = _reent_environ();
                                  if (*(int *)(iVar4 + local_34 * 4) == 0) break;
                                  iVar4 = _reent_environ();
                                  iVar6 = _reent_environ();
                                  sVar7 = strlen(*(char **)(iVar6 + local_34 * 4));
                                  memcpy(DAT_00015d54 + local_30,*(void **)(iVar4 + local_34 * 4),
                                         sVar7);
                                  iVar4 = _reent_environ();
                                  sVar7 = strlen(*(char **)(iVar4 + local_34 * 4));
                                  DAT_00015d54[local_30 + sVar7] = '\n';
                                  local_30 = local_30 + sVar7 + 1;
                                  local_34 = local_34 + 1;
                                }
                                DAT_00015d54[local_30] = '\n';
                                DAT_00015d54[local_30 + 1] = '\n';
                                memcpy(DAT_00015d54 + local_30 + 2,DAT_00015d84 /* .\r\n */,3);
                                pFVar3 = (FILE *)_reent_stderr();
                                fwrite(DAT_00015d54,local_30 + 5,1,pFVar3);
                                sVar5 = write(iVar2,DAT_00015d54,local_30 + 5);
                                if (sVar5 < 0) {
                                  pFVar3 = (FILE *)_reent_stderr();
                                  fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0xbd);
                                  local_38 = 0xffffffff;
                                }
                                else {
                                  iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0xc1);
                                  if (iVar4 < 0) {
                                    pFVar3 = (FILE *)_reent_stderr();
                                    fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0xc2);
                                    local_38 = 0xffffffff;
                                  }
                                  else {
                                    DAT_00015d54[iVar4] = '\0';
                                    iVar4 = strncmp(DAT_00015d54,DAT_00015d68 /* 250 */,3);
                                    if (iVar4 == 0) {
                                      write(iVar2,DAT_00015d88 /* QUIT\r\n */,7);
                                      FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0xcd);
                                      close(iVar2);
                                      local_38 = 0;
                                    }
                                    else {
                                      pFVar3 = (FILE *)_reent_stderr();
                                      fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,200,DAT_00015d54);
                                      local_38 = 0xffffffff;
                                    }
                                  }
                                }
                              }
                              else {
                                pFVar3 = (FILE *)_reent_stderr();
                                fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,0x9b,DAT_00015d54);
                                local_38 = 0xffffffff;
                              }
                            }
                          }
                        }
                        else {
                          pFVar3 = (FILE *)_reent_stderr();
                          fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,0x8a,DAT_00015d54);
                          local_38 = 0xffffffff;
                        }
                      }
                    }
                  }
                  else {
                    pFVar3 = (FILE *)_reent_stderr();
                    fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,0x79,DAT_00015d54);
                    local_38 = 0xffffffff;
                  }
                }
              }
            }
            else {
              pFVar3 = (FILE *)_reent_stderr();
              fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,0x68,DAT_00015d54);
              local_38 = 0xffffffff;
            }
          }
        }
      }
      else {
        pFVar3 = (FILE *)_reent_stderr();
        fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,0x57,DAT_00015d54);
        local_38 = 0xffffffff;
      }
    }
  }
  return local_38;
}


