/* 000150ac FUN_000150ac */

void FUN_000150ac(char *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  size_t sVar9;
  long lVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char acStack_128 [260];
  
  FUN_000520dc(0,DAT_000160b0,DAT_000160b4,DAT_000160b8,DAT_000160ac,param_1);
  iVar5 = strncmp(param_1,DAT_000160bc,7);
  if ((iVar5 == 0) || (iVar5 = strncmp(param_1,DAT_000160c0,6), iVar5 == 0)) {
    FUN_0000fd50(DAT_000160c4);
    piVar1 = DAT_000160c8;
    for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
      iVar6 = FUN_00022d38(iVar5);
      if (iVar6 != 0) {
        FUN_0004de34(iVar6,DAT_000160c0,0);
        *(undefined4 *)(iVar6 + 0x2b0) = 0;
        snprintf(acStack_128,0x20,DAT_000160cc,iVar5);
        FUN_00054b2c(acStack_128,DAT_000160d0);
      }
    }
    return;
  }
  iVar5 = strncmp(param_1,DAT_000160d4,4);
  if (iVar5 == 0) {
    FUN_0000fd50(DAT_000160c4);
    piVar1 = DAT_000160c8;
    for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
      iVar6 = FUN_00022d38(iVar5);
      if (iVar6 != 0) {
        FUN_0004de34(iVar6,DAT_000160d4,0);
      }
    }
    return;
  }
  iVar5 = strncmp(param_1,DAT_000160d8,4);
  if (iVar5 == 0) {
    FUN_0000fd50(DAT_000160c4);
    piVar1 = DAT_000160c8;
    for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
      iVar6 = FUN_00022d38(iVar5);
      if (iVar6 != 0) {
        iVar6 = *(int *)(iVar6 + 0x60c);
        uVar7 = FUN_0004d7d8();
        *(undefined4 *)(iVar6 + 0x160) = uVar7;
      }
    }
    return;
  }
  iVar5 = strncasecmp(param_1,DAT_000160dc,2);
  if (iVar5 != 0) {
    iVar5 = strncasecmp(param_1,DAT_00016104,0x11);
    piVar1 = DAT_000160c8;
    if (iVar5 == 0) {
      for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
        iVar6 = FUN_00022d38(iVar5);
        if (iVar6 != 0) {
          FUN_00016a98(*(undefined4 *)(iVar6 + 0x2a8));
          FUN_00046690(*(undefined4 *)(iVar6 + 0x298),0);
        }
      }
      return;
    }
    iVar5 = strncasecmp(param_1,DAT_00016108,0xd);
    if (iVar5 == 0) {
      iVar5 = atoi(param_1 + 0xd);
      iVar5 = FUN_00022d38(iVar5 + -1);
      if (iVar5 == 0) {
        return;
      }
      FUN_00016a98(*(undefined4 *)(iVar5 + 0x2a8));
      FUN_00046690(*(undefined4 *)(iVar5 + 0x298),0);
      return;
    }
    iVar5 = strncasecmp(param_1,DAT_0001610c,9);
    if (iVar5 == 0) {
      iVar5 = atoi(param_1 + 9);
      iVar5 = FUN_00022d38(iVar5 + -1);
      if (iVar5 == 0) {
        return;
      }
      FUN_00047d14(*(undefined4 *)(iVar5 + 0x2a4));
      return;
    }
    iVar5 = strncmp(param_1,DAT_00016110,0xd);
    if (iVar5 == 0) {
      iVar5 = atoi(param_1 + 0xd);
      iVar5 = FUN_00022d38(iVar5 + -1);
      if (iVar5 == 0) {
        return;
      }
      FUN_00047d0c(*(undefined4 *)(iVar5 + 0x2a4));
      return;
    }
    iVar5 = strncasecmp(param_1,DAT_00016114,0xe);
    piVar1 = DAT_000160c8;
    if (iVar5 == 0) {
      for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
        iVar6 = FUN_00022d38(iVar5);
        if ((iVar6 != 0) && (0 < *(int *)(*(int *)(iVar6 + 0x60c) + 0x1ac))) {
          FUN_0000dc10();
        }
      }
      return;
    }
    iVar5 = strncasecmp(param_1,DAT_00016118,0xc);
    if (iVar5 != 0) {
      iVar5 = strncmp(param_1,DAT_00016128,7);
      if (iVar5 == 0) {
        iVar5 = atoi(param_1 + 7);
        iVar5 = FUN_00022d38(iVar5 + -1);
        if (iVar5 == 0) {
          return;
        }
        FUN_0004d34c();
        iVar6 = *(int *)(iVar5 + 0x60c);
        uVar7 = FUN_0004d7d8(iVar5);
        *(undefined4 *)(iVar6 + 0x160) = uVar7;
        return;
      }
      iVar5 = strncmp(param_1,DAT_0001612c,9);
      if (iVar5 != 0) {
        iVar5 = strncmp(param_1,DAT_0001613c,10);
        if (iVar5 == 0) {
          iVar5 = atoi(param_1 + 0xb);
          FUN_000520dc(0,DAT_000160b0,DAT_000160b4,DAT_00016144,DAT_00016140,iVar5);
          atoi(param_1 + 0xb);
          FUN_000478dc();
          return;
        }
        iVar5 = strncasecmp(param_1,DAT_00016148,3);
        if (iVar5 == 0) {
          iVar5 = atoi(param_1 + 3);
          iVar6 = FUN_00022d38(iVar5 + -1);
          if (iVar6 != 0) {
            if (((*DAT_0001614c == 0) || (*(int *)(*(int *)(iVar6 + 0x60c) + 0x9b0) != 0)) ||
               (*(int *)(*(int *)(iVar6 + 0x60c) + 0x268) == 0)) {
              param_1 = param_1 + 6;
              pcVar8 = param_1;
              do {
                pcVar11 = pcVar8;
                pcVar8 = pcVar11 + 1;
              } while (*pcVar11 != ' ');
              *pcVar11 = '\0';
              snprintf(acStack_128,0x20,DAT_0001615c,*(int *)(iVar6 + 0x2ac) + 1);
              FUN_000520dc(0,DAT_000160b0,DAT_000160b4,DAT_00016164,DAT_00016160,param_1,pcVar11 + 1
                           ,acStack_128);
              FUN_00054b2c(acStack_128,DAT_00016168);
              *(undefined4 *)(*(int *)(iVar6 + 0x60c) + 0x1d8) = 1;
              FUN_00055218(*(undefined4 *)(*(int *)(iVar6 + 0x60c) + 0x168));
              FUN_0000fcac(*(undefined4 *)(iVar6 + 0x60c),param_1,pcVar11 + 1);
              return;
            }
            FUN_00054b2c(acStack_128,DAT_00016150);
            snprintf(acStack_128,0x20,DAT_00016154,iVar5);
            uVar7 = DAT_00016158;
            goto LAB_0001580c;
          }
          FUN_00054b2c(acStack_128,DAT_00016150);
        }
        else {
          iVar5 = strncasecmp(param_1,DAT_00016170,4);
          if ((iVar5 != 0) && (iVar5 = strncasecmp(param_1,DAT_00016174,4), iVar5 != 0)) {
            iVar5 = strcmp(param_1,DAT_00016190);
            if (iVar5 == 0) {
              FUN_00022dbc();
              uVar7 = DAT_00016194;
            }
            else {
              iVar5 = strcmp(param_1,DAT_00016198);
              if (iVar5 != 0) {
                iVar5 = strncmp(param_1,DAT_000161a0,4);
                if (iVar5 == 0) {
                  FUN_000149ac();
                  return;
                }
                iVar5 = strncmp(param_1,DAT_000161a4,7);
                if (iVar5 == 0) {
                  FUN_00014a90();
                  return;
                }
                iVar5 = strncmp(param_1,DAT_000161a8,3);
                if (iVar5 == 0) {
                  iVar5 = atoi(param_1 + 3);
                  iVar5 = FUN_00022d38(iVar5 + -1);
                  if (iVar5 == 0) {
                    return;
                  }
                  if (*DAT_00016268 != 0) {
LAB_00016398:
                    FUN_0003869c();
                    return;
                  }
                  iVar5 = *(int *)(iVar5 + 0x60c);
                }
                else {
                  iVar5 = strncmp(param_1,DAT_000161ac,6);
                  piVar4 = DAT_000161b4;
                  piVar3 = DAT_000161b0;
                  piVar2 = DAT_0001614c;
                  piVar1 = DAT_000160c8;
                  if (iVar5 == 0) {
                    for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
                      iVar6 = FUN_00022d38(iVar5);
                      if (iVar6 != 0) {
                        uVar7 = *(undefined4 *)(iVar6 + 0x60c);
                        FUN_0000afc0(uVar7);
                        if (*piVar3 == 0) {
                          FUN_00009da8(uVar7,DAT_000161c0,0xffffffff,DAT_000161c4,0,0xffffffff);
                        }
                        else {
                          if ((*piVar4 == 0) && (*piVar2 == 0)) {
                            FUN_00009d44(uVar7,DAT_000161b8,0xffffffff);
                          }
                          FUN_00009d44(uVar7,DAT_000161bc,0xffffffff);
                        }
                        FUN_0000a390(*(undefined4 *)(iVar6 + 0x60c));
                      }
                    }
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_000161c8,6);
                  piVar4 = DAT_000161b4;
                  piVar3 = DAT_000161b0;
                  piVar2 = DAT_0001614c;
                  piVar1 = DAT_000160c8;
                  if (iVar5 == 0) {
                    for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
                      iVar6 = FUN_00022d38(iVar5);
                      if (iVar6 != 0) {
                        uVar15 = *(undefined4 *)(iVar6 + 0x60c);
                        FUN_0000afc0(uVar15);
                        uVar7 = DAT_000161cc;
                        if (((*piVar3 != 0) && (uVar7 = DAT_000161d4, *piVar4 == 0)) &&
                           (*piVar2 == 0)) {
                          FUN_00009d44(uVar15,DAT_000161d0,0xffffffff);
                          uVar7 = DAT_000161d4;
                        }
                        FUN_00009d44(uVar15,uVar7,0xffffffff);
                        FUN_0000a390(*(undefined4 *)(iVar6 + 0x60c));
                      }
                    }
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_000161d8,6);
                  piVar1 = DAT_000160c8;
                  if (iVar5 == 0) {
                    for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
                      iVar6 = FUN_00022d38(iVar5);
                      if (iVar6 != 0) {
                        FUN_0004de34(*(undefined4 *)(iVar6 + 0x60c),DAT_0001626c,0);
                      }
                    }
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_000161dc,0xc);
                  if (iVar5 == 0) {
                    FUN_0001495c();
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_000161e0,8);
                  if (iVar5 == 0) {
                    iVar5 = atoi(param_1 + 8);
                    FUN_00022ee8();
                    if (iVar5 == 0) {
                      *DAT_000161e4 = 0;
                      return;
                    }
                    if (iVar5 != 1) {
                      puVar14 = DAT_000161ec;
                      if ((((iVar5 != 2) && (puVar14 = DAT_000161f0, iVar5 != 3)) &&
                          ((puVar14 = DAT_000161f4, iVar5 != 4 &&
                           ((puVar14 = DAT_000161f8, iVar5 != 5 &&
                            (puVar14 = DAT_000161fc, iVar5 != 6)))))) &&
                         (puVar14 = DAT_00016200, iVar5 != 7)) {
                        return;
                      }
                      *puVar14 = 0;
                      return;
                    }
                    *DAT_000161e8 = 0;
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_00016204,7);
                  if (iVar5 == 0) {
                    lVar10 = strtol(param_1 + 7,(char **)0x0,0);
                    FUN_000520dc(0,DAT_000160b0,DAT_000160b4,DAT_0001620c,DAT_00016208,lVar10);
                    FUN_00022ef0(lVar10);
                    /* WARNING: Subroutine does not return */
                    exit(0);
                  }
                  iVar5 = strncmp(param_1,DAT_00016210,4);
                  if (iVar5 == 0) {
                    pcVar8 = strchr(param_1 + 4,0x20);
                    if (pcVar8 == (char *)0x0) {
                      return;
                    }
                    *pcVar8 = '\0';
                    iVar5 = atoi(param_1 + 4);
                    iVar5 = FUN_00022d38(iVar5 + -1);
                    if (iVar5 == 0) {
                      return;
                    }
                    FUN_000119fc(iVar5,pcVar8 + 1);
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_00016214,3);
                  if (iVar5 == 0) {
                    if ((*DAT_00016218 == 0) && (*DAT_000161b4 == 0)) {
                      return;
                    }
                    pcVar8 = strchr(param_1 + 3,0x20);
                    if (pcVar8 == (char *)0x0) {
                      return;
                    }
                    *pcVar8 = '\0';
                    pcVar11 = strchr(pcVar8 + 1,0x20);
                    if (pcVar11 == (char *)0x0) {
                      return;
                    }
                    *pcVar11 = '\0';
                    iVar5 = atoi(param_1 + 3);
                    FUN_000520dc(0,DAT_000160b0,DAT_000160b4,DAT_00016220,DAT_0001621c,iVar5);
                    iVar5 = FUN_00022d38(iVar5 + -1);
                    if (iVar5 == 0) {
                      return;
                    }
                    FUN_00034cc8(*(undefined4 *)(iVar5 + 0x60c),pcVar8 + 1,pcVar11 + 1);
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_00016224,6);
                  if ((iVar5 == 0) || (iVar5 = strncmp(param_1,DAT_00016228,6), iVar5 == 0)) {
                    iVar6 = atoi(param_1 + 6);
                    iVar6 = FUN_00022d38(iVar6 + -1);
                    FUN_000192fc(*(undefined4 *)(iVar6 + 0x60c),iVar5,1);
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_0001622c,9);
                  if (iVar5 == 0) {
                    FUN_00014740(param_1 + 10);
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_00016230,0xd);
                  if (iVar5 == 0) {
                    iVar5 = atoi(param_1 + 0xe);
                    *(int *)(DAT_00016234 + 0xa0) = iVar5;
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_00016238,9);
                  if (iVar5 == 0) {
                    iVar5 = FUN_00022d38();
                    if (iVar5 == 0) {
                      return;
                    }
                    sVar9 = strlen(param_1);
                    FUN_000310d4(iVar5,param_1,sVar9);
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_0001623c,9);
                  if (iVar5 == 0) {
                    iVar5 = FUN_00022d38();
                    if (iVar5 == 0) {
                      return;
                    }
                    sVar9 = strlen(param_1);
                    FUN_0003129c(iVar5,param_1 + 4,sVar9 - 4);
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_00016240,0xb);
                  if (iVar5 == 0) {
                    iVar5 = atoi(param_1 + 0xc);
                    *(int *)(DAT_00016234 + 0xa4) = iVar5;
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_00016244,0xc);
                  if (iVar5 == 0) {
                    iVar5 = atoi(param_1 + 0xd);
                    *(int *)(DAT_00016234 + 0xa8) = iVar5;
                    return;
                  }
                  iVar5 = strncasecmp(param_1,DAT_00016248,0xd);
                  if (iVar5 == 0) {
                    atoi(param_1 + 0xd);
                    FUN_00013570();
                    return;
                  }
                  iVar5 = strncasecmp(param_1,DAT_0001624c,8);
                  if (iVar5 == 0) {
                    FUN_0002315c();
                    return;
                  }
                  iVar5 = strncasecmp(param_1,DAT_00016250,6);
                  if (iVar5 == 0) {
                    FUN_00012228();
                    return;
                  }
                  iVar5 = strncasecmp(param_1,DAT_00016254,9);
                  if (iVar5 == 0) {
                    pcVar8 = strchr(param_1,0x20);
                    if (pcVar8 == (char *)0x0) {
                      pcVar11 = (char *)0x0;
                    }
                    else {
                      pcVar11 = pcVar8 + 1;
                    }
                    while( true ) {
                      pcVar12 = pcVar8;
                      if (*pcVar12 == '\0') break;
                      pcVar8 = pcVar12 + 1;
                      if (*pcVar12 == ' ') {
                        *pcVar12 = '\0';
                      }
                    }
                    iVar5 = atoi(param_1 + 9);
                    FUN_0000ce2c(iVar5,pcVar11);
                    return;
                  }
                  iVar5 = strncasecmp(param_1,DAT_00016258,9);
                  if (iVar5 == 0) {
                    iVar5 = atoi(param_1 + 9);
                    piVar1 = DAT_00016298;
                    if (iVar5 == 0) {
                      for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
                        iVar6 = FUN_00022d38(iVar5);
                        FUN_000122b0(*(undefined4 *)(iVar6 + 0x60c));
                      }
                      return;
                    }
                    iVar5 = FUN_00022d38(iVar5 + -1);
                    if (iVar5 == 0) {
                      return;
                    }
                    FUN_000122b0(*(undefined4 *)(iVar5 + 0x60c));
                    return;
                  }
                  iVar5 = strncasecmp(param_1,DAT_0001625c,3);
                  if (iVar5 == 0) {
                    FUN_00014d30(param_1 + 3);
                    return;
                  }
                  iVar5 = strncasecmp(param_1,DAT_00016260,0xb);
                  if (iVar5 == 0) {
                    FUN_0001375c(param_1 + 0xb);
                    return;
                  }
                  iVar5 = strncmp(param_1,DAT_00016264,4);
                  if (iVar5 != 0) {
                    iVar5 = strncmp(param_1,DAT_00016270,5);
                    if (iVar5 == 0) {
                      pcVar8 = strchr(param_1 + 5,0x2c);
                      if (pcVar8 == (char *)0x0) {
                        return;
                      }
                      *pcVar8 = '\0';
                      iVar6 = atoi(param_1 + 5);
                      iVar5 = atoi(pcVar8 + 1);
                      uVar7 = 0;
                    }
                    else {
                      iVar5 = strncmp(param_1,DAT_00016274,5);
                      if (iVar5 != 0) {
                        iVar5 = strncmp(param_1,DAT_00016278,3);
                        if (iVar5 == 0) {
                          iVar5 = FUN_00022d38();
                          iVar6 = *(int *)(iVar5 + 0x61c);
                          memset((void *)(iVar6 + 0x8b0),0,DAT_0001627c);
                          FUN_000445ec(param_1 + 3,(void *)(iVar6 + 0x8b0));
                          FUN_00019cec(iVar5,iVar6 + 0x8c0,iVar6 + 0x91e,0);
                          return;
                        }
                        iVar5 = strncmp(param_1,DAT_00016280,4);
                        if (iVar5 == 0) {
                          FUN_00014890(param_1 + 4);
                          return;
                        }
                        iVar5 = strncmp(param_1,DAT_00016284,4);
                        piVar1 = DAT_00016298;
                        if (iVar5 == 0) {
                          for (iVar5 = 0; piVar2 = DAT_00016298, iVar5 < *piVar1; iVar5 = iVar5 + 1)
                          {
                            FUN_00022df0(iVar5,DAT_00016288,0);
                          }
                          for (iVar5 = 0; iVar5 < *piVar2; iVar5 = iVar5 + 1) {
                            FUN_00022d38(iVar5);
                            FUN_000263b8();
                          }
                          return;
                        }
                        iVar5 = strncmp(param_1,DAT_0001628c,4);
                        piVar1 = DAT_00016298;
                        if (iVar5 != 0) {
                          iVar5 = strncasecmp(param_1,DAT_00016290,10);
                          if (iVar5 == 0) {
                            FUN_0003a7b4();
                            return;
                          }
                          iVar5 = strncasecmp(param_1,DAT_00016294,8);
                          piVar1 = DAT_00016298;
                          if (iVar5 != 0) {
                            return;
                          }
                          for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
                            iVar6 = FUN_00022d38(iVar5);
                            iVar13 = atoi(param_1 + 8);
                            FUN_0003a27c(*(undefined4 *)(iVar6 + 0x60c),iVar13);
                          }
                          return;
                        }
                        for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
                          uVar7 = FUN_00022d38(iVar5);
                          FUN_00026298(uVar7,1);
                        }
                        return;
                      }
                      pcVar8 = strchr(param_1 + 5,0x2c);
                      if (pcVar8 == (char *)0x0) {
                        return;
                      }
                      *pcVar8 = '\0';
                      iVar6 = atoi(param_1 + 5);
                      iVar5 = atoi(pcVar8 + 1);
                      uVar7 = 1;
                    }
                    FUN_0003d610(iVar6,iVar5,uVar7);
                    return;
                  }
                  iVar5 = atoi(param_1 + 4);
                  iVar5 = FUN_00022d38(iVar5 + -1);
                  if (iVar5 == 0) {
                    return;
                  }
                  iVar5 = *(int *)(iVar5 + 0x60c);
                  iVar6 = *DAT_00016268;
                  *(undefined4 *)(iVar5 + 0x264) = 0;
                  if (iVar6 != 0) goto LAB_00016398;
                }
                FUN_0004de34(iVar5,DAT_0001626c);
                return;
              }
              FUN_00022dbc();
              uVar7 = DAT_0001619c;
            }
            FUN_00022d54(0xffffffff,uVar7,0);
            return;
          }
          iVar5 = atoi(param_1 + 4);
          iVar6 = FUN_00022d38(iVar5 + -1);
          if (iVar6 != 0) {
            snprintf(acStack_128,0x20,DAT_0001615c,*(int *)(iVar6 + 0x2ac) + 1);
            sVar9 = strlen(param_1);
            uVar7 = DAT_000160b4;
            if (param_1[sVar9 - 1] == ' ') {
              param_1[sVar9 - 1] = '\0';
            }
            FUN_000520dc(0,DAT_000160b0,uVar7,DAT_0001617c,DAT_00016178,param_1 + 7,acStack_128);
            FUN_00054b2c(acStack_128,DAT_00016168);
            *(undefined4 *)(*(int *)(iVar6 + 0x60c) + 0x1dc) = 1;
            FUN_00055218(*(undefined4 *)(*(int *)(iVar6 + 0x60c) + 0x168));
            if (0xf < *(int *)(iVar6 + 0x2ac)) {
              FUN_00009d44(*(undefined4 *)(iVar6 + 0x60c),DAT_00016180,DAT_00016184);
            }
            iVar5 = strncasecmp(param_1,DAT_00016170,4);
            if (iVar5 == 0) {
              FUN_0000a53c(*(undefined4 *)(iVar6 + 0x60c),param_1 + 7,0xffffffff);
              return;
            }
            uVar7 = 0xd;
            uVar16 = 0xffffffff;
            iVar5 = *(int *)(iVar6 + 0x60c);
            pcVar8 = DAT_00016188;
            uVar15 = DAT_0001618c;
            goto LAB_000153ac;
          }
          FUN_00054b2c(acStack_128,DAT_00016150);
        }
        snprintf(acStack_128,0x20,DAT_00016154,iVar5);
        uVar7 = DAT_0001616c;
