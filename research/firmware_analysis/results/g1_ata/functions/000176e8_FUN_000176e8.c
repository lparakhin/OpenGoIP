/* 000176e8 FUN_000176e8 */

void FUN_000176e8(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined4 local_3e8;
  int local_3e4;
  int local_3e0;
  int local_3dc;
  undefined4 local_3d8;
  int local_3d4;
  int local_3d0;
  undefined4 local_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 local_3bc;
  undefined4 uStack_3b8;
  char acStack_3b4 [32];
  char acStack_394 [16];
  char acStack_384 [32];
  char acStack_364 [32];
  char acStack_344 [32];
  char acStack_324 [32];
  char acStack_304 [32];
  char acStack_2e4 [32];
  char acStack_2c4 [32];
  char acStack_2a4 [32];
  char acStack_284 [32];
  char acStack_264 [32];
  char acStack_244 [32];
  char acStack_224 [32];
  char acStack_204 [32];
  char acStack_1e4 [32];
  char acStack_1c4 [32];
  char acStack_1a4 [32];
  char acStack_184 [32];
  char acStack_164 [32];
  char acStack_144 [32];
  char acStack_124 [32];
  char acStack_104 [128];
  char acStack_84 [32];
  char acStack_64 [64];
  
  iVar14 = *param_1;
  iVar13 = *(int *)(iVar14 + 0x5c4);
  if (param_3 < 2) {
    return;
  }
  FUN_00033280(iVar14);
  if ((*DAT_000186a0 < *DAT_0001869c) || (*DAT_0001869c == *(int *)(iVar14 + 0x2a4) + 1)) {
    FUN_0003e1e4(0,DAT_000186a8,DAT_000186ac,DAT_000186b0,DAT_000186a4,
                 *(int *)(*param_1 + 0x2a4) + 1,param_3,param_2);
  }
  iVar2 = strncasecmp(param_2,DAT_000186b4,8);
  if (iVar2 == 0) {
    FUN_00016844(iVar14,param_2);
    return;
  }
  iVar2 = strncasecmp(param_2,DAT_000186b8,9);
  if (iVar2 == 0) {
    FUN_00009d30(iVar13,DAT_000186bc,0xffffffff);
    FUN_00016844(iVar14,param_2);
    if (*(int *)(iVar13 + 0x90c) != 2) {
      return;
    }
    iVar14 = *DAT_000186c0;
    *(undefined4 *)(iVar13 + 0x90c) = 0;
    if (iVar14 != 0) {
      return;
    }
    if (*(char *)(iVar13 + 0x195) != '\0') {
      return;
    }
    FUN_00009d30(iVar13,DAT_000186c4,2000);
    return;
  }
  iVar2 = strncasecmp(param_2,DAT_000186c8,10);
  piVar9 = DAT_000186cc;
  if (iVar2 == 0) {
    return;
  }
  if (*DAT_000186cc != 0) {
    if ((*(int *)(iVar13 + 0x964) == 1) && (iVar2 = strncasecmp(param_2,DAT_000186d0,2), iVar2 == 0)
       ) {
      *(undefined4 *)(iVar13 + 0x964) = 0;
      return;
    }
    if ((*piVar9 != 0) && (iVar2 = strncasecmp(param_2,DAT_000186d4,0xf), iVar2 == 0)) {
      FUN_00009d30(iVar13,DAT_000186d8,DAT_000186dc);
    }
  }
  FUN_00041600(*(undefined4 *)(*(int *)(iVar14 + 0x5d4) + 4),0xffffffff);
  iVar2 = strncasecmp(param_2,DAT_000186e0,8);
  if (iVar2 == 0) {
    FUN_0003b0d4(iVar14,DAT_000186e4,0);
    FUN_00029f0c(iVar14,DAT_000186e4,0);
  }
  else {
    iVar2 = strncasecmp(param_2,DAT_000186e8,4);
    if ((iVar2 == 0) || (iVar2 = strcasecmp(param_2,DAT_000186ec), iVar2 == 0)) {
      iVar2 = FUN_00025498(iVar14);
      if (iVar2 != 0) {
        pcVar3 = (char *)FUN_00040e80(DAT_000186f0);
        if ((pcVar3 != (char *)0x0) && (iVar2 = strcmp(pcVar3,DAT_00018884), iVar2 == 0)) {
          return;
        }
        FUN_0003b0d4(iVar14,DAT_000186f4,0);
        FUN_00009fac(iVar13,DAT_000186f8,0xffffffff,DAT_000186f8,DAT_000186dc);
        return;
      }
      FUN_0003b0d4(iVar14,DAT_000186fc,0);
    }
    else {
      iVar2 = strncasecmp(param_2,DAT_00018700,5);
      if ((iVar2 == 0) && (iVar2 = strncmp(DAT_00018704,*(char **)(iVar13 + 0x180),5), iVar2 != 0))
      {
        FUN_00029f0c(iVar14,DAT_00018708,0);
        FUN_0003b0d4(iVar14,DAT_0001870c,0);
      }
      else {
        iVar2 = strncasecmp(param_2,DAT_00018710,6);
        if ((iVar2 == 0) || (iVar2 = strncasecmp(param_2,DAT_00018714,6), iVar2 == 0)) {
          FUN_00029f0c(iVar14,DAT_00018718,param_2);
        }
        else {
          iVar2 = strncasecmp(param_2,DAT_0001871c,5);
          if (iVar2 == 0) {
            if (*DAT_00018720 == 0) {
              if (*DAT_000186c0 == 0) {
                iVar2 = strncasecmp(param_2 + 7,DAT_0001872c,3);
                if (iVar2 == 0) {
                  FUN_00029f0c(iVar14,DAT_00018718,param_2 + 7);
                }
                else {
                  pcVar3 = strstr(param_2,DAT_00018730);
                  if (pcVar3 != (char *)0x0) {
                    FUN_00029f0c(iVar14,DAT_00018718,DAT_00018730);
                  }
                  pcVar3 = strstr(param_2,DAT_00018734);
                  if (pcVar3 != (char *)0x0) {
                    FUN_00029f0c(iVar14,DAT_00018718,DAT_00018734);
                  }
                }
              }
              else {
                FUN_00029f0c(iVar14,DAT_00018718,DAT_00018728);
              }
            }
            else {
              FUN_00029f0c(iVar14,DAT_00018718,DAT_00018724);
            }
          }
          else {
            iVar2 = strncasecmp(param_2,DAT_00018738,4);
            if (iVar2 == 0) {
              iVar2 = strncasecmp(param_2 + 6,DAT_0001873c,9);
              if ((iVar2 == 0) || (iVar2 = strncasecmp(param_2 + 6,DAT_00018740,8), iVar2 == 0)) {
                FUN_00029f0c(iVar14,DAT_00018718,DAT_00018744);
              }
            }
            else {
              iVar2 = strncasecmp(param_2,DAT_00018748,10);
              if ((((iVar2 == 0) || (iVar2 = strncasecmp(param_2,DAT_0001874c,9), iVar2 == 0)) ||
                  (iVar2 = strncasecmp(param_2,DAT_00018750,4), iVar2 == 0)) ||
                 ((iVar2 = strncasecmp(param_2,DAT_00018754,5), iVar2 == 0 ||
                  (iVar2 = strncasecmp(param_2,DAT_00018758,6), iVar2 == 0)))) {
                if ((*(char *)(iVar13 + 0x269) == '\0') && (*DAT_000186c0 == 0)) {
                  FUN_00029f0c(iVar14,DAT_0001875c,0);
                  FUN_0003b0d4(iVar14,DAT_000186f4,0);
                }
              }
              else {
                iVar2 = strncasecmp(param_2,DAT_00018760,5);
                if ((iVar2 == 0) || (iVar2 = strncasecmp(param_2,DAT_00018764,6), iVar2 == 0)) {
                  FUN_00029f0c(iVar14,DAT_00018708,0);
                  FUN_0003b0d4(iVar14,DAT_0001870c,0);
                }
                else {
                  iVar2 = strncasecmp(param_2,DAT_00018768,5);
                  if (iVar2 == 0) {
                    FUN_00016c8c(iVar14,param_2 + 7);
                  }
                  else {
                    iVar2 = strncasecmp(param_2,DAT_0001876c,0xf);
                    if (iVar2 == 0) {
                      pcVar3 = (char *)FUN_0002540c(DAT_00018770,*(int *)(*param_1 + 0x2a4) + 1);
                      FUN_0003e1e4(0,DAT_000186a8,DAT_000186ac,DAT_00018778,DAT_00018774,pcVar3);
                      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
                        FUN_00032fac(*(int *)(iVar14 + 0x2a4) + 1,0);
                        FUN_0003b0d4(*(undefined4 *)(iVar14 + 0x5c4),DAT_00018784,0);
                        iVar2 = *DAT_00018788;
                        if (iVar2 != 0) {
                          iVar2 = 1;
                        }
                        FUN_000269c8(iVar14 + 0x118,*(undefined4 *)(iVar13 + 0x23c),iVar2);
                      }
                      else {
                        sprintf(acStack_64,DAT_0001877c,pcVar3);
                        FUN_00009db4(iVar13,acStack_64,0xffffffff,DAT_00018780,0);
                      }
                      sprintf(acStack_84,DAT_0001897c,*(int *)(*param_1 + 0x2a4) + 1,DAT_0001878c);
                      FUN_00040f18(acStack_84,DAT_00018790);
                    }
                    else {
                      iVar2 = strncasecmp(param_2,DAT_00018794,0xe);
                      if (iVar2 == 0) {
                        pcVar3 = (char *)FUN_0002540c(DAT_00018798,*(int *)(*param_1 + 0x2a4) + 1);
                        FUN_0003e1e4(0,DAT_000186a8,DAT_000186ac,DAT_000187a0,DAT_0001879c,pcVar3);
                        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
                          FUN_00032fac(*(int *)(iVar14 + 0x2a4) + 1,0);
                          FUN_0003b0d4(*(undefined4 *)(iVar14 + 0x5c4),DAT_00018784,0);
                          iVar2 = *DAT_00018788;
                          if (iVar2 != 0) {
                            iVar2 = 1;
                          }
                          FUN_000269c8(iVar14 + 0x118,*(undefined4 *)(iVar13 + 0x23c),iVar2);
                        }
                        else {
                          sprintf(acStack_64,DAT_0001877c,pcVar3);
                          FUN_00009db4(iVar13,acStack_64,0xffffffff,DAT_00018780,0);
                        }
                        sprintf(acStack_84,DAT_0001897c,*(int *)(*param_1 + 0x2a4) + 1,DAT_0001878c)
                        ;
                        FUN_00040f18(acStack_84,DAT_00018780);
                      }
                      else {
                        iVar2 = strncasecmp(param_2,DAT_000187a4,0xe);
                        if (iVar2 == 0) {
                          sprintf(acStack_84,DAT_0001897c,*(int *)(*param_1 + 0x2a4) + 1,
                                  DAT_0001878c);
                          FUN_00040f18(acStack_84,DAT_000187a8);
                        }
                        else {
                          iVar2 = strncasecmp(param_2,DAT_000187ac,5);
                          if (iVar2 == 0) {
                            FUN_00015f9c(iVar14,iVar13,param_1,param_2,1);
                          }
                          else {
                            iVar2 = strncasecmp(param_2,DAT_000187b0,6);
                            if (iVar2 == 0) {
                              FUN_00015f9c(iVar14,iVar13,param_1,param_2,2);
                            }
                            else {
                              iVar2 = strncasecmp(param_2,DAT_000187b4,4);
                              if (iVar2 == 0) {
                                FUN_0001686c(param_1,param_2 + 5);
                              }
                              else {
                                iVar2 = strncasecmp(param_2,DAT_000187b8,5);
                                if (iVar2 == 0) {
                                  FUN_00015494(iVar14,iVar13,param_2,1);
                                }
                                else {
                                  iVar2 = strncasecmp(param_2,DAT_000187bc,9);
                                  if (iVar2 == 0) {
                                    FUN_0001754c(iVar14,param_2 + 0xb);
                                  }
                                  else {
                                    iVar2 = strncasecmp(param_2,DAT_000187c0,5);
                                    if (iVar2 == 0) {
                                      FUN_00015494(iVar14,iVar13,param_2,2);
                                    }
                                    else {
                                      iVar2 = strncasecmp(param_2,DAT_000187c4,5);
                                      if (iVar2 == 0) {
                                        FUN_000158a0(iVar14,iVar13,param_2);
                                      }
                                      else {
                                        iVar2 = strncasecmp(param_2,DAT_000187c8,6);
                                        if (iVar2 == 0) {
                                          FUN_00017434(iVar14,param_2 + 8);
                                        }
                                        else {
                                          iVar2 = strncasecmp(param_2,DAT_000187cc,6);
                                          if (iVar2 != 0) {
                                            iVar2 = strncasecmp(param_2,DAT_000187d0,5);
                                            if (iVar2 == 0) {
                                              if (*DAT_000187d4 != 0) {
                                                return;
                                              }
                                              pcVar3 = strchr(param_2,0x2c);
                                              if (pcVar3 == (char *)0x0) {
                                                return;
                                              }
                                              pcVar3 = pcVar3 + 1;
                                              cVar1 = *pcVar3;
                                              while (cVar1 == ' ') {
                                                pcVar3 = pcVar3 + 1;
                                                cVar1 = *pcVar3;
                                              }
                                              local_3d0 = atoi(pcVar3);
                                              uVar10 = *(undefined4 *)(iVar13 + 0x16c);
                                            }
                                            else {
                                              iVar2 = strncasecmp(param_2,DAT_000187d8,5);
                                              if ((iVar2 == 0) ||
                                                 (iVar2 = strncasecmp(param_2,DAT_000187dc,4),
                                                 iVar2 == 0)) {
                                                if (*DAT_000187d4 != 0) {
                                                  return;
                                                }
                                                FUN_00016650(iVar14,param_1,param_2);
                                                return;
                                              }
                                              iVar2 = strncasecmp(param_2,DAT_000187e0,5);
                                              if ((iVar2 == 0) ||
                                                 (iVar2 = strncasecmp(param_2,DAT_000187e4,4),
                                                 iVar2 == 0)) {
                                                if (*DAT_000187d4 != 0) {
                                                  return;
                                                }
                                                param_1[0x226] = 1;
                                                param_1[0x228] = 1;
                                                return;
                                              }
                                              iVar2 = strncasecmp(param_2,DAT_000187e8,5);
                                              if (iVar2 != 0) {
                                                iVar2 = strncasecmp(param_2,DAT_000187ec,5);
                                                if (iVar2 == 0) {
                                                  FUN_00016680(iVar14,param_2);
                                                }
                                                else {
                                                  iVar2 = strncasecmp(param_2,DAT_000187f0,3);
                                                  if (iVar2 == 0) {
                                                    param_2 = (char *)FUN_0000e6b4(param_2);
                                                    if (*(void **)(iVar14 + 0x68c) != (void *)0x0) {
                                                      free(*(void **)(iVar14 + 0x68c));
                                                    }
                                                    *(undefined4 *)(iVar14 + 0x68c) = 0;
                                                    if (param_2[5] != '\0') {
                                                      pcVar3 = strdup(param_2 + 5);
                                                      *(char **)(iVar14 + 0x68c) = pcVar3;
                                                    }
                                                    FUN_0003e1e4(0,DAT_000186a8,DAT_000186ac,
                                                                 DAT_000187f8,DAT_000187f4,
                                                                 *(undefined4 *)(iVar14 + 0x68c));
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(param_2,DAT_000187fc,5);
                                                    if (iVar2 == 0) {
                                                      FUN_0003e1e4(0,DAT_000186a8,DAT_000186ac,
                                                                   DAT_00018804,DAT_00018800,param_2
                                                                  );
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(param_2,DAT_00018808,8);
                                                      if (iVar2 == 0) {
                                                        pcVar3 = (char *)FUN_00040e80(DAT_0001880c);
                                                        if ((pcVar3 == (char *)0x0) ||
                                                           (*pcVar3 == '\0')) {
                                                          pcVar3 = DAT_00018810;
                                                        }
                                                        if (pcVar3 != (char *)0x0) {
                                                          sVar4 = strlen(pcVar3);
                                                          iVar2 = strncmp(param_2 + 10,pcVar3,sVar4)
                                                          ;
                                                          if (iVar2 == 0) {
                                                            thunk_FUN_0004137c(*(undefined4 *)
                                                                                (iVar13 + 0x124));
                                                          }
                                                        }
                                                      }
                                                      else {
                                                        iVar2 = strncasecmp(param_2,DAT_00018814,5);
                                                        if (iVar2 == 0) {
                                                          FUN_00015b08(iVar14,iVar13,param_1,param_2
                                                                       ,3);
                                                        }
                                                        else {
                                                          iVar2 = strncasecmp(param_2,DAT_00018818,
                                                                              0x1a);
                                                          if (iVar2 == 0) {
                                                            FUN_00015b08(iVar14,iVar13,param_1,
                                                                         param_2,4);
                                                          }
                                                          else {
                                                            iVar2 = strncasecmp(param_2,DAT_0001881c
                                                                                ,5);
                                                            if ((((iVar2 == 0) ||
                                                                 (iVar2 = strncasecmp(param_2,
                                                  DAT_00018820,4), iVar2 == 0)) ||
                                                  (iVar2 = strncasecmp(param_2,DAT_00018824,5),
                                                  iVar2 == 0)) ||
                                                  (iVar2 = strncasecmp(param_2,DAT_00018828,5),
                                                  iVar2 == 0)) {
                                                    pcVar3 = strchr(param_2,0x22);
                                                    if (pcVar3 != (char *)0x0) {
                                                      pcVar3 = pcVar3 + 1;
                                                      pcVar5 = strchr(pcVar3,0x22);
                                                      if (pcVar5 == (char *)0x0) {
                                                        return;
                                                      }
                                                      *pcVar5 = '\0';
                                                      sVar4 = strlen(pcVar3);
                                                      if (sVar4 != 0xf) {
                                                        return;
                                                      }
                                                      iVar2 = 0;
                                                      do {
                                                        pbVar12 = (byte *)(pcVar3 + iVar2);
                                                        iVar2 = iVar2 + 1;
                                                        if ((*(byte *)(*DAT_0001882c +
                                                                      (uint)*pbVar12 * 2) & 8) == 0)
                                                        {
                                                          return;
                                                        }
                                                      } while (iVar2 < 0xf);
                                                      sprintf(acStack_84,DAT_0001897c,
                                                              *(int *)(*param_1 + 0x2a4) + 1,
                                                              DAT_00018980);
                                                      FUN_00040f18(acStack_84,pcVar3);
                                                      if (*(void **)(iVar14 + 0x690) != (void *)0x0)
                                                      {
                                                        free(*(void **)(iVar14 + 0x690));
                                                      }
                                                      pcVar5 = strdup(pcVar3);
                                                      *(char **)(iVar14 + 0x690) = pcVar5;
                                                      snprintf(acStack_104,0x80,DAT_00018830,pcVar3)
                                                      ;
                                                      sVar4 = strlen(acStack_104);
                                                      FUN_000252f8(iVar14,acStack_104,sVar4);
                                                      thunk_FUN_0004137c(*(undefined4 *)
                                                                          (iVar13 + 0x144));
                                                    }
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(param_2,DAT_00018834,10);
                                                    if ((iVar2 == 0) &&
                                                       (*(char *)(iVar13 + 0x262) != '\0')) {
                                                      pcVar3 = (char *)FUN_0002540c(DAT_00018838,
                                                                                    *(int *)(iVar14 
                                                  + 0x2a4) + 1);
                                                  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0'))
                                                  {
                                                    if (*DAT_00018984 == 0) {
                                                      sprintf(acStack_64,DAT_0001883c,pcVar3);
                                                      FUN_00009db4(iVar13,acStack_64,0xffffffff,
                                                                   DAT_00018988,0);
                                                      thunk_FUN_0004137c(*(undefined4 *)
                                                                          (iVar13 + 0x17c));
                                                      sprintf(acStack_84,DAT_0001897c,
                                                              *(int *)(*param_1 + 0x2a4) + 1,
                                                              DAT_000188e8);
                                                      FUN_00040f18(acStack_84,DAT_000188f4);
                                                    }
                                                    else {
                                                      FUN_00041600(*(undefined4 *)(iVar13 + 0x17c),
                                                                   0xffffffff);
                                                    }
                                                  }
                                                  if (*DAT_00018840 != 0) {
                                                    *(undefined4 *)(iVar13 + 0x1ac) = 0;
                                                    FUN_00027494(iVar13);
                                                    thunk_FUN_00027a90(iVar13);
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(param_2,DAT_00018834,10);
                                                    if (iVar2 == 0) {
                                                      pcVar3 = (char *)FUN_0002540c(DAT_00018858,
                                                                                    *(int *)(*(int *
                                                  )(iVar13 + 0x10c) + 0x2a4) + 1);
                                                  if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0'))
                                                  {
                                                    FUN_00009d30(iVar13,DAT_00018844,0xffffffff);
                                                  }
                                                  pcVar3 = (char *)FUN_0002540c(DAT_00018848,
                                                                                *(int *)(*(int *)(
                                                  iVar13 + 0x10c) + 0x2a4) + 1);
                                                  if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0'))
                                                  {
                                                    uVar10 = DAT_0001884c;
                                                    if ((*piVar9 == 0) && (*DAT_000186c0 != 0)) {
                                                      uVar10 = DAT_00018850;
                                                    }
                                                    FUN_00009d30(iVar13,uVar10,0xffffffff);
                                                  }
                                                  if (*DAT_00018840 != 0) {
                                                    *(undefined4 *)(iVar13 + 0x1ac) = 0;
                                                    FUN_00027494(iVar13);
                                                    thunk_FUN_00027a90(iVar13);
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(param_2,DAT_00018854,5);
                                                    if (iVar2 == 0) {
                                                      pcVar5 = param_2 + 7;
                                                      pcVar3 = strchr(pcVar5,0x22);
                                                      if (pcVar3 != (char *)0x0) {
                                                        pcVar5 = pcVar3 + 1;
                                                        pcVar3 = strchr(pcVar5,0x22);
                                                        if (pcVar3 == (char *)0x0) {
                                                          return;
                                                        }
                                                        *pcVar3 = '\0';
                                                      }
                                                      pcVar3 = (char *)FUN_0002540c(DAT_00018858,
                                                                                    *(int *)(iVar14 
                                                  + 0x2a4) + 1);
                                                  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0'))
                                                  {
                                                    sVar4 = strlen(pcVar3);
                                                    iVar2 = strncmp(pcVar3,pcVar5,sVar4);
                                                    if (iVar2 != 0) {
                                                      sprintf(acStack_84,DAT_00018860,
                                                              *(int *)(iVar14 + 0x2a4) + 1,
                                                              DAT_0001885c);
                                                      FUN_00040f18(acStack_84,DAT_000188f4);
                                                      FUN_00009d30(iVar13,DAT_00018864,0xffffffff);
                                                      FUN_00035a7c(*(undefined4 *)(iVar14 + 0x2a0));
                                                      FUN_00033ef8(*(undefined4 *)(iVar14 + 0x294),0
                                                                  );
                                                    }
                                                  }
                                                  sprintf(acStack_124,DAT_0001897c,
                                                          *(int *)(*param_1 + 0x2a4) + 1,
                                                          DAT_00018868);
                                                  FUN_00040f18(acStack_124,pcVar5);
                                                  snprintf(acStack_104,0x80,DAT_0001886c,pcVar5);
                                                  *(undefined4 *)(iVar13 + 0x950) = 1;
                                                  sVar4 = strlen(acStack_104);
                                                  FUN_000252f8(iVar14,acStack_104,sVar4);
                                                  if ((*DAT_00018870 == 2) &&
                                                     (((iVar2 = strncmp(pcVar5,DAT_00018874,3),
                                                       iVar2 == 0 ||
                                                       (iVar2 = strncmp(pcVar5,DAT_00018878,3),
                                                       iVar2 == 0)) ||
                                                      ((iVar2 = strncmp(pcVar5,DAT_0001887c,3),
                                                       iVar2 == 0 ||
                                                       (iVar2 = strncmp(pcVar5,DAT_00018880,3),
                                                       iVar2 == 0)))))) {
                                                    FUN_00040f18(DAT_0001888c,DAT_00018884);
                                                  }
                                                  else {
                                                    FUN_00040f18(DAT_0001888c,DAT_00018888);
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(param_2,DAT_00018890,5);
                                                    if (iVar2 == 0) {
                                                      pcVar3 = param_2 + 6;
                                                      sVar4 = strlen(pcVar3);
                                                      if (sVar4 < 0xc) {
                                                        return;
                                                      }
                                                      sprintf(acStack_144,DAT_0001897c,
                                                              *(int *)(*param_1 + 0x2a4) + 1,
                                                              DAT_000188d0);
                                                      FUN_00040f18(acStack_144,pcVar3);
                                                      FUN_00025d08(iVar14,DAT_00018898,pcVar3);
                                                    }
                                                    else if ((*DAT_00018914 == 0) ||
                                                            (iVar2 = strncasecmp(param_2,
                                                  DAT_00018894,6), iVar2 != 0)) {
                                                    iVar2 = strncasecmp(param_2,DAT_0001889c,9);
                                                    if (iVar2 == 0) {
                                                      if (*piVar9 != 0) {
                                                        *(undefined4 *)(iVar13 + 0x960) = 1;
                                                        FUN_00009d30(iVar13,DAT_000188a0,0xffffffff)
                                                        ;
                                                        FUN_00009d30(iVar13,DAT_000188a4,0xffffffff)
                                                        ;
                                                        *(undefined4 *)(iVar13 + 0x198) = 3;
                                                        FUN_00009db4(iVar13,DAT_000188a8,0xffffffff,
                                                                     DAT_000188ac,0);
                                                      }
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(param_2,DAT_000188b0,5);
                                                      if ((iVar2 == 0) ||
                                                         (iVar2 = strncasecmp(param_2,DAT_000188b4,6
                                                                             ), iVar2 == 0)) {
                                                        pcVar3 = strchr(param_2,0x2c);
                                                        if ((pcVar3 != (char *)0x0) &&
                                                           (pcVar3 = strchr(pcVar3,0x22),
                                                           pcVar3 != (char *)0x0)) {
                                                          pbVar12 = (byte *)(pcVar3 + 1);
                                                          if (*piVar9 == 0) {
                                                            pcVar3 = strchr((char *)pbVar12,0x22);
                                                            if (pcVar3 == (char *)0x0) {
                                                              return;
                                                            }
                                                            *pcVar3 = '\0';
                                                          }
                                                          else {
                                                            uVar11 = (uint)*pbVar12;
                                                            bVar15 = 0x2a < uVar11;
                                                            if (uVar11 != 0x2b) {
                                                              bVar15 = 8 < uVar11 - 0x30;
                                                            }
                                                            pbVar6 = pbVar12;
                                                            if (!bVar15 ||
                                                                (uVar11 == 0x2b ||
                                                                uVar11 - 0x30 == 9)) {
                                                              do {
                                                                pbVar6 = pbVar6 + 1;
                                                                uVar11 = (uint)*pbVar6;
                                                                bVar15 = 0x2a < uVar11;
                                                                if (uVar11 != 0x2b) {
                                                                  bVar15 = 8 < uVar11 - 0x30;
                                                                }
                                                              } while (!bVar15 ||
                                                                       (uVar11 == 0x2b ||
                                                                       uVar11 - 0x30 == 9));
                                                            }
                                                            *pbVar6 = 0;
                                                          }
                                                          pcVar3 = strchr((char *)pbVar12,0x22);
                                                          uVar10 = DAT_000188b8;
                                                          if (pcVar3 == (char *)0x0) {
                                                            return;
                                                          }
                                                          *pcVar3 = '\0';
                                                          FUN_0003e1e4(0,DAT_00018968,DAT_0001896c,
                                                                       DAT_000188bc,uVar10,pbVar12);
                                                          memset((char *)(iVar13 + 0x270),0,0x20);
                                                          strncpy((char *)(iVar13 + 0x270),
                                                                  (char *)pbVar12,0x13);
                                                          FUN_00039e7c(*(undefined4 *)
                                                                        (iVar13 + 0x16c));
                                                        }
                                                      }
                                                      else if (((param_3 < 0xe) ||
                                                               (iVar2 = strncasecmp(param_2 + 
                                                  param_3 + -9,DAT_000188c0,9), iVar2 != 0)) &&
                                                  (iVar2 = strncmp(param_2,DAT_000188c4,3),
                                                  iVar2 != 0)) {
                                                    iVar2 = strncmp(param_2,DAT_000188d4,9);
                                                    if (iVar2 == 0) {
                                                      FUN_0000aea4(iVar13);
                                                      FUN_0002512c(iVar14,DAT_000188d8,2);
                                                      FUN_0002512c(iVar14,DAT_000188dc,3);
                                                      sprintf(acStack_284,DAT_0001897c,
                                                              *(int *)(*param_1 + 0x2a4) + 1,
                                                              DAT_000188e0);
                                                      FUN_00040f18(acStack_284,DAT_000188e4);
                                                      sprintf(acStack_2a4,DAT_0001897c,
                                                              *(int *)(*param_1 + 0x2a4) + 1,
                                                              DAT_000188e8);
                                                      FUN_00040f18(acStack_2a4,DAT_000188f4);
                                                      sprintf(acStack_2c4,DAT_0001897c,
                                                              *(int *)(*param_1 + 0x2a4) + 1,
                                                              DAT_000188ec);
                                                      FUN_00040f18(acStack_2c4,DAT_000188f4);
                                                      sprintf(acStack_2e4,DAT_0001897c,
                                                              *(int *)(*param_1 + 0x2a4) + 1,
                                                              DAT_000188f0);
                                                      FUN_00040f18(acStack_2e4,DAT_000188f4);
                                                      sprintf(acStack_304,DAT_0001897c,
                                                              *(int *)(*param_1 + 0x2a4) + 1,
                                                              DAT_000188f8);
                                                      FUN_00040f18(acStack_304,DAT_00018900);
                                                      sprintf(acStack_324,DAT_0001897c,
                                                              *(int *)(*param_1 + 0x2a4) + 1,
                                                              DAT_000188fc);
                                                      FUN_00040f18(acStack_324,DAT_00018900);
                                                      sprintf(acStack_344,DAT_00018904,
                                                              *(int *)(iVar14 + 0x2a4) + 1);
                                                      FUN_00040f18(acStack_344,DAT_00018908);
                                                      FUN_00039e7c(*(undefined4 *)
                                                                    (*(int *)(iVar14 + 0x5c4) +
                                                                    0x16c));
                                                      *(undefined4 *)(iVar13 + 0x1a4) = 0xffffffff;
                                                    }
                                                    else {
                                                      iVar2 = strncmp(param_2,DAT_0001890c,6);
                                                      if ((iVar2 == 0) ||
                                                         (iVar2 = strncmp(param_2,DAT_00018910,6),
                                                         iVar2 == 0)) {
                                                        sprintf(acStack_364,DAT_0001897c,
                                                                *(int *)(*param_1 + 0x2a4) + 1,
                                                                DAT_0001891c);
                                                        FUN_00040f18(acStack_364,param_2);
                                                      }
                                                      else if ((*DAT_00018914 == 0) ||
                                                              (iVar2 = strncmp(param_2,DAT_00018918,
                                                                               8), iVar2 != 0)) {
                                                        iVar2 = strncmp(param_2,DAT_00018928,5);
                                                        if (iVar2 == 0) {
                                                          pcVar5 = strchr(param_2 + 5,0x22);
                                                          pcVar3 = (char *)0x0;
                                                          if (pcVar5 != (char *)0x0) {
                                                            pcVar3 = pcVar5 + 1;
                                                            pcVar5 = strchr(pcVar3,0x22);
                                                            if (pcVar5 == (char *)0x0) {
                                                              return;
                                                            }
                                                            *pcVar5 = '\0';
                                                          }
                                                          FUN_0003b0d4(iVar14,DAT_0001892c,pcVar3);
                                                        }
                                                        else {
                                                          pcVar3 = *(char **)(iVar13 + 0x180);
                                                          if (pcVar3 == (char *)0x0) {
                                                            iVar2 = strncasecmp(param_2,DAT_0001a9b8
                                                                                ,6);
                                                            if (iVar2 == 0) {
                                                              FUN_0002cf5c(iVar13,param_2);
                                                              if (((*piVar9 != 0) &&
                                                                  (pcVar3 = strstr(param_2,
                                                  DAT_0001aa5c), pcVar3 != (char *)0x0)) &&
                                                  (pcVar3 = strstr(param_2,DAT_0001aa60),
                                                  pcVar3 != (char *)0x0)) {
                                                    FUN_0003e1e4(0,DAT_0001a994,DAT_0001a998,
                                                                 DAT_0001aa68,DAT_0001aa64);
                                                    FUN_00009d30(iVar13,DAT_0001a9b4,0xffffffff);
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(param_2,DAT_0001a9e8,5);
                                                    if (iVar2 == 0) {
                                                      FUN_000153e0(iVar14,param_2);
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(param_2,DAT_0001aa6c,5);
                                                      if (iVar2 == 0) {
                                                        FUN_0003b0d4(iVar13,DAT_0001aa70,0);
                                                      }
                                                      else {
                                                        iVar2 = strncasecmp(param_2,DAT_0001aa74,5);
                                                        if (iVar2 == 0) {
                                                          pcVar3 = strchr(param_2,0x22);
                                                          if (pcVar3 != (char *)0x0) {
                                                            pcVar5 = strchr(pcVar3 + 1,0x22);
                                                            if (pcVar5 != (char *)0x0) {
                                                              *pcVar5 = '\0';
                                                              sscanf(pcVar3 + 1,DAT_0001aa78,
                                                                     iVar13 + 0x1dc);
                                                              pcVar3 = strchr(pcVar5 + 1,0x2c);
                                                              if (pcVar3 != (char *)0x0) {
                                                                iVar2 = atoi(pcVar3 + 1);
                                                                *(int *)(iVar13 + 500) = iVar2;
                                                              }
                                                            }
                                                          }
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_2,DAT_0001aa7c);
                                                          if ((iVar2 == 0) ||
                                                             (iVar2 = strncmp(param_2,DAT_0001aa80,
                                                                              0x1c), iVar2 == 0)) {
                                                            sprintf(acStack_3b4,DAT_0001a9dc,
                                                                    *(int *)(*param_1 + 0x2a4) + 1,
                                                                    DAT_0001a9e0);
                                                            FUN_00040f18(acStack_3b4,DAT_0001aa84);
                                                            *(undefined4 *)(iVar13 + 0x238) = 0;
                                                            if (0 < *(int *)(iVar13 + 0x1a4)) {
                                                              uVar10 = DAT_0001aa88;
                                                              if ((*DAT_0001a9fc == 0) &&
                                                                 (uVar10 = DAT_0001aa90,
                                                                 *DAT_0001aa8c != 0)) {
                                                                FUN_0003b0d4(iVar13,DAT_0001aa94);
                                                              }
                                                              else {
                                                                FUN_00009d30(iVar13,uVar10,
                                                                             DAT_0001aa98);
                                                              }
                                                              FUN_00009e38(iVar13,4,0xffffffff);
                                                              **(undefined4 **)(iVar13 + 0x110) =
                                                                   DAT_0001aa9c;
                                                              *(undefined4 *)(iVar13 + 0x1a4) =
                                                                   0xffffffff;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  else if (*(int *)(iVar13 + 0x19c) == 1) {
                                                    iVar2 = strncasecmp(pcVar3,DAT_00018944,5);
                                                    if (iVar2 == 0) {
                                                      iVar7 = strncmp(param_2,DAT_00018944,5);
                                                      if (iVar7 == 0) {
                                                        puVar8 = *(undefined4 **)(iVar13 + 0x114);
                                                        *puVar8 = 2000;
                                                        FUN_00041600(puVar8,1);
                                                        FUN_00035860(*(undefined4 *)(iVar14 + 0x2a0)
                                                                    );
                                                        FUN_00017668(iVar14);
                                                        *(undefined1 *)(iVar13 + 0x18c) = 0;
                                                        FUN_0000f26c(iVar13);
                                                        if (*(int *)(iVar13 + 0x1d0) != 0) {
                                                          *(undefined4 *)(iVar13 + 0x1d0) = 0;
                                                          thunk_FUN_0004137c(*(undefined4 *)
                                                                              (iVar13 + 0x174));
                                                          sprintf(acStack_384,DAT_0001897c,
                                                                  *(int *)(*param_1 + 0x2a4) + 1,
                                                                  DAT_0001894c);
                                                          FUN_00040f18(acStack_384,DAT_00018950);
                                                        }
                                                        pcVar3 = param_2 + 7;
                                                        iVar2 = atoi(pcVar3);
                                                        FUN_0002eb58(*(int *)(*(int *)(iVar13 + 
                                                  0x10c) + 0x2a4) + 1,iVar2);
                                                  iVar2 = atoi(pcVar3);
                                                  FUN_0003a3b0(*(undefined4 *)(iVar13 + 0x16c),0,
                                                               iVar2);
                                                  iVar2 = FUN_0000a8dc(iVar13);
                                                  if (iVar2 == 0) {
                                                    FUN_0000e9b0(iVar14,iVar14 + 0x54d,
                                                                 iVar14 + 0x56d,0);
                                                    iVar2 = atoi(pcVar3);
                                                    FUN_00035074(*(undefined4 *)(iVar13 + 400),1,0,
                                                                 iVar2);
                                                    *(undefined1 *)(iVar13 + 0x18c) = 0;
                                                    *(undefined4 *)(iVar13 + 400) = 0;
                                                    FUN_00034f70(iVar13);
                                                  }
                                                  FUN_00014fd8(iVar13);
                                                  }
                                                  else {
                                                    iVar7 = strncmp(param_2,DAT_00018930,5);
                                                    if ((iVar7 == 0) ||
                                                       ((9 < param_3 &&
                                                        (iVar7 = strncmp(param_2 + 5,DAT_00018930,5)
                                                        , iVar7 == 0)))) {
                                                      local_3d4 = iVar2;
                                                      iVar2 = strncmp(param_2 + 5,DAT_00018930,5);
                                                      if (iVar2 == 0) {
                                                        sscanf(param_2,DAT_00018954,&local_3d4);
                                                      }
                                                      if ((*DAT_00018938 < *DAT_00018934) ||
                                                         (*DAT_00018934 ==
                                                          *(int *)(iVar14 + 0x2a4) + 1)) {
                                                        FUN_0003e1e4(0,DAT_00018968,DAT_0001896c,
                                                                     DAT_00018940,DAT_0001893c,
                                                                     *(undefined4 *)(iVar13 + 0x198)
                                                                     ,*(undefined4 *)
                                                                       (iVar13 + 0x1d0));
                                                      }
                                                      if ((((*(int *)(iVar13 + 0x188) == 0) ||
                                                           (*(int *)(iVar13 + 0x184) == 0)) ||
                                                          (iVar2 = *(int *)(iVar13 + 0x198) + -1,
                                                          *(int *)(iVar13 + 0x198) = iVar2,
                                                          iVar2 < 1)) || (local_3d4 == 0x1c)) {
                                                        *(undefined4 *)(iVar13 + 0x198) = 0;
                                                        if (*(int *)(iVar13 + 0x1d0) != 0) {
                                                          *(undefined4 *)(iVar13 + 0x1d0) = 0;
                                                          thunk_FUN_0004137c(*(undefined4 *)
                                                                              (iVar13 + 0x174));
                                                          snprintf(acStack_394,0x10,DAT_00018960,
                                                                   local_3d4);
                                                          sprintf(acStack_384,DAT_0001897c,
                                                                  *(int *)(*param_1 + 0x2a4) + 1,
                                                                  DAT_00018948);
                                                          FUN_00040f18(acStack_384,acStack_394);
                                                          sprintf(acStack_3b4,DAT_0001897c,
                                                                  *(int *)(*param_1 + 0x2a4) + 1,
                                                                  DAT_0001894c);
                                                          FUN_00040f18(acStack_3b4,DAT_00018950);
                                                        }
                                                        if (local_3d4 == 0) {
                                                          FUN_0003a3b0(*(undefined4 *)
                                                                        (iVar13 + 0x16c),500,
                                                                       0xffffffff);
                                                          FUN_0000e9b0(iVar14,iVar14 + 0x54d,
                                                                       iVar14 + 0x56d,500);
                                                          uVar10 = *(undefined4 *)(iVar13 + 400);
                                                          local_3d8 = 500;
                                                        }
                                                        else {
                                                          sscanf(param_2,DAT_00018954,&local_3d8);
                                                          FUN_0003a3b0(*(undefined4 *)
                                                                        (iVar13 + 0x16c),local_3d8,
                                                                       0xffffffff);
                                                          FUN_0000e9b0(iVar14,iVar14 + 0x54d,
                                                                       iVar14 + 0x56d,local_3d8);
                                                          uVar10 = *(undefined4 *)(iVar13 + 400);
                                                        }
                                                        FUN_00035074(uVar10,2,local_3d8,0);
                                                        *(undefined1 *)(iVar13 + 0x18c) = 0;
                                                        *(undefined4 *)(iVar13 + 400) = 0;
                                                        FUN_00034f70(iVar13);
                                                      }
                                                      else {
                                                        FUN_00009db4(iVar13,*(int *)(iVar13 + 0x188)
                                                                     ,500,0,0xd);
                                                        FUN_00009ebc(iVar13,*(undefined4 *)
                                                                             (iVar13 + 0x184),
                                                                     0xffffffff,DAT_00018944,0x1a,
                                                                     *(undefined4 *)(iVar13 + 0x188)
                                                                    );
                                                        FUN_00041600(*(undefined4 *)(iVar13 + 0x174)
                                                                     ,0xffffffff);
                                                      }
                                                      *(undefined4 *)(iVar13 + 0x19c) = 0;
                                                      if (*(void **)(iVar13 + 0x180) != (void *)0x0)
                                                      {
                                                        free(*(void **)(iVar13 + 0x180));
                                                      }
                                                      *(undefined4 *)(iVar13 + 0x180) = 0;
                                                      if (*(void **)(iVar13 + 0x184) != (void *)0x0)
                                                      {
                                                        free(*(void **)(iVar13 + 0x184));
                                                      }
                                                      *(undefined4 *)(iVar13 + 0x184) = 0;
                                                      if (*(void **)(iVar13 + 0x188) != (void *)0x0)
                                                      {
                                                        free(*(void **)(iVar13 + 0x188));
                                                      }
                                                      *(undefined4 *)(iVar13 + 0x188) = 0;
                                                      thunk_FUN_0004137c(*(undefined4 *)
                                                                          (iVar13 + 0x118));
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(pcVar3,DAT_00018958,8);
                                                    if (iVar2 == 0) {
                                                      iVar14 = strncmp(param_2,DAT_0001895c,5);
                                                      if (iVar14 == 0) {
                                                        sscanf(pcVar3 + 8,DAT_00018960,
                                                               param_1 + 0x227);
                                                        FUN_0003e1e4(0,DAT_00018968,DAT_0001896c,
                                                                     DAT_00018970,DAT_00018964,
                                                                     param_1[0x227]);
                                                        param_1[0x225] = 1;
                                                        FUN_00014fd8(iVar13);
                                                        return;
                                                      }
                                                      FUN_00014fd8(iVar13);
                                                      FUN_00035bac(iVar13,*(undefined4 *)
                                                                           (iVar13 + 0x16c));
                                                      return;
                                                    }
                                                    iVar2 = strncasecmp(pcVar3,DAT_0001899c,6);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_0002d1e4(iVar13,*(undefined4 *)
                                                                                   (iVar13 + 0x16c),
                                                                           param_2);
                                                      if (-1 < iVar2) {
                                                        FUN_00014fd8(iVar13);
                                                      }
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(pcVar3,DAT_00018974,6);
                                                      if ((iVar2 == 0) ||
                                                         (iVar2 = strncasecmp(pcVar3,DAT_00018978,7)
                                                         , iVar2 == 0)) {
                                                        *(undefined4 *)(iVar13 + 0x19c) = 0;
                                                        sprintf(acStack_3b4,DAT_0001897c,
                                                                *(int *)(*param_1 + 0x2a4) + 1,
                                                                DAT_00018980);
                                                        FUN_00040f18(acStack_3b4,param_2);
                                                        FUN_00014fd8(iVar13);
                                                      }
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    sVar4 = strlen(pcVar3);
                                                    iVar2 = strncasecmp(param_2,pcVar3,sVar4);
                                                    if (iVar2 == 0) {
                                                      iVar2 = strncasecmp(pcVar3,DAT_00018990,5);
                                                      if (iVar2 == 0) {
                                                        FUN_00015034(iVar14,param_2);
                                                        FUN_00014fd8(iVar13);
                                                      }
                                                      else if ((*DAT_00018984 == 0) ||
                                                              (iVar2 = strncasecmp(pcVar3,
                                                  DAT_00018988,7), iVar2 != 0)) {
                                                    iVar2 = strncasecmp(pcVar3,DAT_00018998,6);
                                                    if (iVar2 == 0) {
                                                      FUN_0003a3b0(*(undefined4 *)(iVar13 + 0x16c),0
                                                                   ,0xffffffff);
                                                      FUN_0000e9b0(iVar14,iVar14 + 0x54d,
                                                                   iVar14 + 0x56d,0);
                                                      FUN_00014fd8(iVar13);
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(pcVar3,DAT_0001899c,6);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_0002d1e4(iVar13,*(undefined4 *)
                                                                                     (iVar13 + 0x16c
                                                                                     ),param_2);
                                                        if (iVar2 < 0) {
                                                          *(undefined4 *)(iVar13 + 0x19c) = 1;
                                                        }
                                                        else {
                                                          FUN_00014fd8(iVar13);
                                                        }
                                                      }
                                                      else {
                                                        iVar2 = strncasecmp(pcVar3,DAT_0001a964,5);
                                                        if (iVar2 == 0) {
                                                          FUN_0002e21c(iVar13,param_2);
                                                          FUN_00014fd8(iVar13);
                                                        }
                                                        else {
                                                          iVar2 = strncasecmp(pcVar3,DAT_0001a968,5)
                                                          ;
                                                          if (iVar2 == 0) {
                                                            FUN_0002e314(iVar13,param_2);
                                                            FUN_00014fd8(iVar13);
                                                          }
                                                          else {
                                                            iVar2 = strncasecmp(pcVar3,DAT_0001a96c,
                                                                                6);
                                                            if (iVar2 == 0) {
                                                              FUN_00014fd8(iVar13);
                                                            }
                                                            else {
                                                              iVar2 = strncasecmp(pcVar3,
                                                  DAT_0001a970,7);
                                                  if (iVar2 == 0) {
                                                    *(undefined4 *)(iVar13 + 0x19c) = 1;
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(pcVar3,DAT_0001a974,4);
                                                    if (iVar2 == 0) {
                                                      FUN_00014fd8(iVar13);
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(pcVar3,DAT_0001a978,5);
                                                      if (iVar2 == 0) {
                                                        FUN_0000cc24(iVar13,param_2);
                                                        FUN_00014fd8(iVar13);
                                                      }
                                                      else {
                                                        iVar2 = strncasecmp(pcVar3,DAT_0001a97c,5);
                                                        if (iVar2 == 0) {
                                                          if (param_3 < 0x14) {
                                                            return;
                                                          }
                                                          sscanf(param_2,DAT_0001a980,&local_3dc);
                                                          if (local_3dc == 0) {
                                                            FUN_0000cf0c(iVar13);
                                                          }
                                                          else {
                                                            FUN_0000cfa0(iVar13,param_2 + 9);
                                                            FUN_00014fd8(iVar13);
                                                          }
                                                        }
                                                        else {
                                                          iVar2 = strncasecmp(pcVar3,DAT_0001a984,6)
                                                          ;
                                                          if (iVar2 == 0) {
                                                            local_3e0 = iVar2;
                                                            FUN_00014fd8(iVar13);
                                                            sscanf(param_2,DAT_0001a988,&local_3e0);
                                                            if (local_3e0 == 1) {
                                                              FUN_0003e1e4(0,DAT_0001a994,
                                                                           DAT_0001a998,DAT_0001a990
                                                                           ,DAT_0001a98c);
                                                              iVar2 = *(int *)(iVar13 + 0x198) + -1;
                                                              *(int *)(iVar13 + 0x198) = iVar2;
                                                              if (-1 < iVar2) {
                                                                if (iVar2 == 0) {
                                                                  iVar2 = 10;
                                                                }
                                                                else if (iVar2 == 1) {
                                                                  iVar2 = 5;
                                                                }
                                                                else if (iVar2 == 2) {
                                                                  iVar2 = 2;
                                                                }
                                                                else {
                                                                  iVar2 = 1;
                                                                }
                                                                piVar9 = *(int **)(iVar13 + 0x154);
                                                                *piVar9 = iVar2 * 1000;
                                                                FUN_00041600(piVar9,1);
                                                              }
                                                            }
                                                            else {
                                                              FUN_0003e1e4(0,DAT_0001a994,
                                                                           DAT_0001a998,DAT_0001a9a0
                                                                           ,DAT_0001a99c);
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
                                                  else {
                                                    FUN_00014fd8(iVar13);
                                                    if (*(char *)(iVar13 + 0x262) == '\0') {
                                                      FUN_00009d30(iVar13,DAT_00018994,0xffffffff);
                                                    }
                                                    else {
                                                      FUN_00009db4(iVar13,DAT_0001898c,0xffffffff,
                                                                   DAT_00018990,0);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(param_2,DAT_0001a9a4,5);
                                                    if (((iVar2 == 0) ||
                                                        (iVar2 = strncmp(param_2 + 5,DAT_0001a9a4,5)
                                                        , iVar2 == 0)) ||
                                                       ((iVar2 = strncasecmp(param_2,DAT_0001a9a8,7)
                                                        , iVar2 == 0 ||
                                                        (iVar2 = strncasecmp(param_2,DAT_0001a9ac,10
                                                                            ), iVar2 == 0)))) {
                                                      iVar2 = strncasecmp(pcVar3,DAT_0001a9b0,5);
                                                      if (iVar2 == 0) {
                                                        if ((*(int *)(iVar13 + 0x184) == 0) ||
                                                           (iVar2 = *(int *)(iVar13 + 0x198) + -1,
                                                           *(int *)(iVar13 + 0x198) = iVar2,
                                                           iVar2 < 1)) {
                                                          local_3cc = *DAT_0001a9bc;
                                                          uStack_3c8 = DAT_0001a9bc[1];
                                                          uStack_3c4 = DAT_0001a9bc[2];
                                                          uStack_3c0 = DAT_0001a9bc[3];
                                                          local_3bc = DAT_0001a9bc[4];
                                                          uStack_3b8 = DAT_0001a9bc[5];
                                                          FUN_0002d1e4(iVar13,*(undefined4 *)
                                                                               (iVar13 + 0x16c),
                                                                       &local_3cc);
                                                          FUN_00014fd8(iVar13);
                                                        }
                                                        else {
                                                          FUN_00009d30(iVar13,DAT_0001a9b4,
                                                                       0xffffffff);
                                                          FUN_00009db4(iVar13,*(undefined4 *)
                                                                               (iVar13 + 0x184),
                                                                       0xffffffff,DAT_0001a9b8,0xd);
                                                        }
                                                      }
                                                      else {
                                                        iVar2 = strncasecmp(pcVar3,DAT_0001a9c0,4);
                                                        if ((iVar2 == 0) ||
                                                           (iVar2 = strncasecmp(pcVar3,DAT_0001a964,
                                                                                5), iVar2 == 0)) {
                                                          FUN_0002daa0(iVar13,DAT_0001a9a4);
                                                          FUN_00014fd8(iVar13);
                                                        }
                                                        else {
                                                          iVar2 = strncasecmp(pcVar3,DAT_0001a9c4,4)
                                                          ;
                                                          if ((iVar2 == 0) ||
                                                             (iVar2 = strncasecmp(pcVar3,
                                                  DAT_0001a968,5), iVar2 == 0)) {
                                                    if ((*(int *)(iVar13 + 0x184) == 0) ||
                                                       (iVar2 = *(int *)(iVar13 + 0x198) + -1,
                                                       *(int *)(iVar13 + 0x198) = iVar2, iVar2 < 1))
                                                    {
                                                      FUN_0002de68(iVar13,DAT_0001a9a4,pcVar3 + 5);
                                                      *(undefined4 *)(iVar13 + 0x198) = 0;
                                                    }
                                                    else {
                                                      FUN_00009db4(iVar13,*(int *)(iVar13 + 0x184),
                                                                   0xffffffff,pcVar3,0xd);
                                                      FUN_0003e1e4(0,DAT_0001a994,DAT_0001a998,
                                                                   DAT_0001a9cc,DAT_0001a9c8,
                                                                   *(undefined4 *)(iVar13 + 0x198));
                                                    }
                                                    if (*(void **)(iVar13 + 0x180) != (void *)0x0) {
                                                      free(*(void **)(iVar13 + 0x180));
                                                    }
                                                    *(undefined4 *)(iVar13 + 0x180) = 0;
                                                    if (*(void **)(iVar13 + 0x184) != (void *)0x0) {
                                                      free(*(void **)(iVar13 + 0x184));
                                                    }
                                                    *(undefined4 *)(iVar13 + 0x184) = 0;
                                                    if (*(void **)(iVar13 + 0x188) != (void *)0x0) {
                                                      free(*(void **)(iVar13 + 0x188));
                                                    }
                                                    *(undefined4 *)(iVar13 + 0x188) = 0;
                                                    thunk_FUN_0004137c(*(undefined4 *)
                                                                        (iVar13 + 0x118));
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(pcVar3,DAT_0001a9d0,4);
                                                    if (iVar2 == 0) {
                                                      *(uint *)(iVar13 + 0x1a8) =
                                                           *(uint *)(iVar13 + 0x1a8) & 0xfffffffe;
                                                      FUN_00032fac(*(int *)(iVar14 + 0x2a4) + 1,0);
                                                      FUN_0003b0d4(iVar13,DAT_0001a9d4,0);
                                                      iVar2 = *DAT_0001a9d8;
                                                      if (iVar2 != 0) {
                                                        iVar2 = 1;
                                                      }
                                                      FUN_000269c8(iVar14 + 0x118,
                                                                   *(undefined4 *)(iVar13 + 0x23c),
                                                                   iVar2);
                                                      sprintf(acStack_3b4,DAT_0001a9dc,
                                                              *(int *)(*param_1 + 0x2a4) + 1,
                                                              DAT_0001a9e0);
                                                      FUN_00040f18(acStack_3b4,DAT_0001a9d0);
                                                      thunk_FUN_0004137c(*(undefined4 *)
                                                                          (iVar13 + 0x140));
                                                      FUN_00014fd8(iVar13);
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(pcVar3,DAT_0001a9e4,4);
                                                      if (iVar2 == 0) {
                                                        *(uint *)(iVar13 + 0x1a8) =
                                                             *(uint *)(iVar13 + 0x1a8) & 0xfffffffd;
                                                        FUN_00032fac(*(int *)(iVar14 + 0x2a4) + 1,0)
                                                        ;
                                                        FUN_0003b0d4(iVar13,DAT_0001a9d4,0);
                                                        iVar2 = *DAT_0001a9d8;
                                                        if (iVar2 != 0) {
                                                          iVar2 = 1;
                                                        }
                                                        FUN_000269c8(iVar14 + 0x118,
                                                                     *(undefined4 *)(iVar13 + 0x23c)
                                                                     ,iVar2);
                                                        FUN_00014fd8(iVar13);
                                                        sprintf(acStack_384,DAT_0001a9dc,
                                                                *(int *)(*param_1 + 0x2a4) + 1,
                                                                DAT_0001a9e0);
                                                        FUN_00040f18(acStack_384,DAT_0001a9e4);
                                                        thunk_FUN_0004137c(*(undefined4 *)
                                                                            (iVar13 + 0x140));
                                                      }
                                                      else {
                                                        iVar2 = strncasecmp(pcVar3,DAT_0001a9e8,4);
                                                        if (iVar2 == 0) {
                                                          FUN_00014fd8(iVar13);
                                                        }
                                                        else {
                                                          iVar2 = strncasecmp(pcVar3,DAT_0001a9ec,6)
                                                          ;
                                                          if ((iVar2 == 0) ||
                                                             (iVar2 = strncasecmp(pcVar3,
                                                  DAT_0001a9f0,7), iVar2 == 0)) {
                                                    FUN_00014fd8(iVar13);
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(pcVar3,DAT_0001a96c,6);
                                                    if (iVar2 == 0) {
                                                      FUN_00014fd8(iVar13);
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(pcVar3,DAT_0001a9f4,7);
                                                      if (iVar2 == 0) {
                                                        FUN_00014fd8(iVar13);
                                                      }
                                                      else {
                                                        iVar2 = strncasecmp(pcVar3,DAT_0001a9f8,7);
                                                        if (iVar2 == 0) {
                                                          FUN_00014fd8(iVar13);
                                                          if ((*DAT_0001a9fc == 0) &&
                                                             (*(int *)(iVar13 + 600) != 0)) {
                                                            *(undefined1 *)(iVar13 + 0x194) = 1;
                                                            FUN_00009d30(iVar13,DAT_0001aa00,
                                                                         0xffffffff);
                                                          }
                                                        }
                                                        else {
                                                          iVar2 = strncasecmp(pcVar3,DAT_0001aa04,4)
                                                          ;
                                                          if (iVar2 == 0) {
                                                            FUN_00014fd8(iVar13);
                                                            iVar2 = *(int *)(iVar13 + 0x198) + -1;
                                                            *(int *)(iVar13 + 0x198) = iVar2;
                                                            if (-1 < iVar2) {
                                                              puVar8 = *(undefined4 **)
                                                                        (iVar13 + 0x150);
                                                              *puVar8 = DAT_0001aa08;
                                                              FUN_00041600(puVar8,1);
                                                            }
                                                          }
                                                          else {
                                                            iVar2 = strncasecmp(pcVar3,DAT_0001aa0c,
                                                                                5);
                                                            if (iVar2 == 0) {
                                                              FUN_00014fd8(iVar13);
                                                              iVar2 = *(int *)(iVar13 + 0x198) + -1;
                                                              *(int *)(iVar13 + 0x198) = iVar2;
                                                              if (-1 < iVar2) {
                                                                if (iVar2 == 0) {
                                                                  iVar2 = 10;
                                                                }
                                                                else if (iVar2 == 1) {
                                                                  iVar2 = 5;
                                                                }
                                                                else if (iVar2 == 2) {
                                                                  iVar2 = 2;
                                                                }
                                                                else {
                                                                  iVar2 = 1;
                                                                }
                                                                piVar9 = *(int **)(iVar13 + 0x150);
                                                                *piVar9 = iVar2 * 1000;
                                                                FUN_00041600(piVar9,1);
                                                              }
                                                            }
                                                            else {
                                                              iVar2 = strncasecmp(pcVar3,
                                                  DAT_0001aa10,5);
                                                  if (iVar2 == 0) {
                                                    FUN_00014fd8(iVar13);
                                                    iVar2 = *(int *)(iVar13 + 0x198) + -1;
                                                    *(int *)(iVar13 + 0x198) = iVar2;
                                                    if (-1 < iVar2) {
                                                      if (iVar2 == 0) {
                                                        iVar2 = 10;
                                                      }
                                                      else if (iVar2 == 1) {
                                                        iVar2 = 5;
                                                      }
                                                      else if (iVar2 == 2) {
                                                        iVar2 = 2;
                                                      }
                                                      else {
                                                        iVar2 = 1;
                                                      }
                                                      piVar9 = *(int **)(iVar13 + 0x154);
                                                      *piVar9 = iVar2 * 1000;
                                                      FUN_00041600(piVar9,1);
                                                    }
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(pcVar3,DAT_0001aa14,4);
                                                    if (iVar2 == 0) {
                                                      FUN_00027a18(iVar13);
                                                      FUN_00014fd8(iVar13);
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(pcVar3,DAT_0001aa18,3);
                                                      if (iVar2 == 0) {
                                                        FUN_00014fd8(iVar13);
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
                                                  else {
                                                    iVar2 = strncasecmp(param_2,DAT_0001aa1c,2);
                                                    if (iVar2 == 0) {
                                                      iVar2 = strncasecmp(pcVar3,DAT_0001aa20,10);
                                                      if (iVar2 == 0) {
                                                        FUN_0002d1e4(iVar13,*(undefined4 *)
                                                                             (iVar13 + 0x16c),
                                                                     DAT_0001aa24);
                                                        FUN_00014fd8(iVar13);
                                                      }
                                                      else {
                                                        iVar2 = strncasecmp(pcVar3,DAT_0001a9c0,4);
                                                        if (iVar2 == 0) {
                                                          FUN_0003e1e4(0,DAT_0001a994,DAT_0001a998,
                                                                       0x980,DAT_0001aa28);
                                                          FUN_0002daa0(iVar13,DAT_0001aa1c);
                                                          FUN_00014fd8(iVar13);
                                                        }
                                                        else {
                                                          iVar2 = strncasecmp(pcVar3,DAT_0001a9c4,4)
                                                          ;
                                                          if (iVar2 == 0) {
                                                            FUN_0002de68(iVar13,DAT_0001aa1c,
                                                                         pcVar3 + 5);
                                                            FUN_00014fd8(iVar13);
                                                          }
                                                          else {
                                                            iVar2 = strncasecmp(pcVar3,DAT_0001a9d0,
                                                                                4);
                                                            if (iVar2 == 0) {
                                                              sprintf(acStack_3b4,DAT_0001a9dc,
                                                                      *(int *)(*param_1 + 0x2a4) + 1
                                                                      ,DAT_0001a9e0);
                                                              FUN_00040f18(acStack_3b4,DAT_0001a9d0)
                                                              ;
                                                              uVar10 = FUN_0002540c(DAT_0001aa2c,
                                                                                    *(int *)(*
                                                  param_1 + 0x2a4) + 1);
                                                  sprintf(acStack_64,DAT_0001aa30,uVar10);
                                                  FUN_00009d30(iVar13,acStack_64,0xffffffff);
                                                  FUN_00014fd8(iVar13);
                                                  }
                                                  else {
                                                    iVar2 = strncasecmp(pcVar3,DAT_0001a9e4,4);
                                                    if (iVar2 == 0) {
                                                      uVar11 = *(uint *)(iVar13 + 0x1a8) &
                                                               0xfffffffd;
                                                      *(uint *)(iVar13 + 0x1a8) = uVar11;
                                                      if (uVar11 != 0) {
                                                        FUN_00009d30(iVar13,DAT_0001aa34,0xffffffff)
                                                        ;
                                                      }
                                                      FUN_00014fd8(iVar13);
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(pcVar3,DAT_0001a96c,6);
                                                      if (iVar2 == 0) {
                                                        FUN_00014fd8(iVar13);
                                                      }
                                                      else {
                                                        iVar2 = strncasecmp(pcVar3,DAT_0001a9f4,7);
                                                        if (iVar2 == 0) {
                                                          FUN_00014fd8(iVar13);
                                                          FUN_00009d30(iVar13,DAT_0001aa38,
                                                                       0xffffffff);
                                                          FUN_00009d30(iVar13,DAT_0001aa3c,
                                                                       0xffffffff);
                                                        }
                                                        else {
                                                          iVar2 = strncasecmp(pcVar3,DAT_0001a9f8,7)
                                                          ;
                                                          if (iVar2 == 0) {
                                                            FUN_00014fd8(iVar13);
                                                            if ((*(int *)(iVar13 + 600) != 0) &&
                                                               (*DAT_0001aa40 == 2)) {
                                                              *(undefined1 *)(iVar13 + 0x194) = 2;
                                                            }
                                                          }
                                                          else {
                                                            iVar2 = strncasecmp(pcVar3,DAT_0001a974,
                                                                                4);
                                                            if (iVar2 == 0) {
                                                              FUN_00014fd8(iVar13);
                                                            }
                                                            else {
                                                              iVar2 = strncasecmp(pcVar3,
                                                  DAT_0001a9b8,6);
                                                  if (iVar2 != 0) {
                                                    iVar2 = strncasecmp(pcVar3,DAT_0001aa04,4);
                                                    if (iVar2 == 0) {
                                                      FUN_00014fd8(iVar13);
                                                      iVar2 = *(int *)(iVar13 + 0x198) + -1;
                                                      *(int *)(iVar13 + 0x198) = iVar2;
                                                      if (-1 < iVar2) {
                                                        puVar8 = *(undefined4 **)(iVar13 + 0x150);
                                                        *puVar8 = DAT_0001aa08;
                                                        FUN_00041600(puVar8,1);
                                                      }
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(pcVar3,DAT_0001aa10,5);
                                                      if (iVar2 == 0) {
                                                        *(undefined1 *)(iVar13 + 0x1f8) = 0;
                                                        FUN_00014fd8(iVar13);
                                                      }
                                                      else {
                                                        FUN_00014fd8(iVar13);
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
                                                  else {
                                                    iVar2 = strncasecmp(param_2,DAT_0001a978,5);
                                                    if (iVar2 == 0) {
                                                      iVar2 = strncasecmp(pcVar3,DAT_0001aa44,6);
                                                      if (iVar2 == 0) {
                                                        FUN_00014fd8(iVar13);
                                                        FUN_0000d488(*(undefined4 *)(iVar13 + 0x178)
                                                                     ,param_2);
                                                      }
                                                      else {
                                                        iVar2 = strncasecmp(pcVar3,DAT_0001aa48,6);
                                                        if (iVar2 == 0) {
                                                          FUN_00014fd8(iVar13);
                                                          FUN_0000d878(*(undefined4 *)
                                                                        (iVar13 + 0x178),param_2);
                                                        }
                                                        else {
                                                          iVar2 = strncasecmp(pcVar3,DAT_0001aa4c,6)
                                                          ;
                                                          if (iVar2 == 0) {
                                                            FUN_00014fd8(iVar13);
                                                            FUN_0000d948(*(undefined4 *)
                                                                          (iVar13 + 0x178),param_2);
                                                          }
                                                        }
                                                      }
                                                    }
                                                    else {
                                                      iVar2 = strncasecmp(pcVar3,DAT_0001aa50,4);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_0002cf5c(iVar13,param_2);
                                                        if (-1 < iVar2) {
                                                          FUN_00014fd8(iVar13);
                                                        }
                                                      }
                                                      else {
                                                        iVar2 = strncmp(param_2,DAT_0001aa54,6);
                                                        if ((iVar2 == 0) ||
                                                           (iVar2 = strncmp(param_2,DAT_0001aa58,8),
                                                           iVar2 == 0)) {
                                                          *(undefined4 *)(iVar13 + 0x19c) = 1;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    sprintf(acStack_364,DAT_0001897c,
                                                            *(int *)(*param_1 + 0x2a4) + 1,
                                                            DAT_0001891c);
                                                    FUN_00040f18(acStack_364,param_2 + 10);
                                                    iVar2 = strcmp(param_2 + 10,DAT_00018920);
                                                    if (iVar2 == 0) {
                                                      *DAT_00018924 = 1;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    if ((*DAT_00018938 < *DAT_00018934) ||
                                                       (*DAT_00018934 ==
                                                        *(int *)(iVar14 + 0x2a4) + 1)) {
                                                      FUN_0003e1e4(0,DAT_00018968,DAT_0001896c,
                                                                   DAT_000188cc,DAT_000188c8,
                                                                   *(int *)(iVar14 + 0x2a4) + 1);
                                                    }
                                                    FUN_0002512c(iVar14,DAT_000188d8,2);
                                                    FUN_0002512c(iVar14,DAT_000188dc,3);
                                                    sprintf(acStack_184,DAT_0001897c,
                                                            *(int *)(*param_1 + 0x2a4) + 1,
                                                            DAT_000188e0);
                                                    FUN_00040f18(acStack_184,DAT_000188e4);
                                                    sprintf(acStack_1a4,DAT_0001897c,
                                                            *(int *)(*param_1 + 0x2a4) + 1,
                                                            DAT_000188e8);
                                                    FUN_00040f18(acStack_1a4,DAT_000188f4);
                                                    sprintf(acStack_1c4,DAT_0001897c,
                                                            *(int *)(*param_1 + 0x2a4) + 1,
                                                            DAT_000188ec);
                                                    FUN_00040f18(acStack_1c4,DAT_000188f4);
                                                    sprintf(acStack_1e4,DAT_0001897c,
                                                            *(int *)(*param_1 + 0x2a4) + 1,
                                                            DAT_000188f0);
                                                    FUN_00040f18(acStack_1e4,DAT_000188f4);
                                                    sprintf(acStack_204,DAT_0001897c,
                                                            *(int *)(*param_1 + 0x2a4) + 1,
                                                            DAT_000188f8);
                                                    FUN_00040f18(acStack_204,DAT_00018900);
                                                    sprintf(acStack_224,DAT_0001897c,
                                                            *(int *)(*param_1 + 0x2a4) + 1,
                                                            DAT_000188fc);
                                                    FUN_00040f18(acStack_224,DAT_00018900);
                                                    sprintf(acStack_244,DAT_00018904,
                                                            *(int *)(iVar14 + 0x2a4) + 1);
                                                    FUN_00040f18(acStack_244,DAT_00018908);
                                                    FUN_00039e7c(*(undefined4 *)
                                                                  (*(int *)(iVar14 + 0x5c4) + 0x16c)
                                                                );
                                                    sprintf(acStack_264,DAT_0001897c,
                                                            *(int *)(*param_1 + 0x2a4) + 1,
                                                            DAT_000188d0);
                                                    FUN_00040f18(acStack_264,DAT_000188f4);
                                                    memset((void *)(iVar13 + 0x270),0,0x20);
                                                    *(undefined4 *)(iVar13 + 0x960) = 0;
                                                    *(undefined4 *)(iVar13 + 0x1a4) = 0xffffffff;
                                                    *(undefined4 *)(iVar13 + 0x1ac) = 0;
                                                    *(undefined4 *)(iVar13 + 0x950) = 0;
                                                    if (*(char *)(iVar13 + 0x262) != '\0') {
                                                      FUN_00041600(*(undefined4 *)(iVar13 + 0x17c));
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pcVar3 = param_2 + 7;
                                                    iVar2 = FUN_00017504(pcVar3);
                                                    if (iVar2 < 0) {
                                                      return;
                                                    }
                                                    sprintf(acStack_164,DAT_0001897c,
                                                            *(int *)(*param_1 + 0x2a4) + 1,
                                                            DAT_000188d0);
                                                    FUN_00040f18(acStack_164,pcVar3);
                                                    FUN_00025d08(iVar14,DAT_00018898,pcVar3);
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
                                                goto LAB_0001a820;
                                              }
                                              sscanf(param_2 + 6,DAT_00018960,&local_3d0);
                                              if (*DAT_000187d4 != 0) {
                                                return;
                                              }
                                              uVar10 = *(undefined4 *)(iVar13 + 0x16c);
                                            }
                                            FUN_00035ab0(iVar13,uVar10,local_3d0);
                                            return;
                                          }
                                          FUN_00017498(iVar14,param_2);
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
LAB_0001a820:
  if (param_1[0x225] == 0) {
    if (param_1[0x226] != 0) {
      param_1[0x226] = 0;
      local_3e4 = -1;
      local_3e8 = 0xffffffff;
      FUN_0003250c(param_2,&local_3e4,&local_3e8,acStack_384,iVar13);
      if (local_3e4 == 0x30) {
        local_3e4 = 0;
      }
      if ((param_1[0x228] != 0) && (*DAT_0001aaa0 == 0)) {
        FUN_00009db4(iVar13,DAT_0001aaa4,0xffffffff,DAT_0001aa14,0);
      }
      param_1[0x228] = 0;
      FUN_0003a46c(*(undefined4 *)(iVar13 + 0x16c),local_3e8,acStack_384,local_3e4);
      FUN_00035000(iVar13,local_3e8,local_3e4,acStack_384);
    }
  }
  else {
    param_1[0x225] = 0;
    FUN_0003253c(param_2,param_1 + 0x22a);
    if ((param_1[0x228] != 0) && (*DAT_0001aaa0 == 0)) {
      FUN_00009db4(iVar13,DAT_0001aaa4,0xffffffff,DAT_0001aa14,0);
    }
    param_1[0x228] = 0;
    FUN_00014828(iVar14,param_1 + 0x22a,param_1[0x227]);
    param_1[0x227] = 0;
  }
  FUN_0003b0d4(iVar13,DAT_0001aaa8,0);
  thunk_FUN_0004137c(*(undefined4 *)(iVar13 + 0x120));
  return;
}