LAB_0001580c:
        FUN_00054b2c(acStack_128,uVar7);
        return;
      }
      iVar5 = atoi(param_1 + 10);
      uVar7 = DAT_000160b0;
      *DAT_00016130 = iVar5;
      uVar15 = DAT_00016138;
      uVar16 = DAT_00016134;
      goto LAB_0001565c;
    }
    iVar5 = atoi(param_1 + 0xc);
    iVar5 = FUN_00022d38(iVar5 + -1);
    if (iVar5 == 0) {
      return;
    }
    iVar5 = *(int *)(iVar5 + 0x60c);
    uVar7 = 0;
    pcVar8 = DAT_00016120;
    uVar15 = DAT_00016124;
    uVar16 = DAT_0001611c;
    goto LAB_000153ac;
  }
  pcVar8 = strchr(param_1,0x23);
  if (pcVar8 == (char *)0x0) {
LAB_0001527c:
    iVar6 = atoi(param_1 + 2);
    pcVar8 = (char *)0x0;
  }
  else {
    if (((byte)pcVar8[1] < 0x30) || (0x39 < (byte)pcVar8[1])) goto LAB_0001527c;
    iVar6 = atoi(pcVar8 + 1);
    *pcVar8 = '\0';
  }
  FUN_000520dc(0,DAT_000160b0,DAT_000160b4,0x7e0,DAT_000160e0,iVar6);
  iVar5 = FUN_00022d38(iVar6 + -1);
  if (iVar5 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar5 + 0x60c);
  if (pcVar8 == (char *)0x0) {
    if (iVar6 < 10) {
      param_1 = param_1 + 3;
    }
    else {
      param_1 = param_1 + 4;
    }
  }
  else {
    param_1 = param_1 + 2;
  }
  iVar6 = strncmp(param_1,DAT_000160e4,6);
  if (iVar6 == 0) {
    pcVar8 = strchr(param_1,0x20);
    if (pcVar8 == (char *)0x0) {
      return;
    }
    *pcVar8 = '\0';
    sprintf(acStack_128,DAT_000160e8,param_1);
    FUN_00009da8(iVar5,acStack_128,500,0,0xd,DAT_000160ec);
    *(undefined4 *)(iVar5 + 0x1a0) = 3;
    uVar7 = 0x1a;
    pcVar8 = pcVar8 + 1;
    uVar15 = DAT_000160f0;
    uVar16 = 0xffffffff;
  }
  else {
    iVar6 = strncmp(param_1,DAT_000160f4,5);
    if (iVar6 != 0) {
      sprintf(acStack_128,DAT_000160e8,param_1);
      FUN_00009d44(iVar5,acStack_128,0xffffffff);
      if (*(char *)(iVar5 + 0x270) == '\0') {
        return;
      }
      iVar5 = *(int *)(*(int *)(iVar5 + 0x10c) + 0x2ac) + 1;
      uVar7 = DAT_000160b0;
      uVar15 = DAT_00016100;
      uVar16 = DAT_000160fc;
LAB_0001565c:
      FUN_000520dc(0,uVar7,DAT_000160b4,uVar15,uVar16,iVar5);
      return;
    }
    sprintf(acStack_128,DAT_000160e8,param_1);
    uVar7 = 0;
    pcVar8 = acStack_128;
    uVar15 = DAT_000160f8;
    uVar16 = 0xffffffff;
  }
LAB_000153ac:
  FUN_00009da8(iVar5,pcVar8,0xffffffff,uVar15,uVar7,uVar16);
  return;
}


