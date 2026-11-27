
void FUN_0001dbec(int *param_1,char *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  char *pcVar18;
  byte *pbVar19;
  bool bVar20;
  char acStack_478 [1024];
  char acStack_78 [64];
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  iVar15 = *param_1;
  iVar14 = *(int *)(iVar15 + 0x60c);
  if (param_3 == 0) {
    return;
  }
  bVar20 = param_3 == 1;
  if (param_3 < 2) {
    bVar20 = param_1[0x226] == 0;
  }
  if (bVar20) {
    return;
  }
  iVar16 = 0;
  FUN_0004530c(iVar15);
  if (*(char *)(iVar15 + 0x5dd) != '\0') {
    if (((*DAT_0001ebfc == 0) || (param_1[0x226] != 1)) || (param_1[0x22e] == 1)) {
      iVar16 = *(int *)(*param_1 + 0x2ac);
      uVar11 = DAT_0001ec14;
      pcVar3 = param_2;
    }
    else {
      memset(acStack_478,0,0x400);
      for (; iVar16 < param_3; iVar16 = iVar16 + 1) {
        sVar5 = strlen(acStack_478);
        sprintf(acStack_478 + sVar5,DAT_0001ec00 /* "%02X" */,(uint)(byte)param_2[iVar16]);
      }
      iVar16 = *(int *)(*param_1 + 0x2ac);
      uVar11 = DAT_0001ec10;
      pcVar3 = acStack_478;
    }
    FUN_000520dc(0,DAT_0001ec08 /* "parse_tty_info" */,DAT_0001ec0c /* "console.c" */,uVar11,DAT_0001ec04 /* "ttyS%d:len=%d %s" */,iVar16 + 1,param_3,pcVar3);
  }
  iVar16 = strncasecmp(param_2,DAT_0001ec18 /* "+SIMDATA" */,8);
  if (iVar16 == 0) {
    FUN_00018bfc(iVar15,param_2,param_3);
    return;
  }
  iVar16 = strncasecmp(param_2,DAT_0001ec1c /* "+SIMRESET" */,9);
  if (iVar16 == 0) {
    FUN_00009d44(iVar14,DAT_0001ec20 /* "ATE0" */,0xffffffff);
    FUN_00018bfc(iVar15,param_2,param_3);
    piVar2 = DAT_0001ec24;
    if (*(int *)(iVar14 + 0x91c) != 2) {
      return;
    }
    *(undefined4 *)(iVar14 + 0x91c) = 0;
    if (*piVar2 != 0) {
      return;
    }
    if (*(char *)(iVar14 + 0x19d) != '\0') {
      return;
    }
    uVar11 = 2000;
    pcVar3 = DAT_0001ec28 /* "AT+GTSET=\"SIMPIPE\",1" */;
    goto LAB_0002052c;
  }
  iVar16 = strncasecmp(param_2,DAT_0001ec2c /* "AT+SIMDATA" */,10);
  if (iVar16 == 0) {
    return;
  }
  if (*DAT_0001ec30 != 0) {
    if ((*(int *)(iVar14 + 0x9b4) == 1) &&
       (iVar16 = strncasecmp(param_2,DAT_0001ec34,2), iVar16 == 0)) {
      *(undefined4 *)(iVar14 + 0x9b4) = 0;
      return;
    }
    iVar16 = strncasecmp(param_2,DAT_0001ec38 /* "+CME ERROR: 999" */,0xf);
    if (iVar16 == 0) {
      FUN_00009d44(iVar14,DAT_0001ec3c,DAT_0001edbc);
    }
    else {
      iVar16 = strncasecmp(param_2,DAT_0001ec40 /* "+CME ERROR: Cond" */,0x10);
      if (iVar16 == 0) {
        FUN_00016cfc(iVar15,DAT_0001ec44 /* "GSM drop" */,DAT_0001ec48);
        FUN_000397fc(iVar15,DAT_0001ec4c /* "GSMOutCall" */,0);
        FUN_0004de34(iVar15,DAT_0001edb8 /* "GSMDropCall" */,0);
        uVar11 = *(undefined4 *)(iVar15 + 0x6b8);
        goto LAB_00022794;
      }
    }
  }
  *(undefined4 *)(*(int *)(iVar15 + 0x61c) + DAT_0001ec50) = 0;
  *(undefined4 *)(*(int *)(iVar15 + 0x60c) + 0x990) = 0;
  thunk_FUN_00054f38(*(undefined4 *)(*(int *)(iVar15 + 0x61c) + 4));
  iVar16 = strncasecmp(param_2,DAT_0001ec54 /* "RINGBACK" */,8);
  uVar11 = DAT_0001ec58 /* "GSMAlerting" */;
  if (iVar16 == 0) {
    uVar9 = DAT_0001ec5c /* "LTEAlerting" */;
    if (*DAT_0001ee58 == 0) {
      uVar9 = DAT_0001ec58 /* "GSMAlerting" */;
    }
    FUN_0004de34(iVar15,uVar9,0);
    FUN_000397fc(iVar15,uVar11,0);
    FUN_0001b43c(iVar15);
    if (0 < *DAT_0001ec60) {
      FUN_00055218(*(undefined4 *)(iVar14 + 0x150),0xffffffff);
    }
  }
  else {
    iVar16 = strncasecmp(param_2,DAT_0001ec64 /* "RING" */,4);
    if ((iVar16 == 0) || (iVar16 = strcasecmp(param_2,DAT_0001ec68 /* "+CRING" */), iVar16 == 0)) {
      iVar16 = FUN_00031434(iVar15);
      if (iVar16 != 0) {
        pcVar3 = (char *)FUN_00054aa0(DAT_0001edb4 /* "GSM_DISIN_HDL_IGN" */);
        if ((pcVar3 != (char *)0x0) && (iVar14 = strcmp(pcVar3,DAT_0001ee78), iVar14 == 0)) {
          return;
        }
        FUN_0004de34(iVar15,DAT_0001edb8 /* "GSMDropCall" */,0);
        uVar11 = DAT_0001edc4 /* "AT+CHUP" */;
        if (*DAT_0001ee58 == 0) {
          uVar11 = DAT_0001edc0 /* "ATH" */;
        }
        FUN_0000a4c4(*(undefined4 *)(iVar15 + 0x60c),uVar11,0xffffffff,DAT_0001edc0 /* "ATH" */,DAT_0001edbc);
        return;
      }
      if ((*DAT_0001ebfc != 0) && (*(int *)(iVar15 + 0x6d8) == 0)) {
        FUN_000397fc(iVar15,DAT_0001edd4 /* "GSMIncoming" */,0);
        FUN_0004de34(iVar15,DAT_0001edd4 /* "GSMIncoming" */,0);
      }
      FUN_0004de34(iVar15,DAT_0001ec6c /* "GSMRinging" */,0);
    }
    else {
      iVar16 = strncasecmp(param_2,DAT_0001ec70 /* "VOICE" */,5);
      if ((iVar16 == 0) &&
         (iVar16 = strncmp(DAT_0001ec74 /* "+CUSD" */,*(char **)(iVar14 + 0x188),5), iVar16 != 0)) {
        FUN_000397fc(iVar15,DAT_0001ec78 /* "GSMInCall" */,0);
        FUN_0004de34(iVar15,DAT_0001ec7c /* "GSMInCalling" */,0);
        thunk_FUN_00054f38(*(undefined4 *)(iVar15 + 0x6b8));
        thunk_FUN_00054f38(*(undefined4 *)(iVar14 + 0x150));
      }
      else {
        iVar16 = *DAT_0001ee58;
        if ((iVar16 == 0) || (iVar4 = strncasecmp(param_2,DAT_0001ec80 /* "EC2" */,3), iVar4 != 0)) {
          iVar4 = strncasecmp(param_2,DAT_0001ec8c /* "+CGMM" */,5);
          piVar2 = DAT_0001ee04;
          if (iVar4 == 0) {
            if (*DAT_0001ec90 == 0) {
              if (*DAT_0001ec30 == 0) {
                if (iVar16 == 0) {
                  if (*DAT_0001ec24 == 0) {
                    iVar16 = strncasecmp(param_2 + 7,DAT_0001eca4 /* "MTK" */,3);
                    if (iVar16 == 0) {
                      FUN_000397fc(iVar15,DAT_0001ec84 /* "ATCGMM" */,param_2 + 7);
                    }
                    else {
                      pcVar3 = strstr(param_2,DAT_0001eca8 /* "G610" */);
                      if (pcVar3 != (char *)0x0) {
                        FUN_000397fc(iVar15,DAT_0001ec84 /* "ATCGMM" */,DAT_0001eca8 /* "G610" */);
                      }
                      pcVar3 = strstr(param_2,DAT_0001ecac /* "H330" */);
                      if (pcVar3 != (char *)0x0) {
                        FUN_000397fc(iVar15,DAT_0001ec84 /* "ATCGMM" */,DAT_0001ecac /* "H330" */);
                      }
                      pcVar3 = strstr(param_2,DAT_0001ecb0 /* "H330S" */);
                      if (pcVar3 != (char *)0x0) {
                        *DAT_0001ecb4 = 1;
                      }
                    }
                  }
                  else {
                    FUN_000397fc(iVar15,DAT_0001ec84 /* "ATCGMM" */,DAT_0001eca0 /* "M35" */);
                  }
                }
                else {
                  if ((*DAT_0001ee04 == 0) &&
                     (pcVar3 = strstr(param_2,DAT_0001ec9c /* "EC20F" */), pcVar3 != (char *)0x0)) {
                    *piVar2 = 1;
                    FUN_00054b2c(DAT_0001ec88 /* "EC20" */,DAT_0001ee78);
                  }
                  FUN_000397fc(iVar15,DAT_0001ec84 /* "ATCGMM" */,DAT_0001ec88 /* "EC20" */);
                }
              }
              else {
                FUN_000397fc(iVar15,DAT_0001ec84 /* "ATCGMM" */,DAT_0001ec98 /* "M25" */);
              }
            }
            else {
              FUN_000397fc(iVar15,DAT_0001ec84 /* "ATCGMM" */,DAT_0001ec94 /* "M26" */);
            }
          }
          else {
            iVar4 = strncasecmp(param_2,DAT_0001ecb8 /* "+GMM" */,4);
            if (iVar4 == 0) {
              iVar16 = strncasecmp(param_2 + 6,DAT_0001ecbc /* "Model 237" */,9);
              if ((iVar16 == 0) || (iVar16 = strncasecmp(param_2 + 6,DAT_0001ecc0 /* "Model237" */,8), iVar16 == 0))
              {
                FUN_000397fc(iVar15,DAT_0001ec84 /* "ATCGMM" */,DAT_0001ecc4 /* "ME200" */);
              }
            }
            else {
              iVar4 = strncasecmp(param_2,DAT_0001ecc8 /* "NO CARRIER" */,10);
              if ((((iVar4 == 0) || (iVar4 = strncasecmp(param_2,DAT_0001eccc /* "NO ANSWER" */,9), iVar4 == 0)) ||
                  (iVar4 = strncasecmp(param_2,DAT_0001ecd0 /* "BUSY" */,4), iVar4 == 0)) ||
                 ((iVar4 = strncasecmp(param_2,DAT_0001ecd4 /* "%CEND" */,5), iVar4 == 0 ||
                  (iVar4 = strncasecmp(param_2,DAT_0001ecd8 /* "$HCEND" */,6), iVar4 == 0)))) {
                FUN_00016cfc(iVar15,DAT_0001ec44 /* "GSM drop" */,DAT_0001ec48);
                if ((*(char *)(iVar14 + 0x279) == '\0') &&
                   ((*DAT_0001ec24 == 0 || (*(int *)(iVar15 + 0x5f0) == 0)))) {
                  FUN_000397fc(iVar15,DAT_0001ecdc /* "GSMNoCarrier" */,0);
                  FUN_0004de34(iVar15,DAT_0001edb8 /* "GSMDropCall" */,0);
                  thunk_FUN_00054f38(*(undefined4 *)(iVar15 + 0x6b8));
                  thunk_FUN_00054f38(*(undefined4 *)(iVar14 + 0x150));
                }
              }
              else {
                iVar4 = strncasecmp(param_2,DAT_0001ece0 /* "%CCNT" */,5);
                if ((iVar4 == 0) || (iVar4 = strncasecmp(param_2,DAT_0001ece4 /* "$HCCNT" */,6), iVar4 == 0)) {
                  FUN_000397fc(iVar15,DAT_0001ec78 /* "GSMInCall" */,0);
                  FUN_0004de34(iVar15,DAT_0001ec7c /* "GSMInCalling" */,0);
                  thunk_FUN_00054f38(*(undefined4 *)(iVar15 + 0x6b8));
                  thunk_FUN_00054f38(*(undefined4 *)(iVar14 + 0x150));
                }
                else {
                  iVar4 = strncasecmp(param_2,DAT_0001ece8 /* "+CEER" */,5);
                  if (iVar4 == 0) {
                    FUN_0001cd6c(iVar15,param_2 + 7);
                  }
                  else {
                    iVar4 = strncasecmp(param_2,DAT_0001ecec /* "+CPIN: SIM PIN2" */,0xf);
                    if ((iVar4 == 0) || (iVar4 = strncasecmp(param_2,DAT_0001ecf0 /* "+CPIN: RUIM PIN2" */,0x10), iVar4 == 0)
                       ) {
                      pcVar3 = (char *)FUN_00031390(DAT_0001ecf4 /* "L%d_GSM_PIN2" */,*(int *)(*param_1 + 0x2ac) + 1);
                      FUN_000520dc(0,DAT_0001ec08 /* "parse_tty_info" */,DAT_0001ec0c /* "console.c" */,DAT_0001ecfc,DAT_0001ecf8 /* "need a pin2!!!!!, the syscfg pin2 is:%s" */,pcVar3);
                      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
                        FUN_00045044(*(int *)(iVar15 + 0x2ac) + 1,0);
                        FUN_0004de34(iVar14,DAT_0001ed0c /* "GSMDown" */,0);
                        if (*DAT_0001ed10 == 0) {
                          iVar16 = *DAT_0001ed14;
                          if (iVar16 != 0) {
                            iVar16 = 1;
                          }
                          FUN_00032ee8(iVar15 + 0x114,*(undefined4 *)(iVar14 + 0x248),iVar16);
                        }
                      }
                      else {
                        pcVar17 = DAT_0001ed00 /* "AT+CPIN=%s" */;
                        if (*DAT_0001ebfc == 0) {
                          pcVar17 = DAT_0001ed04 /* "AT+CPIN=\"%s\"" */;
                        }
                        sprintf(acStack_478,pcVar17,pcVar3);
                        FUN_00009da8(iVar14,acStack_478,0xffffffff,DAT_0001ed08 /* "PIN" */,0,0xffffffff);
                      }
                      sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001ed18 /* "GSM_SIM" */);
                      FUN_00054b2c(acStack_78,DAT_0001ed1c /* "PIN2" */);
                    }
                    else {
                      iVar4 = strncasecmp(param_2,DAT_0001ed20 /* "+CPIN: SIM PIN" */,0xe);
                      if ((iVar4 == 0) ||
                         (iVar4 = strncasecmp(param_2,DAT_0001ed24 /* "+CPIN: RUIM PIN" */,0xf), iVar4 == 0)) {
                        sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001ed18 /* "GSM_SIM" */)
                        ;
                        FUN_00054b2c(acStack_78,DAT_0001ed08 /* "PIN" */);
                        pcVar3 = (char *)FUN_00031390(DAT_0001ed28 /* "L%d_GSM_PIN" */,*(int *)(*param_1 + 0x2ac) + 1);
                        FUN_000520dc(0,DAT_0001ec08 /* "parse_tty_info" */,DAT_0001ec0c /* "console.c" */,DAT_0001ed30,DAT_0001ed2c /* "nend a pin!!!!!, the syscfg pin is:%s" */,pcVar3);
                        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
                          FUN_00045044(*(int *)(iVar15 + 0x2ac) + 1,0);
                          FUN_0004de34(*(undefined4 *)(iVar15 + 0x60c),DAT_0001ed0c /* "GSMDown" */,0);
                          if (*DAT_0001ed10 == 0) {
                            iVar16 = *DAT_0001ed14;
                            if (iVar16 != 0) {
                              iVar16 = 1;
                            }
                            FUN_00032ee8(iVar15 + 0x114,*(undefined4 *)(iVar14 + 0x248),iVar16);
                          }
                        }
                        else {
                          pcVar17 = DAT_0001ed00 /* "AT+CPIN=%s" */;
                          if (*DAT_0001ebfc == 0) {
                            pcVar17 = DAT_0001ed04 /* "AT+CPIN=\"%s\"" */;
                          }
                          sprintf(acStack_478,pcVar17,pcVar3);
                          FUN_00009da8(iVar14,acStack_478,0xffffffff,DAT_0001ed08 /* "PIN" */,0,0xffffffff);
                        }
                        sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001ed18 /* "GSM_SIM" */)
                        ;
                        FUN_00054b2c(acStack_78,DAT_0001ed08 /* "PIN" */);
                      }
                      else {
                        iVar4 = strncasecmp(param_2,DAT_0001ed34 /* "+CPIN: SIM PUK" */,0xe);
                        if ((iVar4 == 0) ||
                           (iVar4 = strncasecmp(param_2,DAT_0001ed38 /* "+CPIN: RUIM PUK" */,0xf), iVar4 == 0)) {
                          sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,
                                  DAT_0001ed18 /* "GSM_SIM" */);
                          FUN_00054b2c(acStack_78,DAT_0001ed3c /* "PUK" */);
                        }
                        else {
                          iVar4 = strncasecmp(param_2,DAT_0001ed40 /* "+CREG" */,5);
                          if (iVar4 == 0) {
                            FUN_0001bedc(iVar15,iVar14,param_1,param_2);
                            return;
                          }
                          iVar4 = strncasecmp(param_2,DAT_0001ed44 /* "+CSQ" */,4);
                          if (iVar4 == 0) {
                            iVar14 = *param_1;
                            sscanf(param_2 + 5,DAT_0001ed48 /* "%d,%d" */,&local_34,&local_38);
                            sprintf(acStack_78,DAT_0001eda8,local_34);
                            sprintf(acStack_478,DAT_0001ef28 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,
                                    DAT_0001ed4c /* "GSM_SIGNAL" */);
                            FUN_00054b2c(acStack_478,acStack_78);
                            if (local_34 == 99) {
                              *(undefined1 *)(iVar14 + 0xfe8) = 0;
                            }
                            else if ((((local_34 < 99) &&
                                      (*(int *)(*(int *)(iVar14 + 0x60c) + 0x1ac) != 1)) &&
                                     (*(char *)(iVar14 + 0xfe8) == '\0')) &&
                                    ((iVar15 = strncmp((char *)(*(int *)(iVar14 + 0x60c) + 0x218),
                                                       DAT_0001eca8 /* "G610" */,5), iVar15 == 0 ||
                                     (*DAT_0001ee38 != 0)))) {
                              *(undefined1 *)(iVar14 + 0xfe8) = 1;
                              FUN_0003129c(iVar14,DAT_0001ed50 /* "REGSTART" */,8);
                            }
                            FUN_0003202c(iVar14,DAT_0001ed54 /* "CSQ %d" */,local_34);
                            if (*(int *)(*(int *)(iVar14 + 0x60c) + 0x240) != 0) {
                              if (((*DAT_0001ed58 == 0) || (*DAT_0001ed58 <= local_34)) ||
                                 (*(int *)(iVar14 + DAT_0001ed5c) != 0)) {
                                if (((*DAT_0001ed60 == 0) || (local_34 <= *DAT_0001ed60)) ||
                                   (*(int *)(iVar14 + DAT_0001ed5c) != 0)) goto LAB_0001e8c8;
                                uVar11 = 7;
                              }
                              else {
                                uVar11 = 6;
                              }
                              FUN_00010fe0(iVar14,3,uVar11);
                            }
LAB_0001e8c8:
                            *(char *)(*(int *)(iVar14 + 0x60c) + 0x277) = (char)local_34;
                            return;
                          }
                          if ((iVar16 != 0) &&
                             (iVar4 = strncasecmp(param_2,DAT_0001ed64 /* "+QCFG: \"ims\"" */,0xc), iVar4 == 0)) {
                            iVar14 = atoi(param_2 + 0xf);
                            sprintf(acStack_78,DAT_0001eee0 /* "L%d_%s" */,*(int *)(iVar15 + 0x2ac) + 1,
                                    DAT_0001ed68 /* "VOLTE" */);
                            pcVar3 = DAT_0001eecc;
                            if (iVar14 != 0) {
                              pcVar3 = DAT_0001ee78;
                            }
                            FUN_00054b2c(acStack_78,pcVar3);
                            return;
                          }
                          iVar4 = strncasecmp(param_2,DAT_0001ed6c /* "+CPAS" */,5);
                          if (iVar4 == 0) {
                            FUN_0001b02c(iVar15,iVar14,param_2,1);
                          }
                          else {
                            iVar4 = strncasecmp(param_2,DAT_0001ed70 /* "+QTONEDET" */,9);
                            if (iVar4 == 0) {
                              FUN_0001d7d8(iVar15,param_2 + 0xb);
                            }
                            else {
                              iVar4 = strncasecmp(param_2,DAT_0001ed74 /* "$HLCC" */,5);
                              if (iVar4 == 0) {
                                FUN_0001b02c(iVar15,iVar14,param_2,2);
                              }
                              else {
                                iVar4 = strncasecmp(param_2,DAT_0001ed78 /* "+CLCC" */,5);
                                if (iVar4 == 0) {
                                  FUN_0001b490(iVar15,iVar14,param_2);
                                }
                                else {
                                  iVar4 = strncasecmp(param_2,DAT_0001ed7c /* "^DSCI" */,5);
                                  if (iVar4 == 0) {
                                    FUN_0001b7cc(iVar15,iVar14,param_2);
                                  }
                                  else {
                                    iVar4 = strncasecmp(param_2,DAT_0001ed80 /* "+CGATT" */,6);
                                    if (iVar4 == 0) {
                                      FUN_0001d63c(iVar15,param_2 + 8);
                                    }
                                    else {
                                      iVar4 = strncasecmp(param_2,DAT_0001ed84 /* "+CGREG" */,6);
                                      if (iVar4 == 0) {
                                        FUN_0001d6a0(iVar15,param_2);
                                      }
                                      else {
                                        iVar4 = strncasecmp(param_2,DAT_0001ed88 /* "+CMTI" */,5);
                                        if (iVar4 == 0) {
                                          if (*DAT_0001edac != 0) {
                                            return;
                                          }
                                          pcVar3 = strchr(param_2,0x2c);
                                          if (pcVar3 != (char *)0x0) {
                                            do {
                                              pcVar3 = pcVar3 + 1;
                                            } while (*pcVar3 == ' ');
                                            iVar15 = atoi(pcVar3);
                                            FUN_0004877c(iVar14,*(undefined4 *)(iVar14 + 0x160),
                                                         iVar15);
                                          }
LAB_0001eb5c:
                                          param_1[0x227] = 0;
                                          return;
                                        }
                                        iVar4 = strncasecmp(param_2,DAT_0001ed8c /* "+CMT:" */,5);
                                        if (((iVar4 == 0) ||
                                            (iVar4 = strncasecmp(param_2,DAT_0001ed90 /* "%CMT" */,4), iVar4 == 0
                                            )) || (iVar4 = strncasecmp(param_2,DAT_0001ed94 /* "^HCMT" */,5),
                                                  iVar4 == 0)) {
                                          if (*DAT_0001edac != 0) {
                                            return;
                                          }
                                          FUN_0001cac8(iVar15,param_1,param_2);
                                          iVar14 = strncasecmp(param_2,DAT_0001ed94 /* "^HCMT" */,5);
                                          if (iVar14 == 0) {
                                            param_1[0x226] = 2;
                                          }
                                          goto LAB_0001eb5c;
                                        }
                                        iVar4 = strncasecmp(param_2,DAT_0001ed98 /* "+CDS:" */,5);
                                        if (((iVar4 == 0) ||
                                            (iVar4 = strncasecmp(param_2,DAT_0001ed9c /* "%CDS" */,4), iVar4 == 0
                                            )) || (iVar4 = strncasecmp(param_2,DAT_0001eda0 /* "^HCDS" */,5),
                                                  iVar4 == 0)) {
                                          if (*DAT_0001edac != 0) {
                                            return;
                                          }
                                          param_1[0x22a] = 1;
                                          iVar16 = strncasecmp(param_2,DAT_0001eda0 /* "^HCDS" */,5);
                                          piVar2 = DAT_0001ebfc;
                                          if (iVar16 == 0) {
                                            param_1[0x228] = 2;
                                            piVar2 = DAT_0001ebfc;
                                          }
                                          else {
                                            param_1[0x228] = 1;
                                          }
                                          if (*piVar2 == 0) {
                                            return;
                                          }
                                        }
                                        else {
                                          iVar4 = strncasecmp(param_2,DAT_0001eda4 /* "+CMGL" */,5);
                                          if (iVar4 == 0) {
                                            sscanf(param_2 + 6,DAT_0001eda8,local_2c);
                                            if (*DAT_0001edac != 0) {
                                              return;
                                            }
                                            FUN_0004877c(iVar14,*(undefined4 *)(iVar14 + 0x160),
                                                         local_2c[0]);
                                            return;
                                          }
                                          iVar4 = strncasecmp(param_2,DAT_0001edb0 /* "+CLIP" */,5);
                                          if (iVar4 == 0) {
                                            iVar16 = FUN_00031434(iVar15);
                                            if (iVar16 == 0) {
                                              pcVar17 = param_2 + 6;
                                              pcVar3 = strchr(pcVar17,0x22);
                                              if (pcVar3 == (char *)0x0) {
                                                pcVar3 = strchr(pcVar17,0x2c);
                                                if (pcVar3 != (char *)0x0) {
                                                  *pcVar3 = '\0';
                                                }
                                                if (*(void **)(iVar15 + 0x6d8) != (void *)0x0) {
                                                  free(*(void **)(iVar15 + 0x6d8));
                                                }
                                                *(undefined4 *)(iVar15 + 0x6d8) = 0;
                                                if ((pcVar17 != (char *)0x0) && (*pcVar17 != '\0'))
                                                {
                                                  pcVar3 = strdup(pcVar17);
                                                  uVar11 = DAT_0001eddc /* "CID=%s" */;
                                                  *(char **)(iVar15 + 0x6d8) = pcVar3;
                                                  uVar9 = DAT_0001edd0;
LAB_0001f118:
                                                  FUN_000520dc(0,DAT_0001edcc /* "handle_clip" */,DAT_0001ef00 /* "console.c" */,uVar9,
                                                               uVar11,pcVar3);
                                                }
                                              }
                                              else {
                                                pcVar18 = pcVar3 + 1;
                                                pcVar17 = strchr(pcVar18,0x22);
                                                if (pcVar17 == (char *)0x0) goto LAB_00022520;
                                                *pcVar17 = '\0';
                                                if (*(void **)(iVar15 + 0x6d8) != (void *)0x0) {
                                                  free(*(void **)(iVar15 + 0x6d8));
                                                }
                                                *(undefined4 *)(iVar15 + 0x6d8) = 0;
                                                if ((pcVar18 != (char *)0x0) && (pcVar3[1] != '\0'))
                                                {
                                                  pcVar3 = strdup(pcVar18);
                                                  uVar11 = DAT_0001eddc /* "CID=%s" */;
                                                  *(char **)(iVar15 + 0x6d8) = pcVar3;
                                                  uVar9 = DAT_0001edc8;
                                                  goto LAB_0001f118;
                                                }
                                              }
                                              FUN_000397fc(iVar15,DAT_0001edd4 /* "GSMIncoming" */,0);
                                              FUN_0004de34(iVar15,DAT_0001edd4 /* "GSMIncoming" */,0);
                                            }
                                            else {
                                              iVar16 = *(int *)(iVar15 + 0x60c);
                                              pcVar3 = (char *)FUN_00054aa0(DAT_0001edb4 /* "GSM_DISIN_HDL_IGN" */);
                                              if ((pcVar3 == (char *)0x0) ||
                                                 (iVar4 = strcmp(pcVar3,DAT_0001ee78), iVar4 != 0))
                                              {
                                                FUN_0004de34(iVar15,DAT_0001edb8 /* "GSMDropCall" */,0);
                                                uVar11 = DAT_0001edc4 /* "AT+CHUP" */;
                                                if (*DAT_0001ee58 == 0) {
                                                  uVar11 = DAT_0001edc0 /* "ATH" */;
                                                }
                                                FUN_0000a4c4(iVar16,uVar11,0xffffffff,DAT_0001edc0 /* "ATH" */,
                                                             DAT_0001edbc);
                                                thunk_FUN_00054f38(*(undefined4 *)(iVar15 + 0x6b8));
                                                thunk_FUN_00054f38(*(undefined4 *)(iVar16 + 0x150));
                                              }
                                            }
                                          }
                                          else {
                                            iVar4 = strncasecmp(param_2,DAT_0001edd8 /* "CID" */,3);
                                            if (iVar4 == 0) {
                                              param_2 = (char *)FUN_0000fcec(param_2);
                                              if (*(void **)(iVar15 + 0x6d8) != (void *)0x0) {
                                                free(*(void **)(iVar15 + 0x6d8));
                                              }
                                              *(undefined4 *)(iVar15 + 0x6d8) = 0;
                                              if (param_2[5] != '\0') {
                                                pcVar3 = strdup(param_2 + 5);
                                                *(char **)(iVar15 + 0x6d8) = pcVar3;
                                              }
                                              FUN_000520dc(0,DAT_0001eefc /* "parse_tty_info" */,DAT_0001ef00 /* "console.c" */,DAT_0001ede0,
                                                           DAT_0001eddc /* "CID=%s" */,
                                                           *(undefined4 *)(iVar15 + 0x6d8));
                                            }
                                            else {
                                              iVar4 = strncasecmp(param_2,DAT_0001ede4 /* "+CSSU" */,5);
                                              if (iVar4 == 0) {
                                                FUN_000520dc(0,DAT_0001eefc /* "parse_tty_info" */,DAT_0001ef00 /* "console.c" */,
                                                             DAT_0001edec,DAT_0001ede8 /* "gsm forward incoming call %s" */,param_2);
                                              }
                                              else {
                                                iVar4 = strncasecmp(param_2,DAT_0001edf0 /* "AT+CBAND" */,8);
                                                if (iVar4 == 0) {
                                                  pcVar17 = (char *)FUN_00054aa0(DAT_0001edf4 /* "GSM_BAND" */);
                                                  pcVar3 = DAT_0001edf8 /* "EGSM_DCS_MODE" */;
                                                  if ((pcVar17 != (char *)0x0) &&
                                                     (pcVar3 = pcVar17, *pcVar17 == '\0')) {
                                                    pcVar3 = DAT_0001edf8 /* "EGSM_DCS_MODE" */;
                                                  }
                                                  sVar5 = strlen(pcVar3);
                                                  iVar16 = strncmp(param_2 + 10,pcVar3,sVar5);
                                                  if (iVar16 == 0) {
                                                    thunk_FUN_00054f38(*(undefined4 *)
                                                                        (iVar14 + 0x124));
                                                  }
                                                }
                                                else {
                                                  iVar4 = strncasecmp(param_2,DAT_0001edfc /* "+CPIN" */,5);
                                                  if (iVar4 == 0) {
                                                    FUN_0001bb20(iVar15,iVar14,param_1,param_2,3);
                                                  }
                                                  else {
                                                    iVar4 = strncasecmp(param_2,DAT_0001ee00 /* "+CME ERROR:UIM not inserted" */,0x1a);
                                                    if (iVar4 == 0) {
                                                      FUN_0001bb20(iVar15,iVar14,param_1,param_2,4);
                                                    }
                                                    else if ((*DAT_0001ee04 == 0) ||
                                                            (iVar4 = strncasecmp(param_2,
                                                  DAT_0001ee0c /* "+EGMR" */,5), iVar4 != 0)) {
                                                    iVar4 = strncasecmp(param_2,DAT_0001ee0c /* "+EGMR" */,5);
                                                    if ((((iVar4 == 0) ||
                                                         ((iVar4 = strncasecmp(param_2,DAT_0001ee10 /* "+GSN" */,
                                                                               4), iVar4 == 0 ||
                                                          (iVar4 = strncasecmp(param_2,DAT_0001ee14 /* "+CGSN" */,
                                                                               5), iVar4 == 0)))) ||
                                                        (iVar4 = strncasecmp(param_2,DAT_0001ee1c /* "+ZMEID: " */,8)
                                                        , iVar4 == 0)) ||
                                                       (iVar4 = strncasecmp(param_2,DAT_0001ee18 /* "+QGSN" */,5),
                                                       iVar4 == 0)) {
                                                      iVar16 = strncasecmp(param_2,DAT_0001ee1c /* "+ZMEID: " */,8);
                                                      if (iVar16 == 0) {
                                                        param_2[7] = '\"';
                                                      }
                                                      pbVar6 = (byte *)strchr(param_2,0x22);
                                                      if (pbVar6 != (byte *)0x0) {
                                                        pbVar19 = pbVar6 + 1;
                                                        pcVar3 = strchr((char *)pbVar19,0x22);
                                                        if (pcVar3 == (char *)0x0) {
                                                          return;
                                                        }
                                                        *pcVar3 = '\0';
                                                        if (*DAT_0001ee90 == 0) {
                                                          sVar5 = strlen((char *)pbVar19);
                                                          if (sVar5 != 0xf) {
                                                            return;
                                                          }
                                                          pbVar12 = pbVar6 + 0xf;
                                                          do {
                                                            pbVar6 = pbVar6 + 1;
                                                            if ((*(ushort *)
                                                                  (*DAT_0001ee20 + (uint)*pbVar6 * 2
                                                                  ) & 8) == 0) {
                                                              return;
                                                            }
                                                          } while (pbVar6 != pbVar12);
                                                        }
                                                        sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,
                                                                *(int *)(*param_1 + 0x2ac) + 1,
                                                                DAT_0001ee24 /* "GSM_IMEI" */);
                                                        FUN_00054b2c(acStack_78,pbVar19);
                                                        if (*(void **)(iVar15 + 0x6dc) !=
                                                            (void *)0x0) {
                                                          free(*(void **)(iVar15 + 0x6dc));
                                                        }
                                                        pcVar3 = strdup((char *)pbVar19);
                                                        *(char **)(iVar15 + 0x6dc) = pcVar3;
                                                        snprintf(acStack_478,0x80,DAT_0001ee28 /* "IMEI%s" */,
                                                                 pbVar19);
                                                        sVar5 = strlen(acStack_478);
                                                        FUN_0003129c(iVar15,acStack_478,sVar5);
                                                        thunk_FUN_00054f38(*(undefined4 *)
                                                                            (iVar14 + 0x144));
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = strncasecmp(param_2,DAT_0001ee2c /* "+SIM READY" */,10);
                                                      if (iVar4 == 0) {
                                                        if (*(char *)(iVar14 + 0x272) == '\0') {
                                                          FUN_0000b398(iVar14);
                                                          pcVar3 = (char *)FUN_00031390(DAT_0001ee34 /* "LINE%d_SIM_ICCID" */
                                                                                        ,*(int *)(*(
                                                  int *)(iVar14 + 0x10c) + 0x2ac) + 1);
                                                  if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0'))
                                                  {
                                                    FUN_0000b338(iVar14);
                                                  }
                                                  if (*DAT_0001ee38 != 0) {
                                                    *(undefined4 *)(iVar14 + 0x1b4) = 0;
                                                    FUN_00037408(iVar14);
                                                    thunk_FUN_000380ac(iVar14);
                                                  }
                                                  **(undefined4 **)(iVar14 + 0x128) = DAT_0001ee3c;
                                                  FUN_00055218(*(undefined4 *)(iVar14 + 0x128),
                                                               0xffffffff);
                                                  }
                                                  else {
                                                    if (*(int *)(iVar14 + 0x268) != 0) {
                                                      **(undefined4 **)(iVar14 + 0x170) =
                                                           DAT_0001ee30;
                                                    }
                                                    FUN_00055218(*(undefined4 *)(iVar14 + 0x170),
                                                                 0xffffffff);
                                                    if (*DAT_0001ee38 != 0) {
                                                      *(undefined4 *)(iVar14 + 0x1b4) = 0;
                                                      FUN_00037408(iVar14);
                                                      thunk_FUN_000380ac(iVar14);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    iVar4 = strncasecmp(param_2,DAT_0001ee40 /* "+CIMI" */,5);
                                                    if (iVar4 == 0) {
                                                      pcVar3 = param_2 + 7;
                                                      pcVar17 = strchr(pcVar3,0x22);
                                                      if (pcVar17 != (char *)0x0) {
                                                        pcVar3 = pcVar17 + 1;
                                                        pcVar17 = strchr(pcVar3,0x22);
                                                        if (pcVar17 == (char *)0x0) {
                                                          return;
                                                        }
                                                        *pcVar17 = '\0';
                                                      }
                                                      FUN_00054aa0(DAT_0001ee44 /* "SIM_NUM_DISABLE" */);
                                                      pcVar17 = (char *)FUN_00031390(DAT_0001ee48 /* "LINE%d_SIM_IMSI" */,
                                                                                     *(int *)(iVar15
                                                                                             + 0x2ac
                                                  ) + 1);
                                                  do {
                                                    pcVar18 = pcVar3;
                                                    pcVar3 = pcVar18 + 1;
                                                  } while (*pcVar18 == ' ');
                                                  if (*DAT_0001ee90 != 0) {
                                                    iVar16 = strncmp(pcVar18,DAT_0001ee4c /* "000000" */,6);
                                                    if (iVar16 == 0) {
                                                      return;
                                                    }
                                                    iVar16 = strncmp(pcVar18,DAT_0001ee50 /* "111111" */,6);
                                                    if (iVar16 == 0) {
                                                      return;
                                                    }
                                                  }
                                                  if ((pcVar17 != (char *)0x0) && (*pcVar17 != '\0')
                                                     ) {
                                                    sVar5 = strlen(pcVar17);
                                                    iVar16 = strncmp(pcVar17,pcVar18,sVar5);
                                                    if (iVar16 != 0) {
                                                      memset((void *)(iVar14 + 0x284),0,0x20);
                                                      sprintf(acStack_78,DAT_0001eee0 /* "L%d_%s" */,
                                                              *(int *)(iVar15 + 0x2ac) + 1,
                                                              DAT_0001eee4 /* "GSM_NUMBER" */);
                                                      FUN_00054b2c(acStack_78,DAT_0001ef24);
                                                      FUN_0003202c(iVar15,DAT_0001ee54 /* "SIMNUM" */);
                                                      memset((void *)(iVar14 + 0x200),0,0x18);
                                                      FUN_00047d14(*(undefined4 *)(iVar15 + 0x2a4));
                                                      FUN_00046690(*(undefined4 *)(iVar15 + 0x298),0
                                                                  );
                                                      FUN_00016a98(*(undefined4 *)(iVar15 + 0x2a8));
                                                    }
                                                  }
                                                  FUN_0000c970(iVar15);
                                                  FUN_0000cd7c(iVar14,pcVar18);
                                                  if ((*DAT_0001ee58 == 0) && (*DAT_0001eed0 == 0))
                                                  {
                                                    *(undefined4 *)(iVar14 + 0x1a0) = 3;
                                                    uVar11 = DAT_0001eea4 /* "AT+CNUM" */;
                                                    if (*DAT_0001ee90 != 0) {
                                                      uVar11 = DAT_0001eea0 /* "AT+CNUM?" */;
                                                    }
                                                    FUN_00009da8(iVar14,uVar11,0,DAT_0001eea8 /* "CNUM" */,0,
                                                                 0xffffffff);
                                                  }
                                                  sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,
                                                          *(int *)(*param_1 + 0x2ac) + 1,
                                                          DAT_0001ee5c /* "SIM_IMSI" */);
                                                  FUN_00054b2c(acStack_78,pcVar18);
                                                  strncpy((char *)(iVar14 + 0x92d),pcVar18,0x1f);
                                                  snprintf(acStack_478,0x80,DAT_0001ee60 /* "IMSI%s" */,pcVar18);
                                                  sVar5 = strlen(acStack_478);
                                                  FUN_0003129c(iVar15,acStack_478,sVar5);
                                                  *(undefined4 *)(iVar14 + 0x9ac) = 0;
                                                  if (*DAT_0001ee64 == 2) {
                                                    iVar16 = strncmp(pcVar18,DAT_0001ee68 /* "460" */,3);
                                                    if ((((iVar16 == 0) ||
                                                         (iVar16 = strncmp(pcVar18,DAT_0001ee6c /* "454" */,3),
                                                         iVar16 == 0)) ||
                                                        (iVar16 = strncmp(pcVar18,DAT_0001ee70 /* "466" */,3),
                                                        iVar16 == 0)) ||
                                                       (iVar16 = strncmp(pcVar18,DAT_0001ee74 /* "455" */,3),
                                                       iVar16 == 0)) {
                                                      *(undefined4 *)(iVar14 + 0x9ac) = 1;
                                                    }
                                                    iVar16 = FUN_00023284();
                                                    if (iVar16 == 0) {
                                                      FUN_00054b2c(DAT_0001ee7c /* "LINE_LOCK" */,DAT_0001eecc);
                                                    }
                                                    else {
                                                      FUN_00054b2c(DAT_0001ee7c /* "LINE_LOCK" */,DAT_0001ee78);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    iVar4 = strncasecmp(param_2,DAT_0001ee80 /* "+CCID" */,5);
                                                    if (iVar4 == 0) {
                                                      pcVar3 = param_2 + 6;
                                                      iVar16 = FUN_0001d794(pcVar3);
                                                      if (iVar16 < 0) {
                                                        return;
                                                      }
                                                      sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,
                                                              *(int *)(*param_1 + 0x2ac) + 1,
                                                              DAT_0001ee98 /* "SIM_ICCID" */);
                                                      FUN_00054b2c(acStack_78,pcVar3);
                                                      FUN_0003202c(iVar15,DAT_0001ee8c /* "CCID %s" */,pcVar3);
                                                    }
                                                    else {
                                                      iVar4 = *DAT_0001ee84;
                                                      if ((iVar4 == 0) ||
                                                         (iVar7 = strncasecmp(param_2,DAT_0001ee88 /* "+QCCID" */,6
                                                                             ), iVar7 != 0)) {
                                                        iVar7 = *DAT_0001ee90;
                                                        if ((iVar7 == 0) ||
                                                           (iVar8 = strncasecmp(param_2,DAT_0001ee94 /* "+GETICCID" */
                                                                                ,9), iVar8 != 0)) {
                                                          iVar8 = strncasecmp(param_2,DAT_0001ee9c /* "+QIND: PB DONE" */,
                                                                              0xe);
                                                          if (iVar8 == 0) {
                                                            *(undefined4 *)(iVar14 + 0x9a4) = 1;
                                                            if (*DAT_0001eed0 == 0) {
                                                              *(undefined4 *)(iVar14 + 0x1a0) = 3;
                                                              uVar11 = DAT_0001eea4 /* "AT+CNUM" */;
                                                              if (iVar7 != 0) {
                                                                uVar11 = DAT_0001eea0 /* "AT+CNUM?" */;
                                                              }
                                                              FUN_00009da8(iVar14,uVar11,0,
                                                                           DAT_0001eea8 /* "CNUM" */,0,0xffffffff
                                                                          );
                                                            }
                                                          }
                                                          else {
                                                            iVar8 = strncasecmp(param_2,DAT_0001eeac /* "SMS Ready" */
                                                                                ,9);
                                                            if (iVar8 == 0) {
                                                              if (*DAT_0001eed0 != 0) {
                                                                *(undefined4 *)(iVar14 + 0x9b0) = 1;
                                                                if (*(char *)(iVar14 + 0x200) !=
                                                                    '\0') {
                                                                  FUN_0001db74(iVar14);
                                                                }
                                                                FUN_00009d44(iVar14,DAT_0001eeb0 /* "AT+CSCA?" */,
                                                                             0xffffffff);
                                                                FUN_00009d44(iVar14,DAT_0001eeb4 /* "AT+CMGD=1,4" */,
                                                                             0xffffffff);
                                                                *(undefined4 *)(iVar14 + 0x1a0) = 3;
                                                                FUN_00009da8(iVar14,DAT_0001eeb8 /* "AT+QNUMR?" */,
                                                                             0xffffffff,DAT_0001eebc /* "QNUMR" */
                                                                             ,0,0xffffffff);
                                                              }
                                                            }
                                                            else {
                                                              iVar8 = strncasecmp(param_2,
                                                  DAT_0001eec0 /* "+CNUM" */,5);
                                                  if ((iVar8 == 0) ||
                                                     (iVar8 = strncasecmp(param_2,DAT_0001eec4 /* "+QNUMR" */,6),
                                                     iVar8 == 0)) {
                                                    if (iVar7 == 0) {
                                                      pcVar3 = strchr(param_2,0x2c);
                                                      if ((pcVar3 != (char *)0x0) &&
                                                         (pcVar3 = strchr(pcVar3,0x22),
                                                         pcVar3 != (char *)0x0)) {
                                                        pbVar19 = (byte *)(pcVar3 + 1);
                                                        pbVar6 = pbVar19;
                                                        if (*DAT_0001eed0 == 0) {
                                                          pbVar12 = (byte *)strchr((char *)pbVar19,
                                                                                   0x22);
                                                          if (pbVar12 == (byte *)0x0) {
                                                            return;
                                                          }
                                                          *pbVar12 = 0;
                                                        }
                                                        else {
                                                          do {
                                                            pbVar12 = pbVar6;
                                                            uVar13 = (uint)*pbVar12;
                                                            bVar20 = 0x2a < uVar13;
                                                            if (uVar13 != 0x2b) {
                                                              bVar20 = 8 < uVar13 - 0x30;
                                                            }
                                                            pbVar6 = pbVar12 + 1;
                                                          } while (!bVar20 ||
                                                                   (uVar13 == 0x2b ||
                                                                   uVar13 - 0x30 == 9));
                                                          *pbVar12 = 0;
                                                        }
                                                        FUN_000520dc(0,DAT_0001eefc /* "parse_tty_info" */,DAT_0001ef00 /* "console.c" */,
                                                                     DAT_0001eed8,DAT_0001eed4 /* "channel%d GSM num:%s" */,
                                                                     *(int *)(*(int *)(iVar14 + 
                                                  0x10c) + 0x2ac) + 1,pbVar19);
                                                  memset((void *)(iVar14 + 0x284),0,0x20);
                                                  pcVar17 = strstr((char *)(pbVar12 + 1),
                                                                   DAT_0001eedc /* "145" */);
                                                  if ((pcVar17 != (char *)0x0) && (pcVar3[1] != '+')
                                                     ) {
                                                    *(undefined1 *)(iVar14 + 0x284) = 0x2b;
                                                  }
                                                  sVar5 = strlen((char *)(iVar14 + 0x284));
                                                  strncpy((char *)(iVar14 + sVar5 + 0x284),
                                                          (char *)pbVar19,0x1e);
                                                  FUN_00047fbc(*(undefined4 *)(iVar14 + 0x160));
                                                  sprintf(acStack_78,DAT_0001eee0 /* "L%d_%s" */,
                                                          *(int *)(iVar15 + 0x2ac) + 1,DAT_0001eee4 /* "GSM_NUMBER" */)
                                                  ;
                                                  FUN_00054b2c(acStack_78,(char *)(iVar14 + 0x284));
                                                  goto LAB_0001fd68;
                                                  }
                                                  }
                                                  else {
                                                    pcVar3 = param_2 + 6;
                                                    FUN_000520dc(0,DAT_0001eefc /* "parse_tty_info" */,DAT_0001ef00 /* "console.c" */,
                                                                 DAT_0001eec8,DAT_0001eed4 /* "channel%d GSM num:%s" */,
                                                                 *(int *)(*(int *)(iVar14 + 0x10c) +
                                                                         0x2ac) + 1,pcVar3);
                                                    memset((char *)(iVar14 + 0x284),0,0x20);
                                                    iVar16 = strcmp(DAT_0001eecc,pcVar3);
                                                    if (iVar16 != 0) {
                                                      strncpy((char *)(iVar14 + 0x284),pcVar3,0x1e);
                                                    }
                                                    FUN_00047fbc(*(undefined4 *)(iVar14 + 0x160));
                                                    sprintf(acStack_78,DAT_0001eee0 /* "L%d_%s" */,
                                                            *(int *)(iVar15 + 0x2ac) + 1,
                                                            DAT_0001eee4 /* "GSM_NUMBER" */);
                                                    FUN_00054b2c(acStack_78,iVar14 + 0x284);
LAB_0001fd68:
                                                    FUN_0003202c(iVar15,DAT_0001eee8 /* "SIMNUM%s" */,iVar14 + 0x284)
                                                    ;
                                                  }
                                                  iVar16 = FUN_00037600(iVar14);
                                                  if (iVar16 == 0) {
                                                    FUN_000122b0(iVar14);
                                                  }
                                                  if (*(void **)(iVar14 + 0x188) != (void *)0x0) {
                                                    free(*(void **)(iVar14 + 0x188));
                                                  }
                                                  *(undefined4 *)(iVar14 + 0x188) = 0;
                                                  }
                                                  else if (((param_3 < 0xe) ||
                                                           (iVar8 = strncasecmp(param_2 + param_3 + 
                                                  -9,DAT_0001eeec /* "and ready" */,9), iVar8 != 0)) &&
                                                  (iVar8 = strncmp(param_2,DAT_0001eef0 /* "RDY" */,3),
                                                  iVar8 != 0)) {
                                                    if (iVar7 != 0) {
                                                      iVar8 = strncmp(param_2,DAT_0001eef4 /* "+ZIND:8" */,7);
                                                      if (iVar8 == 0) goto LAB_0001fe00;
                                                      iVar8 = strncmp(param_2,DAT_00020f34 /* "+ZIND" */,5);
                                                      if (iVar8 == 0) {
                                                        iVar16 = atoi(param_2 + 6);
                                                        if (iVar16 == 1) {
                                                          sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                                  *(int *)(*param_1 + 0x2ac) + 1,
                                                                  DAT_00020f38 /* "GSM_SIM" */);
                                                          FUN_00054b2c(acStack_78,DAT_00020f3c /* "INSERTED" */);
                                                          uVar11 = DAT_00020f40;
                                                          *(undefined4 *)(iVar14 + 0x240) = 1;
                                                          **(undefined4 **)(iVar14 + 0x110) = uVar11
                                                          ;
                                                          FUN_00055218(*(undefined4 *)
                                                                        (iVar14 + 0x110),0xffffffff)
                                                          ;
                                                          **(undefined4 **)(iVar14 + 0x128) =
                                                               DAT_00020f44;
                                                          FUN_00055218(*(undefined4 *)
                                                                        (iVar14 + 0x128),0xffffffff)
                                                          ;
                                                        }
                                                        else if (iVar16 == 0) {
                                                          sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                                  *(int *)(*param_1 + 0x2ac) + 1,
                                                                  DAT_00020f38 /* "GSM_SIM" */);
                                                          FUN_00054b2c(acStack_78,DAT_00020f48 /* "NOT INSERTED" */);
                                                          *(undefined4 *)(iVar14 + 0x240) = 0;
                                                          *(undefined4 *)(iVar14 + 0x1ac) =
                                                               0xffffffff;
                                                        }
                                                        goto LAB_00022520;
                                                      }
                                                    }
                                                    iVar8 = strncmp(param_2,DAT_00020f4c /* "+SIM DROP" */,9);
                                                    if (iVar8 == 0) {
                                                      FUN_0000afc0(iVar14);
                                                      FUN_000310d4(iVar15,DAT_00020f50,2);
                                                      FUN_000310d4(iVar15,DAT_00020f54 /* "HWF" */,3);
                                                      sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                              *(int *)(*param_1 + 0x2ac) + 1,
                                                              DAT_00020f58 /* "GSM_STATUS" */);
                                                      FUN_00054b2c(acStack_78,DAT_00020f5c /* "LOGOUT" */);
                                                      sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                              *(int *)(*param_1 + 0x2ac) + 1,
                                                              DAT_00020f60 /* "GSM_CUR_OPER" */);
                                                      FUN_00054b2c(acStack_78,DAT_00020f10);
                                                      sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                              *(int *)(*param_1 + 0x2ac) + 1,
                                                              DAT_00020f64 /* "GSM_CUR_BST" */);
                                                      FUN_00054b2c(acStack_78,DAT_00020f10);
                                                      sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                              *(int *)(*param_1 + 0x2ac) + 1,
                                                              DAT_00020f68 /* "LAC" */);
                                                      FUN_00054b2c(acStack_78,DAT_00020f10);
                                                      sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                              *(int *)(*param_1 + 0x2ac) + 1,
                                                              DAT_00020f6c /* "GPRS_LOGIN" */);
                                                      FUN_00054b2c(acStack_78,DAT_00020f08);
                                                      sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                              *(int *)(*param_1 + 0x2ac) + 1,
                                                              DAT_00020f04 /* "GPRS_ATT" */);
                                                      FUN_00054b2c(acStack_78,DAT_00020f08);
                                                      sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                              *(int *)(*param_1 + 0x2ac) + 1,
                                                              DAT_00020f0c /* "GTRAT_ST" */);
                                                      FUN_00054b2c(acStack_78,DAT_00020f10);
                                                      sprintf(acStack_78,DAT_00020f14 /* "LINE%d_STATE" */,
                                                              *(int *)(iVar15 + 0x2ac) + 1);
                                                      FUN_00054b2c(acStack_78,DAT_00020f18 /* "IDLE" */);
                                                      FUN_00047fbc(*(undefined4 *)
                                                                    (*(int *)(iVar15 + 0x60c) +
                                                                    0x160));
                                                      *(undefined4 *)(iVar14 + 0x1ac) = 0xffffffff;
                                                      *(undefined4 *)(iVar14 + 0x994) = 0xffffffff;
                                                      FUN_000520dc(0,DAT_00020f28 /* "parse_tty_info" */,DAT_00020f2c /* "console.c" */,
                                                                   DAT_00020f74,DAT_00020f70 /* "channel%d GSM receive +SIM DROP, send HWF" */,
                                                                   *(int *)(iVar15 + 0x2ac) + 1);
                                                    }
                                                    else {
                                                      iVar8 = strncmp(param_2,DAT_00020f78 /* "\"H330_" */,6);
                                                      if ((iVar8 == 0) ||
                                                         (iVar8 = strncmp(param_2,DAT_00020f7c /* "\"H330S_" */,7),
                                                         iVar8 == 0)) {
                                                        sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                                *(int *)(*param_1 + 0x2ac) + 1,
                                                                DAT_00020f80 /* "M_V" */);
                                                        FUN_00054b2c(acStack_78,DAT_00020f84 /* "H330S_V1H.10.17_RMT04" */);
                                                      }
                                                      else {
                                                        iVar8 = strncmp(param_2,DAT_00020f88 /* "\"G610_" */,6);
                                                        if (iVar8 == 0) {
                                                          sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                                  *(int *)(*param_1 + 0x2ac) + 1,
                                                                  DAT_00020f80 /* "M_V" */);
                                                          FUN_00054b2c(acStack_78,param_2);
                                                        }
                                                        else if ((iVar4 == 0) ||
                                                                (iVar4 = strncmp(param_2,
                                                  DAT_00020f8c /* "Revision" */,8), iVar4 != 0)) {
                                                    if ((iVar7 == 0) ||
                                                       (iVar4 = strncmp(param_2,DAT_00020fa4 /* "ZTE MC" */,6),
                                                       iVar4 != 0)) {
                                                      iVar4 = strncmp(param_2,DAT_00020fb0 /* "+CGMR" */,5);
                                                      if (iVar4 == 0) {
                                                        sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                                *(int *)(*param_1 + 0x2ac) + 1,
                                                                DAT_00020f80 /* "M_V" */);
                                                        FUN_00054b2c(acStack_78,param_2 + 6);
                                                      }
                                                      else {
                                                        iVar4 = strncmp(param_2,DAT_00021090 /* "+CCWA" */,5);
                                                        if (iVar4 == 0) {
                                                          iVar16 = FUN_00031434(iVar15);
                                                          pcVar3 = DAT_00020fb4 /* "AT+CHLD=0" */;
                                                          if (iVar16 != 0) {
                                                            *(undefined4 *)(iVar14 + 0x280) = 0;
LAB_00020528:
                                                            uVar11 = 0xffffffff;
LAB_0002052c:
                                                            FUN_00009d44(iVar14,pcVar3,uVar11);
                                                            return;
                                                          }
                                                          pcVar3 = strchr(param_2 + 5,0x22);
                                                          if (pcVar3 != (char *)0x0) {
                                                            pcVar3 = pcVar3 + 1;
                                                            pcVar17 = strchr(pcVar3,0x22);
                                                            if (pcVar17 == (char *)0x0) {
                                                              return;
                                                            }
                                                            *pcVar17 = '\0';
                                                          }
                                                          FUN_0004de34(iVar15,DAT_00020fb8 /* "GSMCWaiting" */,pcVar3);
                                                        }
                                                        else if (iVar7 == 0) {
LAB_000207d4:
                                                          iVar4 = strncmp(param_2,DAT_00021004 /* "+HTTPRES" */,8);
                                                          if (iVar4 == 0) {
                                                            sscanf(param_2,DAT_00021008 /* "+HTTPRES: %*d,%d,%d" */,local_2c,
                                                                   &local_30);
                                                            if (local_2c[0] == 200) {
                                                              sprintf(acStack_78,DAT_0002100c /* "AT+HTTPREAD=0,%d" */,
                                                                      local_30);
                                                            }
                                                            FUN_00034bd8(iVar14,local_2c[0]);
                                                            FUN_0003b040(iVar14,local_2c[0]);
                                                          }
                                                          else {
                                                            iVar4 = strncmp(param_2,DAT_00021010 /* "+QHTTPGET" */,9);
                                                            if (iVar4 == 0) {
                                                              sscanf(param_2,DAT_00021014 /* "+QHTTPGET: %d,%d" */,local_2c,
                                                                     &local_30);
                                                              if ((local_2c[0] == 0) &&
                                                                 (local_30 == 200)) {
                                                                memset(acStack_478,0,0x40);
                                                                sprintf(acStack_478,DAT_00021018 /* "AT+QHTTPREADFILE=\"RAM:html%d\",80" */,
                                                                        *(int *)(*(int *)(iVar14 + 
                                                  0x10c) + 0x2ac) + 1);
                                                  FUN_00009d44(iVar14,acStack_478,0xffffffff);
                                                  }
                                                  else {
                                                    FUN_00034bd8(iVar14);
                                                    FUN_0003b040(iVar14,local_2c[0]);
                                                  }
                                                  }
                                                  else {
                                                    iVar4 = strncmp(param_2,DAT_0002101c /* "+QHTTPREADFILE" */,0xe);
                                                    if (iVar4 == 0) {
                                                      memset(acStack_478,0,0x40);
                                                      sscanf(param_2,DAT_00021020 /* "+QHTTPREADFILE: %d" */,local_2c);
                                                      sprintf(acStack_478,DAT_00021024 /* "AT+QFDEL=\"RAM:html%d\"" */,
                                                              *(int *)(*(int *)(iVar14 + 0x10c) +
                                                                      0x2ac) + 1);
                                                      FUN_00009d44(iVar14,acStack_478,0xffffffff);
                                                      if (local_2c[0] == 0) {
                                                        local_2c[0] = 200;
                                                      }
                                                      FUN_00034bd8(iVar14,local_2c[0]);
                                                      FUN_0003b040(iVar14,local_2c[0]);
                                                    }
                                                    else {
                                                      pcVar3 = *(char **)(iVar14 + 0x188);
                                                      if (pcVar3 == (char *)0x0) {
                                                        iVar4 = strncasecmp(param_2,DAT_0002116c /* "+CUSD:" */,6);
                                                        if (iVar4 == 0) {
                                                          FUN_0003f3f4(iVar14,param_2);
                                                          if (((*DAT_00021170 != 0) &&
                                                              (pcVar3 = strstr(param_2,DAT_00021174 /* "Press 1" */)
                                                              , pcVar3 != (char *)0x0)) &&
                                                             (pcVar3 = strstr(param_2,DAT_00021178 /* "Buy Anycall" */),
                                                             pcVar3 != (char *)0x0)) {
                                                            FUN_000520dc(0,DAT_00021180 /* "parse_tty_info" */,DAT_00021184 /* "console.c" */
                                                                         ,DAT_00021188,DAT_0002117c /* "M25, Read 'Buy Anycall' and 'Press 1', auto cancel USSD" */)
                                                            ;
                                                            FUN_00009d44(iVar14,DAT_0002118c /* "AT+CUSD=2" */,
                                                                         0xffffffff);
                                                          }
                                                        }
                                                        else {
                                                          iVar4 = strncasecmp(param_2,DAT_000227b8 /* "+COPS" */,5
                                                                             );
                                                          if (iVar4 == 0) {
                                                            FUN_0001af80(iVar15,param_2);
                                                          }
                                                          else {
                                                            iVar4 = strncasecmp(param_2,DAT_000227bc /* "+CSIM" */
                                                                                ,5);
                                                            if (iVar4 == 0) {
                                                              FUN_0004de34(iVar14,DAT_000227c0 /* "GSMPWL" */);
                                                            }
                                                            else {
                                                              iVar4 = strncasecmp(param_2,
                                                  DAT_000227c4 /* "+CSCA" */,5);
                                                  if (iVar4 == 0) {
                                                    pcVar3 = strchr(param_2,0x22);
                                                    if (pcVar3 != (char *)0x0) {
                                                      pcVar17 = strchr(pcVar3 + 1,0x22);
                                                      if (pcVar17 != (char *)0x0) {
                                                        *pcVar17 = '\0';
                                                        sscanf(pcVar3 + 1,DAT_000227c8,
                                                               iVar14 + 0x1e4);
                                                        pcVar3 = strchr(pcVar17 + 1,0x2c);
                                                        if (pcVar3 != (char *)0x0) {
                                                          iVar16 = atoi(pcVar3 + 1);
                                                          *(int *)(iVar14 + 0x1fc) = iVar16;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = strncasecmp(param_2,DAT_000227cc /* "Call Ready" */,10);
                                                    if ((iVar4 == 0) ||
                                                       ((iVar16 != 0 &&
                                                        (iVar16 = strncasecmp(param_2,DAT_000227d0 /* "+QUSIM" */,6
                                                                             ), iVar16 == 0)))) {
                                                      *(undefined4 *)(iVar14 + 0x9b0) = 0;
                                                      if (*DAT_000227d4 != 0) {
                                                        FUN_00009fbc(iVar14,DAT_000227d8 /* "AT+CIMI" */,0xffffffff)
                                                        ;
                                                        FUN_0000b338(iVar14);
                                                        uVar11 = DAT_000227e0 /* "AT+GSN" */;
                                                        if (*DAT_000227dc != 0) {
                                                          uVar11 = DAT_000227e4 /* "AT+QGSN" */;
                                                        }
                                                        FUN_00009d44(iVar14,uVar11,0xffffffff);
                                                        if (*DAT_000227e8 != 0) {
                                                          FUN_00009d44(iVar14,DAT_000227ec /* "AT+EGMR=0,8" */,
                                                                       0xffffffff);
                                                        }
                                                        if (*DAT_000227dc == 0) {
                                                          FUN_00009d44(iVar14,DAT_000227f0 /* "AT+CSCA?" */,
                                                                       0xffffffff);
                                                        }
                                                      }
                                                      if (*DAT_000227f4 != 0) {
                                                        FUN_00009d44(iVar14,DAT_000227f8 /* "AT^DSCI=1" */,0xffffffff)
                                                        ;
                                                      }
                                                      *(undefined4 *)(iVar14 + 0x260) = 0;
                                                      *(undefined4 *)(iVar14 + 0x9a4) = 0;
                                                      if (*(int *)(iVar14 + 0x268) != 0) {
                                                        **(undefined4 **)(iVar14 + 0x170) =
                                                             DAT_000227fc;
                                                      }
                                                      FUN_00055218(*(undefined4 *)(iVar14 + 0x170),
                                                                   0xffffffff);
                                                    }
                                                    else {
                                                      iVar16 = strncasecmp(param_2,DAT_00022800 /* "+CMS ERROR: 604" */,0xf)
                                                      ;
                                                      if ((iVar16 == 0) ||
                                                         (iVar16 = strncasecmp(param_2,DAT_00022804 /* "+CMS ERROR: 332" */,
                                                                               0xf), iVar16 == 0)) {
                                                        FUN_00035564(iVar14);
                                                      }
                                                      else if (((iVar7 == 0) ||
                                                               (iVar16 = strncasecmp(param_2,
                                                  DAT_00022808 /* "SMS READY" */,9), iVar16 != 0)) &&
                                                  ((iVar16 = strcmp(param_2,DAT_0002280c /* "+CME ERROR: 10" */),
                                                   iVar16 == 0 ||
                                                   (iVar16 = strncmp(param_2,DAT_00022810 /* "+CME ERROR: SIM not inserted" */,0x1c),
                                                   iVar16 == 0)))) {
                                                    if (*(char *)(iVar14 + 0x270) == '\0') {
                                                      sprintf(acStack_478,DAT_00022814 /* "LINE%d_%s" */,
                                                              *(int *)(*param_1 + 0x2ac) + 1,
                                                              DAT_00022818 /* "GSM_SIM" */);
                                                      FUN_00054b2c(acStack_478,DAT_0002281c /* "NOT INSERTED" */);
                                                    }
                                                    *(undefined4 *)(iVar14 + 0x240) = 0;
                                                    if ((((((*DAT_00022820 != 0) &&
                                                           (*(int *)(iVar14 + 0x268) == 0)) &&
                                                          (*DAT_000227d4 != 0)) &&
                                                         ((0 < *(int *)(iVar14 + 0x244) &&
                                                          (*(char *)(iVar14 + 0x270) == '\0')))) &&
                                                        (*(int *)(iVar14 + 0x99c) == 0)) &&
                                                       (*(int *)(DAT_00022824 + 4) == 0)) {
                                                      *(undefined4 *)(iVar14 + 0x99c) = 1;
                                                      FUN_00055218(*(undefined4 *)(iVar14 + 0x984),
                                                                   0xffffffff);
                                                      return;
                                                    }
                                                    if (0 < *(int *)(iVar14 + 0x1ac)) {
                                                      if (*DAT_00022828 == 0) {
                                                        uVar11 = DAT_00022838 /* "AT+CFUN=1" */;
                                                        if (*DAT_00022830 == 0) {
                                                          uVar11 = DAT_0002283c /* "AT+CFUN=15" */;
                                                        }
                                                        FUN_00009d44(iVar14,uVar11,DAT_00022834);
                                                      }
                                                      else {
                                                        FUN_0004de34(iVar14,DAT_0002282c /* "GSMDLReboot" */,0);
                                                      }
                                                      FUN_00009e94(iVar14,3,0xffffffff);
                                                      **(undefined4 **)(iVar14 + 0x110) =
                                                           DAT_00022840;
                                                      *(undefined4 *)(iVar14 + 0x1ac) = 0xffffffff;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else if (*(int *)(iVar14 + 0x1a4) == 1) {
                                                    iVar16 = strncasecmp(pcVar3,DAT_00021028 /* "+CMGS" */,5);
                                                    if (iVar16 == 0) {
                                                      **(undefined4 **)(iVar14 + 0x114) = 2000;
                                                      local_30 = iVar16;
                                                      local_2c[0] = iVar16;
                                                      FUN_00055218(*(undefined4 *)(iVar14 + 0x114),1
                                                                  );
                                                      *(undefined1 *)(iVar14 + 0x194) = 0;
                                                      FUN_00010854(iVar14);
                                                      sscanf(*(char **)(iVar14 + 0x188),DAT_0002102c /* "+CMGS%d/%d" */
                                                             ,local_2c,&local_30);
                                                      FUN_000520dc(0,DAT_00020f28 /* "parse_tty_info" */,DAT_00020f2c /* "console.c" */,
                                                                   DAT_00021034,DAT_00021030 /* "send sms part %d/%d" */,
                                                                   local_2c[0],local_30);
                                                      iVar4 = strncmp(param_2,DAT_00021028 /* "+CMGS" */,5);
                                                      if (iVar4 == 0) {
                                                        FUN_00047c40(*(undefined4 *)(iVar15 + 0x2a4)
                                                                    );
                                                        FUN_0001da58(iVar15);
                                                        if (*(int *)(iVar14 + 0x1d8) != 0) {
                                                          *(undefined4 *)(iVar14 + 0x1d8) = 0;
                                                          thunk_FUN_00054f38(*(undefined4 *)
                                                                              (iVar14 + 0x168));
                                                          sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                                  *(int *)(*param_1 + 0x2ac) + 1,
                                                                  DAT_00021038 /* "SEND_SMS_STATUS" */);
                                                          FUN_00054b2c(acStack_78,DAT_0002103c /* "DONE" */);
                                                        }
                                                        if (*DAT_000210f4 == 0) {
                                                          pcVar3 = param_2 + 7;
                                                        }
                                                        else {
                                                          pcVar3 = param_2 + 6;
                                                        }
                                                        iVar16 = atoi(pcVar3);
                                                        FUN_00041140(*(int *)(*(int *)(iVar14 + 
                                                  0x10c) + 0x2ac) + 1,iVar16);
                                                  FUN_0004d070(*(undefined4 *)(iVar14 + 0x160),0,
                                                               iVar16);
                                                  *(undefined4 *)(iVar14 + 0x1a0) = 0;
                                                  iVar4 = FUN_0000a88c(iVar14);
                                                  if (iVar4 < 1) {
                                                    FUN_0000fff0(iVar15,iVar15 + 0x55d,
                                                                 iVar15 + 0x57d,0);
                                                    if ((local_30 == 0) || (local_2c[0] == local_30)
                                                       ) {
                                                      FUN_0004745c(*(undefined4 *)(iVar14 + 0x198),1
                                                                   ,0,iVar16);
                                                      *(undefined4 *)(iVar14 + 0x198) = 0;
                                                      *(undefined1 *)(iVar14 + 0x194) = 0;
                                                      FUN_00047354(iVar14);
                                                    }
                                                    else if (local_2c[0] < local_30) {
                                                      *(undefined4 *)(iVar14 + 0x1a0) = 3;
                                                    }
                                                  }
                                                  FUN_0001ab70(iVar14);
                                                  }
                                                  else {
                                                    pcVar3 = strstr(param_2,DAT_00021098 /* "ERROR" */);
                                                    if (pcVar3 == (char *)0x0) {
                                                      *(undefined1 *)(iVar14 + 0x194) = 2;
                                                    }
                                                    else {
                                                      local_34 = iVar16;
                                                      iVar16 = strncmp(param_2 + 5,DAT_00021098 /* "ERROR" */,5);
                                                      if (iVar16 == 0) {
                                                        sscanf(param_2,DAT_00021040 /* "+CMS ERROR: %d" */,&local_34);
                                                      }
                                                      if ((((*(int *)(iVar14 + 400) == 0) ||
                                                           (*(int *)(iVar14 + 0x18c) == 0)) ||
                                                          (iVar16 = *(int *)(iVar14 + 0x1a0) + -1,
                                                          *(int *)(iVar14 + 0x1a0) = iVar16,
                                                          iVar16 < 1)) || (local_34 == 0x1c)) {
                                                        if ((local_30 != 0) &&
                                                           (local_2c[0] < local_30)) {
                                                          FUN_0000b22c(iVar14,local_30 - local_2c[0]
                                                                      );
                                                        }
                                                        *(undefined4 *)(iVar14 + 0x1a0) = 0;
                                                        if (*(int *)(iVar14 + 0x1d8) != 0) {
                                                          *(undefined4 *)(iVar14 + 0x1d8) = 0;
                                                          thunk_FUN_00054f38(*(undefined4 *)
                                                                              (iVar14 + 0x168));
                                                          snprintf(acStack_78,0x10,DAT_00021044,
                                                                   local_34);
                                                          sprintf(acStack_478,DAT_00020f00 /* "LINE%d_%s" */,
                                                                  *(int *)(*param_1 + 0x2ac) + 1,
                                                                  DAT_00021048 /* "SEND_SMS_ERROR" */);
                                                          FUN_00054b2c(acStack_478,acStack_78);
                                                          sprintf(acStack_478,DAT_00020f00 /* "LINE%d_%s" */,
                                                                  *(int *)(*param_1 + 0x2ac) + 1,
                                                                  DAT_00021038 /* "SEND_SMS_STATUS" */);
                                                          FUN_00054b2c(acStack_478,DAT_0002103c /* "DONE" */);
                                                        }
                                                        if (local_34 == 0) {
                                                          FUN_0004d070(*(undefined4 *)
                                                                        (iVar14 + 0x160),500,
                                                                       0xffffffff);
                                                          FUN_0000fff0(iVar15,iVar15 + 0x55d,
                                                                       iVar15 + 0x57d,500);
                                                          FUN_0004745c(*(undefined4 *)
                                                                        (iVar14 + 0x198),2,500,0);
                                                          *(undefined4 *)(iVar14 + 0x198) = 0;
                                                          *(undefined1 *)(iVar14 + 0x194) = 0;
                                                        }
                                                        else {
                                                          sscanf(param_2,DAT_00021040 /* "+CMS ERROR: %d" */,&local_38);
                                                          FUN_0004d070(*(undefined4 *)
                                                                        (iVar14 + 0x160),local_38,
                                                                       0xffffffff);
                                                          FUN_0000fff0(iVar15,iVar15 + 0x55d,
                                                                       iVar15 + 0x57d,local_38);
                                                          FUN_0004745c(*(undefined4 *)
                                                                        (iVar14 + 0x198),2,local_38,
                                                                       0);
                                                          *(undefined4 *)(iVar14 + 0x198) = 0;
                                                          *(undefined1 *)(iVar14 + 0x194) = 0;
                                                        }
                                                        FUN_00047354(iVar14);
                                                      }
                                                      else {
                                                        FUN_00009f28(iVar14,*(int *)(iVar14 + 0x18c)
                                                                     ,0,*(undefined4 *)
                                                                         (iVar14 + 0x188),0x1a,
                                                                     *(int *)(iVar14 + 400));
                                                        FUN_00009da8(iVar14,*(undefined4 *)
                                                                             (iVar14 + 400),0,0,0xd,
                                                                     0xffffffff);
                                                        thunk_FUN_00054f38(*(undefined4 *)
                                                                            (iVar14 + 0x168));
                                                        FUN_00055218(*(undefined4 *)(iVar14 + 0x168)
                                                                     ,0xffffffff);
                                                      }
                                                      *(undefined4 *)(iVar14 + 0x1a4) = 0;
                                                      if (*(void **)(iVar14 + 0x188) != (void *)0x0)
                                                      {
                                                        free(*(void **)(iVar14 + 0x188));
                                                      }
                                                      *(undefined4 *)(iVar14 + 0x188) = 0;
                                                      if (*(void **)(iVar14 + 0x18c) != (void *)0x0)
                                                      {
                                                        free(*(void **)(iVar14 + 0x18c));
                                                      }
                                                      *(undefined4 *)(iVar14 + 0x18c) = 0;
                                                      if (*(void **)(iVar14 + 400) != (void *)0x0) {
                                                        free(*(void **)(iVar14 + 400));
                                                      }
                                                      *(undefined4 *)(iVar14 + 400) = 0;
                                                      thunk_FUN_00054f38(*(undefined4 *)
                                                                          (iVar14 + 0x118));
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    iVar16 = strncasecmp(pcVar3,DAT_0002104c /* "AT+CMGR=" */,8);
                                                    if (iVar16 == 0) {
                                                      iVar15 = strncmp(param_2,DAT_00021050 /* "+CMGR" */,5);
                                                      if (iVar15 != 0) {
                                                        FUN_0001ab70(iVar14);
                                                        FUN_0004865c(iVar14,*(undefined4 *)
                                                                             (iVar14 + 0x160));
                                                        return;
                                                      }
                                                      memset(acStack_478,0,0x20);
                                                      sscanf(pcVar3 + 8,DAT_00021044,param_1 + 0x229
                                                            );
                                                      FUN_000520dc(0,DAT_00020f28 /* "parse_tty_info" */,DAT_00020f2c /* "console.c" */,
                                                                   DAT_00021058,DAT_00021054 /* "index:%d" */,
                                                                   param_1[0x229]);
                                                      pcVar3 = acStack_478;
                                                      if (*DAT_000210f4 == 0) {
                                                        param_1[0x226] = 1;
                                                      }
                                                      else {
                                                        param_1[0x226] = 3;
                                                        param_1[0x227] = 1;
                                                      }
                                                      FUN_0001ab70(iVar14);
                                                      sprintf(pcVar3,DAT_0002105c /* "AT+CMGD=%d" */,param_1[0x229]);
                                                      goto LAB_00020528;
                                                    }
                                                    iVar16 = strncasecmp(pcVar3,DAT_0002116c /* "+CUSD:" */,6);
                                                    if (iVar16 == 0) {
                                                      iVar16 = FUN_0003f66c(iVar14,*(undefined4 *)
                                                                                    (iVar14 + 0x160)
                                                                            ,param_2);
                                                      if (-1 < iVar16) {
                                                        FUN_0001ab70(iVar14);
                                                      }
                                                    }
                                                    else {
                                                      iVar16 = strncasecmp(pcVar3,DAT_000210ac /* "AT+GSN" */,6);
                                                      if ((iVar16 == 0) ||
                                                         (iVar16 = strncasecmp(pcVar3,DAT_000210b0 /* "AT+QGSN" */,7
                                                                              ), iVar16 == 0)) {
                                                        *(undefined4 *)(iVar14 + 0x1a4) = 0;
                                                        sprintf(acStack_478,DAT_000210e8 /* "LINE%d_%s" */,
                                                                *(int *)(*param_1 + 0x2ac) + 1,
                                                                DAT_00021060 /* "GSM_IMEI" */);
                                                        FUN_00054b2c(acStack_478,param_2);
                                                        FUN_0001ab70(iVar14);
                                                      }
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    sVar5 = strlen(pcVar3);
                                                    iVar16 = strncasecmp(param_2,pcVar3,sVar5);
                                                    if (iVar16 == 0) {
                                                      iVar16 = strncasecmp(pcVar3,DAT_000210a8 /* "+COPS" */,5);
                                                      if (iVar16 == 0) {
                                                        FUN_0001abe0(iVar15,param_2);
                                                        FUN_0001ab70(iVar14);
                                                      }
                                                      else {
                                                        iVar16 = strncasecmp(pcVar3,DAT_00021064 /* "%CMGSS" */,6);
                                                        if (iVar16 == 0) {
                                                          FUN_0004d070(*(undefined4 *)
                                                                        (iVar14 + 0x160),0,
                                                                       0xffffffff);
                                                          FUN_0000fff0(iVar15,iVar15 + 0x55d,
                                                                       iVar15 + 0x57d,0);
                                                          FUN_0001ab70(iVar14);
                                                        }
                                                        else {
                                                          iVar16 = strncasecmp(pcVar3,DAT_0002116c /* "+CUSD:" */,6
                                                                              );
                                                          if (iVar16 == 0) {
                                                            iVar16 = FUN_0003f66c(iVar14,*(
                                                  undefined4 *)(iVar14 + 0x160),param_2);
                                                  if (iVar16 < 0) {
                                                    *(undefined4 *)(iVar14 + 0x1a4) = 1;
                                                  }
                                                  else {
                                                    FUN_0001ab70(iVar14);
                                                  }
                                                  }
                                                  else {
                                                    iVar16 = strncasecmp(pcVar3,DAT_00021090 /* "+CCWA" */,5);
                                                    if (iVar16 == 0) {
                                                      FUN_0003feac(iVar14,param_2);
                                                      FUN_0001ab70(iVar14);
                                                    }
                                                    else {
                                                      iVar16 = strncasecmp(pcVar3,DAT_00021094 /* "+CCFC" */,5);
                                                      if (iVar16 == 0) {
                                                        FUN_0003ff98(iVar14,param_2);
                                                        FUN_0001ab70(iVar14);
                                                      }
                                                      else {
                                                        iVar16 = strncasecmp(pcVar3,DAT_0002110c /* "AT+VTS" */,6);
                                                        if (iVar16 == 0) {
                                                          FUN_0001ab70(iVar14);
                                                        }
                                                        else {
                                                          iVar16 = strncasecmp(pcVar3,DAT_00021068 /* "AT+CMGR" */,7
                                                                              );
                                                          if (iVar16 == 0) {
                                                            *(undefined4 *)(iVar14 + 0x1a4) = 1;
                                                          }
                                                          else {
                                                            iVar16 = strncasecmp(pcVar3,DAT_00021140 /* "+BCCH" */
                                                                                 ,5);
                                                            if (iVar16 == 0) {
                                                              FUN_0000e61c(iVar14,param_2);
                                                              FUN_0001ab70(iVar14);
                                                            }
                                                            else {
                                                              iVar16 = strncasecmp(pcVar3,
                                                  DAT_00021150 /* "+QENG" */,5);
                                                  if (iVar16 == 0) {
                                                    if (param_3 < 0x14) {
                                                      return;
                                                    }
                                                    sscanf(param_2,DAT_00021154 /* "+QENG: %d," */,&local_38);
                                                    if (local_38 == 0) {
                                                      FUN_0000e8d4(iVar14);
                                                    }
                                                    else {
                                                      FUN_0000e964(iVar14,param_2 + 9);
                                                      FUN_0001ab70(iVar14);
                                                    }
                                                  }
                                                  else {
                                                    iVar16 = strncasecmp(pcVar3,DAT_00021128 /* "CSSN" */,4);
                                                    if (iVar16 == 0) {
                                                      FUN_0001ab70(iVar14);
                                                    }
                                                    else {
                                                      iVar16 = strncasecmp(pcVar3,DAT_0002106c /* "+QICSGP" */,4);
                                                      if (iVar16 == 0) {
                                                        FUN_0001ab70(iVar14);
                                                        FUN_000192fc(iVar14,param_2,0);
                                                      }
                                                      else {
                                                        iVar16 = strncasecmp(pcVar3,DAT_00021100 /* "+QNUMW" */,6);
                                                        if (iVar16 == 0) {
                                                          local_38 = iVar16;
                                                          FUN_0001ab70(iVar14);
                                                          sscanf(param_2,DAT_00021070 /* "+QNUMW: %d" */,&local_38);
                                                          if (local_38 == 1) {
                                                            FUN_000520dc(0,DAT_00021180 /* "parse_tty_info" */,DAT_00021184 /* "console.c" */
                                                                         ,DAT_00021078,DAT_00021074 /* "set num error!" */)
                                                            ;
                                                            iVar16 = *(int *)(iVar14 + 0x1a0) + -1;
                                                            *(int *)(iVar14 + 0x1a0) = iVar16;
                                                            if (-1 < iVar16) {
                                                              if (iVar16 == 0) {
                                                                iVar16 = 10;
                                                              }
                                                              else if (iVar16 == 1) {
                                                                iVar16 = 5;
                                                              }
                                                              else if (iVar16 == 2) {
                                                                iVar16 = 2;
                                                              }
                                                              else {
                                                                iVar16 = 1;
                                                              }
                                                              **(int **)(iVar14 + 0x178) =
                                                                   iVar16 * 1000;
                                                              FUN_00055218(*(undefined4 *)
                                                                            (iVar14 + 0x178),1);
                                                            }
                                                          }
                                                          else {
                                                            FUN_000520dc(0,DAT_00021180 /* "parse_tty_info" */,DAT_00021184 /* "console.c" */
                                                                         ,DAT_00021080,DAT_0002107c /* "set num ok!" */)
                                                            ;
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
                                                    iVar16 = strncasecmp(param_2,DAT_00021098 /* "ERROR" */,5);
                                                    if ((iVar16 == 0) ||
                                                       (((4 < param_3 &&
                                                         (iVar16 = strncmp(param_2 + 5,DAT_00021098 /* "ERROR" */,
                                                                           5), iVar16 == 0)) ||
                                                        (iVar16 = strncasecmp(param_2,DAT_00021084 /* "ABORTED" */,7
                                                                             ), iVar16 == 0)))) {
                                                      iVar16 = strncasecmp(pcVar3,DAT_00021088 /* "+CUSD" */,5);
                                                      if (iVar16 == 0) {
                                                        if ((*(int *)(iVar14 + 0x18c) == 0) ||
                                                           (iVar16 = *(int *)(iVar14 + 0x1a0) + -1,
                                                           *(int *)(iVar14 + 0x1a0) = iVar16,
                                                           iVar16 < 1)) {
                                                          memcpy(acStack_78,DAT_0002108c /* ",\"USSD send failed!\",15" */,0x18);
                                                          FUN_0003f66c(iVar14,*(undefined4 *)
                                                                               (iVar14 + 0x160),
                                                                       acStack_78);
                                                        }
                                                        else {
                                                          FUN_00009d44(iVar14,DAT_0002118c /* "AT+CUSD=2" */,
                                                                       0xffffffff);
                                                          FUN_00009da8(iVar14,*(undefined4 *)
                                                                               (iVar14 + 0x18c),
                                                                       0xffffffff,DAT_0002116c /* "+CUSD:" */,0xd,
                                                                       0xffffffff);
                                                        }
                                                        FUN_0001ab70(iVar14);
                                                      }
                                                      else {
                                                        iVar16 = strncasecmp(pcVar3,DAT_000210d0 /* "CCWA" */,4);
                                                        if ((iVar16 == 0) ||
                                                           (iVar16 = strncasecmp(pcVar3,DAT_00021090 /* "+CCWA" */
                                                                                 ,5), iVar16 == 0))
                                                        {
                                                          FUN_000403bc(iVar14,DAT_00021098 /* "ERROR" */);
                                                          FUN_0001ab70(iVar14);
                                                        }
                                                        else {
                                                          iVar16 = strncasecmp(pcVar3,DAT_000210dc /* "CCFC" */,4
                                                                              );
                                                          if ((iVar16 == 0) ||
                                                             (iVar16 = strncasecmp(pcVar3,
                                                  DAT_00021094 /* "+CCFC" */,5), iVar16 == 0)) {
                                                    if ((*(int *)(iVar14 + 0x18c) == 0) ||
                                                       (iVar16 = *(int *)(iVar14 + 0x1a0) + -1,
                                                       *(int *)(iVar14 + 0x1a0) = iVar16, iVar16 < 1
                                                       )) {
                                                      FUN_00040a20(iVar14,DAT_00021098 /* "ERROR" */,pcVar3 + 5);
                                                      *(undefined4 *)(iVar14 + 0x1a0) = 0;
                                                    }
                                                    else {
                                                      FUN_00009da8(iVar14,*(int *)(iVar14 + 0x18c),
                                                                   0xffffffff,pcVar3,0xd,0xffffffff)
                                                      ;
                                                    }
                                                    if (*(void **)(iVar14 + 0x188) != (void *)0x0) {
                                                      free(*(void **)(iVar14 + 0x188));
                                                    }
                                                    *(undefined4 *)(iVar14 + 0x188) = 0;
                                                    if (*(void **)(iVar14 + 0x18c) != (void *)0x0) {
                                                      free(*(void **)(iVar14 + 0x18c));
                                                    }
                                                    *(undefined4 *)(iVar14 + 0x18c) = 0;
                                                    if (*(void **)(iVar14 + 400) != (void *)0x0) {
                                                      free(*(void **)(iVar14 + 400));
                                                    }
                                                    *(undefined4 *)(iVar14 + 400) = 0;
                                                    thunk_FUN_00054f38(*(undefined4 *)
                                                                        (iVar14 + 0x118));
                                                  }
                                                  else {
                                                    iVar16 = strncasecmp(pcVar3,DAT_000210ec /* "PIN" */,4);
                                                    if (iVar16 == 0) {
                                                      *(undefined4 *)(iVar14 + 0x1b0) = 1;
                                                      FUN_00045044(*(int *)(iVar15 + 0x2ac) + 1,0);
                                                      FUN_0004de34(iVar14,DAT_0002109c /* "GSMDown" */,0);
                                                      if (*DAT_000210a0 == 0) {
                                                        iVar16 = *DAT_000210a4;
                                                        if (iVar16 != 0) {
                                                          iVar16 = 1;
                                                        }
                                                        FUN_00032ee8(iVar15 + 0x114,
                                                                     *(undefined4 *)(iVar14 + 0x248)
                                                                     ,iVar16);
                                                      }
                                                      FUN_0001ab70(iVar14);
                                                      sprintf(acStack_478,DAT_000210e8 /* "LINE%d_%s" */,
                                                              *(int *)(*param_1 + 0x2ac) + 1,
                                                              DAT_000210e4 /* "GSM_SIM" */);
                                                      FUN_00054b2c(acStack_478,DAT_000210ec /* "PIN" */);
                                                      thunk_FUN_00054f38(*(undefined4 *)
                                                                          (iVar14 + 0x140));
                                                    }
                                                    else {
                                                      iVar16 = strncasecmp(pcVar3,DAT_00021108 /* "PIN2" */,4);
                                                      if (iVar16 == 0) {
                                                        *(undefined4 *)(iVar14 + 0x1b0) = 1;
                                                        FUN_00045044(*(int *)(iVar15 + 0x2ac) + 1,0)
                                                        ;
                                                        FUN_0004de34(iVar14,DAT_0002109c /* "GSMDown" */,0);
                                                        if (*DAT_000210a0 == 0) {
                                                          iVar16 = *DAT_000210a4;
                                                          if (iVar16 != 0) {
                                                            iVar16 = 1;
                                                          }
                                                          FUN_00032ee8(iVar15 + 0x114,
                                                                       *(undefined4 *)
                                                                        (iVar14 + 0x248),iVar16);
                                                        }
                                                        FUN_0001ab70(iVar14);
                                                        sprintf(acStack_478,DAT_000210e8 /* "LINE%d_%s" */,
                                                                *(int *)(*param_1 + 0x2ac) + 1,
                                                                DAT_000210e4 /* "GSM_SIM" */);
                                                        FUN_00054b2c(acStack_478,DAT_00021108 /* "PIN2" */);
                                                        thunk_FUN_00054f38(*(undefined4 *)
                                                                            (iVar14 + 0x140));
                                                      }
                                                      else {
                                                        iVar16 = strncasecmp(pcVar3,DAT_000210a8 /* "+COPS" */,4);
                                                        if (iVar16 == 0) {
                                                          FUN_0001ab70(iVar14);
                                                        }
                                                        else {
                                                          iVar16 = strncasecmp(pcVar3,DAT_000210ac /* "AT+GSN" */,6
                                                                              );
                                                          if ((iVar16 == 0) ||
                                                             (iVar16 = strncasecmp(pcVar3,
                                                  DAT_000210b0 /* "AT+QGSN" */,7), iVar16 == 0)) {
                                                    FUN_0001ab70(iVar14);
                                                  }
                                                  else {
                                                    iVar16 = strncasecmp(pcVar3,DAT_0002110c /* "AT+VTS" */,6);
                                                    if (iVar16 == 0) {
                                                      FUN_0001ab70(iVar14);
                                                    }
                                                    else {
                                                      iVar16 = strncasecmp(pcVar3,DAT_00021110 /* "AT+COPS" */,7);
                                                      if (iVar16 == 0) {
                                                        FUN_0001ab70(iVar14);
                                                      }
                                                      else {
                                                        iVar16 = strncasecmp(pcVar3,DAT_00021120 /* "SIMPIPE" */,7);
                                                        if (iVar16 == 0) {
                                                          FUN_0001ab70(iVar14);
                                                          if ((*DAT_000210b4 == 0) &&
                                                             (*(int *)(iVar14 + 0x268) != 0)) {
                                                            *(undefined1 *)(iVar14 + 0x19c) = 1;
                                                            FUN_00009d44(iVar14,DAT_000210b8 /* "AT+GTSET=\"SIMPIPE\",1" */,
                                                                         0xffffffff);
                                                          }
                                                        }
                                                        else {
                                                          iVar16 = strncasecmp(pcVar3,DAT_00021134 /* "CNUM" */,4
                                                                              );
                                                          if (iVar16 == 0) {
                                                            FUN_0001ab70(iVar14);
                                                            iVar16 = *(int *)(iVar14 + 0x1a0) + -1;
                                                            *(int *)(iVar14 + 0x1a0) = iVar16;
                                                            if (iVar16 < 0) {
                                                              iVar16 = FUN_00037600(iVar14);
                                                              if (iVar16 == 0) {
                                                                FUN_000122b0(iVar14);
                                                              }
                                                            }
                                                            else {
                                                              **(undefined4 **)(iVar14 + 0x174) =
                                                                   DAT_00021138;
                                                              FUN_00055218(*(undefined4 *)
                                                                            (iVar14 + 0x174),1);
                                                            }
                                                          }
                                                          else {
                                                            iVar16 = strncasecmp(pcVar3,DAT_000210bc /* "QNUMR" */
                                                                                 ,5);
                                                            if (iVar16 == 0) {
                                                              FUN_0001ab70(iVar14);
                                                              iVar16 = *(int *)(iVar14 + 0x1a0) + -1
                                                              ;
                                                              *(int *)(iVar14 + 0x1a0) = iVar16;
                                                              if (iVar16 < 0) {
                                                                iVar16 = FUN_00037600(iVar14);
                                                                if (iVar16 == 0) {
                                                                  FUN_000122b0(iVar14);
                                                                }
                                                              }
                                                              else {
                                                                if (iVar16 == 0) {
                                                                  iVar16 = 10;
                                                                }
                                                                else if (iVar16 == 1) {
                                                                  iVar16 = 5;
                                                                }
                                                                else if (iVar16 == 2) {
                                                                  iVar16 = 2;
                                                                }
                                                                else {
                                                                  iVar16 = 1;
                                                                }
                                                                **(int **)(iVar14 + 0x174) =
                                                                     iVar16 * 1000;
                                                                FUN_00055218(*(undefined4 *)
                                                                              (iVar14 + 0x174),1);
                                                              }
                                                            }
                                                            else {
                                                              iVar16 = strncasecmp(pcVar3,
                                                  DAT_0002113c /* "QNUMW" */,5);
                                                  if (iVar16 == 0) {
                                                    FUN_0001ab70(iVar14);
                                                    iVar16 = *(int *)(iVar14 + 0x1a0) + -1;
                                                    *(int *)(iVar14 + 0x1a0) = iVar16;
                                                    if (-1 < iVar16) {
                                                      if (iVar16 == 0) {
                                                        iVar16 = 10;
                                                      }
                                                      else if (iVar16 == 1) {
                                                        iVar16 = 5;
                                                      }
                                                      else if (iVar16 == 2) {
                                                        iVar16 = 2;
                                                      }
                                                      else {
                                                        iVar16 = 1;
                                                      }
                                                      **(int **)(iVar14 + 0x178) = iVar16 * 1000;
                                                      FUN_00055218(*(undefined4 *)(iVar14 + 0x178),1
                                                                  );
                                                    }
                                                  }
                                                  else {
                                                    iVar16 = strncasecmp(pcVar3,DAT_000210c0 /* "CNMA" */,4);
                                                    if (iVar16 == 0) {
                                                      FUN_00035564(iVar14);
                                                      FUN_0001ab70(iVar14);
                                                    }
                                                    else {
                                                      iVar16 = strncasecmp(pcVar3,DAT_000210c4 /* "ATH" */,3);
                                                      if (iVar16 == 0) {
                                                        FUN_0001ab70(iVar14);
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
                                                    iVar16 = strncasecmp(param_2,DAT_000210e0,2);
                                                    if (iVar16 == 0) {
                                                      iVar16 = strncasecmp(pcVar3,DAT_000210c8 /* "+CUSD:EXIT" */,10);
                                                      if (iVar16 == 0) {
                                                        FUN_0003f66c(iVar14,*(undefined4 *)
                                                                             (iVar14 + 0x160),
                                                                     DAT_000210cc /* "EXIT" */);
                                                        FUN_0001ab70(iVar14);
                                                      }
                                                      else {
                                                        iVar16 = strncasecmp(pcVar3,DAT_000210d0 /* "CCWA" */,4);
                                                        if (iVar16 == 0) {
                                                          FUN_000520dc(0,DAT_00021180 /* "parse_tty_info" */,DAT_00021184 /* "console.c" */,
                                                                       DAT_000210d8,DAT_000210d4 /* "CCWA is OK!" */);
                                                          FUN_000403bc(iVar14,DAT_000210e0);
                                                          FUN_0001ab70(iVar14);
                                                        }
                                                        else {
                                                          iVar16 = strncasecmp(pcVar3,DAT_000210dc /* "CCFC" */,4
                                                                              );
                                                          if (iVar16 == 0) {
                                                            FUN_00040a20(iVar14,DAT_000210e0,
                                                                         pcVar3 + 5);
                                                            FUN_0001ab70(iVar14);
                                                          }
                                                          else {
                                                            iVar16 = strncasecmp(pcVar3,DAT_000210ec /* "PIN" */
                                                                                 ,4);
                                                            if (iVar16 == 0) {
                                                              sprintf(acStack_478,DAT_000210e8 /* "LINE%d_%s" */,
                                                                      *(int *)(*param_1 + 0x2ac) + 1
                                                                      ,DAT_000210e4 /* "GSM_SIM" */);
                                                              FUN_00054b2c(acStack_478,DAT_000210ec /* "PIN" */)
                                                              ;
                                                              uVar11 = FUN_00031390(DAT_000210f0 /* "L%d_GSM_PIN" */,
                                                                                    *(int *)(*
                                                  param_1 + 0x2ac) + 1);
                                                  pcVar3 = DAT_000210f8 /* "AT+CLCK=\"SC\",0,%s" */;
                                                  if (*DAT_000210f4 == 0) {
                                                    pcVar3 = DAT_000210fc /* "AT+CLCK=\"SC\",0, \"%s\"" */;
                                                  }
                                                  sprintf(acStack_78,pcVar3,uVar11);
                                                  FUN_00009d44(iVar14,acStack_78,0xffffffff);
                                                  FUN_0001ab70(iVar14);
                                                  }
                                                  else {
                                                    iVar16 = strncasecmp(pcVar3,DAT_00021100 /* "+QNUMW" */,6);
                                                    if (iVar16 == 0) {
                                                      FUN_000520dc(0,DAT_00021180 /* "parse_tty_info" */,DAT_00021184 /* "console.c" */,0xc30
                                                                   ,DAT_00021104 /* "get +QNUMW" */);
                                                    }
                                                    else {
                                                      iVar16 = strncasecmp(pcVar3,DAT_00021108 /* "PIN2" */,4);
                                                      if (iVar16 == 0) {
                                                        FUN_0001ab70(iVar14);
                                                      }
                                                      else {
                                                        iVar16 = strncasecmp(pcVar3,DAT_0002110c /* "AT+VTS" */,6);
                                                        if (iVar16 == 0) {
                                                          FUN_0001ab70(iVar14);
                                                        }
                                                        else {
                                                          iVar16 = strncasecmp(pcVar3,DAT_00021110 /* "AT+COPS" */,7
                                                                              );
                                                          if (iVar16 == 0) {
                                                            FUN_0001ab70(iVar14);
                                                            FUN_00009d44(iVar14,DAT_00021114 /* "AT+COPS=3,0" */,
                                                                         DAT_00021118);
                                                            FUN_00009d44(iVar14,DAT_0002111c /* "AT+COPS?" */,2000);
                                                            FUN_00009d44(iVar14,DAT_0002111c /* "AT+COPS?" */,
                                                                         0xffffffff);
                                                          }
                                                          else {
                                                            iVar16 = strncasecmp(pcVar3,DAT_00021120 /* "SIMPIPE" */
                                                                                 ,7);
                                                            if (iVar16 == 0) {
                                                              FUN_0001ab70(iVar14);
                                                              if ((*(int *)(iVar14 + 0x268) != 0) &&
                                                                 (*DAT_00021124 == 2)) {
                                                                *(undefined1 *)(iVar14 + 0x19c) = 2;
                                                              }
                                                            }
                                                            else {
                                                              iVar16 = strncasecmp(pcVar3,
                                                  DAT_0002116c /* "+CUSD:" */,6);
                                                  if (iVar16 != 0) {
                                                    iVar16 = strncasecmp(pcVar3,DAT_00021128 /* "CSSN" */,4);
                                                    if (iVar16 == 0) {
                                                      FUN_0001ab70(iVar14);
                                                    }
                                                    else {
                                                      iVar16 = strncasecmp(pcVar3,DAT_0002112c /* "+CREG: 0" */,8);
                                                      if (iVar16 == 0) {
                                                        **(undefined4 **)(iVar14 + 0x988) = 2000;
                                                        FUN_00055218(*(undefined4 *)(iVar14 + 0x988)
                                                                     ,0xffffffff);
                                                      }
                                                      else {
                                                        iVar16 = strncasecmp(pcVar3,DAT_00021130 /* "CFUN0" */,5);
                                                        if (iVar16 == 0) {
                                                          FUN_000356dc(iVar14);
                                                        }
                                                        else {
                                                          iVar16 = strncasecmp(pcVar3,DAT_00021134 /* "CNUM" */,4
                                                                              );
                                                          if (iVar16 == 0) {
                                                            FUN_0001ab70(iVar14);
                                                            iVar16 = *(int *)(iVar14 + 0x1a0) + -1;
                                                            *(int *)(iVar14 + 0x1a0) = iVar16;
                                                            if (iVar16 < 0) {
                                                              iVar16 = FUN_00037600(iVar14);
                                                              if (iVar16 == 0) {
                                                                FUN_000122b0(iVar14);
                                                              }
                                                            }
                                                            else {
                                                              **(undefined4 **)(iVar14 + 0x174) =
                                                                   DAT_00021138;
                                                              FUN_00055218(*(undefined4 *)
                                                                            (iVar14 + 0x174),1);
                                                            }
                                                          }
                                                          else {
                                                            iVar16 = strncasecmp(pcVar3,DAT_0002113c /* "QNUMW" */
                                                                                 ,5);
                                                            if (iVar16 == 0) {
                                                              *(undefined1 *)(iVar14 + 0x200) = 0;
                                                              FUN_0001ab70(iVar14);
                                                            }
                                                            else {
                                                              FUN_0001ab70(iVar14);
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
                                                    iVar16 = strncasecmp(param_2,DAT_00021140 /* "+BCCH" */,5);
                                                    if (iVar16 == 0) {
                                                      iVar16 = strncasecmp(pcVar3,DAT_00021144 /* "+BCCH1" */,6);
                                                      if (iVar16 == 0) {
                                                        FUN_0001ab70(iVar14);
                                                        FUN_0000ed94(*(undefined4 *)(iVar14 + 0x16c)
                                                                     ,param_2);
                                                      }
                                                      else {
                                                        iVar16 = strncasecmp(pcVar3,DAT_00021148 /* "+BCCH2" */,6);
                                                        if (iVar16 == 0) {
                                                          FUN_0001ab70(iVar14);
                                                          FUN_0000f160(*(undefined4 *)
                                                                        (iVar14 + 0x16c),param_2);
                                                        }
                                                        else {
                                                          iVar16 = strncasecmp(pcVar3,DAT_0002114c /* "+BCCH3" */,6
                                                                              );
                                                          if (iVar16 == 0) {
                                                            FUN_0001ab70(iVar14);
                                                            FUN_0000f228(*(undefined4 *)
                                                                          (iVar14 + 0x16c),param_2);
                                                          }
                                                        }
                                                      }
                                                    }
                                                    else {
                                                      iVar16 = strncasecmp(param_2,DAT_00021150 /* "+QENG" */,5);
                                                      if (iVar16 == 0) {
                                                        if ((0x14 < param_3) &&
                                                           (sscanf(param_2,DAT_00021154 /* "+QENG: %d," */,&local_38),
                                                           local_38 == 0)) {
                                                          pcVar3 = *(char **)(iVar14 + 0x188);
                                                          iVar16 = strncasecmp(pcVar3,DAT_00021158 /* "+QENG1" */,6
                                                                              );
                                                          if (iVar16 == 0) {
                                                            FUN_0001ab70(iVar14);
                                                            FUN_0000ef80(*(undefined4 *)
                                                                          (iVar14 + 0x16c),
                                                                         param_2 + 9);
                                                          }
                                                          else {
                                                            iVar16 = strncasecmp(pcVar3,DAT_0002115c /* "+QENG3" */
                                                                                 ,6);
                                                            if (iVar16 == 0) {
                                                              FUN_0001ab70(iVar14);
                                                              FUN_0000f27c(*(undefined4 *)
                                                                            (iVar14 + 0x16c),
                                                                           param_2 + 9);
                                                            }
                                                          }
                                                        }
                                                      }
                                                      else {
                                                        iVar16 = strncasecmp(pcVar3,DAT_00021160 /* "USSN" */,4);
                                                        if (iVar16 == 0) {
                                                          iVar16 = FUN_0003f3f4(iVar14,param_2);
                                                          if (-1 < iVar16) {
                                                            FUN_0001ab70(iVar14);
                                                          }
                                                        }
                                                        else {
                                                          iVar16 = strncmp(param_2,DAT_00021164 /* "001100" */,6);
                                                          if ((iVar16 == 0) ||
                                                             (iVar16 = strncmp(param_2,DAT_00021168 /* "> 001100" */,
                                                                               8), iVar16 == 0)) {
                                                            *(undefined4 *)(iVar14 + 0x1a4) = 1;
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
                                                    iVar4 = strncmp(param_2,DAT_00020fbc /* "+ZCANS" */,6);
                                                    if (iVar4 == 0) {
                                                      thunk_FUN_00054f38(*(undefined4 *)
                                                                          (iVar15 + 0x6b8));
                                                      FUN_000397fc(iVar15,DAT_00020fc0 /* "GSMInCall" */,0);
                                                      FUN_0004de34(iVar15,DAT_00020fc4 /* "GSMInCalling" */,0);
                                                      thunk_FUN_00054f38(*(undefined4 *)
                                                                          (iVar14 + 0x150));
                                                    }
                                                    else {
                                                      iVar4 = strncmp(param_2,DAT_00020fc8 /* "+ZCCNT" */,6);
                                                      if (iVar4 == 0) {
                                                        FUN_0004de34(iVar15,DAT_00020fcc /* "GSMAlerting" */,0);
                                                        FUN_000397fc(iVar15,DAT_00020fcc /* "GSMAlerting" */,0);
                                                        FUN_0001b43c(iVar15);
                                                        if (0 < *DAT_00020fd0) {
                                                          FUN_00055218(*(undefined4 *)
                                                                        (iVar14 + 0x150),0xffffffff)
                                                          ;
                                                        }
                                                      }
                                                      else {
                                                        iVar4 = strncmp(param_2,DAT_00020fd4 /* "+ZCEND" */,6);
                                                        if (iVar4 == 0) {
                                                          iVar16 = atoi(param_2 + 7);
                                                          FUN_00016cfc(iVar15,DAT_00020fd8 /* "GSM drop" */,
                                                                       DAT_00020fdc);
                                                          FUN_000397fc(iVar15,DAT_00020fe0 /* "GSMOutCall" */,0);
                                                          FUN_0004de34(iVar15,DAT_00020fe4 /* "GSMDropCall" */,0);
                                                          thunk_FUN_00054f38(*(undefined4 *)
                                                                              (iVar15 + 0x6b8));
                                                          thunk_FUN_00054f38(*(undefined4 *)
                                                                              (iVar14 + 0x150));
                                                          if (param_1[0x226] != 0) {
                                                            uVar11 = FUN_000445ec((int)param_1 +
                                                                                  0xbb2,param_1 + 
                                                  0x22c);
                                                  param_1[0x226] = 0;
                                                  if (((param_1[0x22a] != 0) && (*DAT_00020fe8 == 0)
                                                      ) && (*DAT_00021170 == 0)) {
                                                    FUN_00009da8(iVar14,DAT_00020fec /* "AT+CNMA" */,0xffffffff,
                                                                 DAT_000210c0 /* "CNMA" */,0,0xffffffff);
                                                  }
                                                  param_1[0x22a] = 0;
                                                  FUN_0001a1c8(iVar15,param_1 + 0x22c,param_1[0x229]
                                                              );
                                                  if (*DAT_00020ff0 == 0) {
                                                    FUN_00047770(*(int *)(*(int *)(iVar14 + 0x10c) +
                                                                         0x2ac) + 1,param_1 + 0x230,
                                                                 (int)param_1 + 0x91e,uVar11);
                                                  }
                                                  param_1[0x229] = 0;
                                                  }
                                                  if (iVar16 != 0x1f) {
                                                    return;
                                                  }
                                                  if (*(int *)(iVar15 + 0x50c) != 0) {
                                                    return;
                                                  }
                                                  FUN_00009d44(iVar14,DAT_00020ff4 /* "AT+CFUN=1" */,DAT_00020ff8);
                                                  FUN_00009e94(iVar14,3,0xffffffff);
                                                  **(undefined4 **)(iVar14 + 0x110) = DAT_00020f40;
                                                  return;
                                                  }
                                                  iVar4 = strncmp(param_2,DAT_00020ffc /* "+ZCORG" */,6);
                                                  if (iVar4 != 0) {
                                                    iVar4 = strncmp(param_2,DAT_00021000 /* "+DTMF:" */,6);
                                                    if (iVar4 != 0) goto LAB_000207d4;
                                                    FUN_0001d91c(iVar15,param_2 + 6);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    FUN_000397fc(iVar15,DAT_00020fa8 /* "ATCGMM" */,DAT_00020fac /* "MC8618" */);
                                                  }
                                                  }
                                                  else {
                                                    pcVar3 = param_2 + 10;
                                                    sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_00020f80 /* "M_V" */);
                                                    FUN_00054b2c(acStack_78,pcVar3);
                                                    iVar16 = strcmp(pcVar3,DAT_00020f90 /* "M25MAR01A01_RSIM" */);
                                                    if (iVar16 == 0) {
                                                      *DAT_00020f94 = 1;
                                                    }
                                                    else {
                                                      iVar16 = strcmp(pcVar3,DAT_00020f98 /* "M25MAR01A21_RSIM" */);
                                                      if (iVar16 == 0) {
                                                        *DAT_00020f94 = 1;
                                                      }
                                                      else {
                                                        iVar16 = strcmp(pcVar3,DAT_00020f9c /* "M25MAR01A20_RSIM" */);
                                                        if (iVar16 == 0) {
                                                          *(undefined4 *)(DAT_00020fa0 + 4) = 1;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
LAB_0001fe00:
                                                    if (*(char *)(iVar15 + 0x5dd) != '\0') {
                                                      FUN_000520dc(0,DAT_0001eefc /* "parse_tty_info" */,DAT_0001ef00 /* "console.c" */,
                                                                   DAT_0001ef04,DAT_0001eef8 /* "channel %d GSM reboot!" */,
                                                                   *(int *)(iVar15 + 0x2ac) + 1);
                                                    }
                                                    FUN_000310d4(iVar15,DAT_0001ef08,2);
                                                    FUN_000310d4(iVar15,DAT_0001ef0c /* "HWF" */,3);
                                                    sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_0001ef10 /* "GSM_STATUS" */);
                                                    FUN_00054b2c(acStack_78,DAT_0001ef14 /* "LOGOUT" */);
                                                    sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_0001ef18 /* "GSM_CUR_OPER" */);
                                                    FUN_00054b2c(acStack_78,DAT_0001ef24);
                                                    sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_0001ef1c /* "GSM_CUR_BST" */);
                                                    FUN_00054b2c(acStack_78,DAT_0001ef24);
                                                    sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_0001ef20 /* "LAC" */);
                                                    FUN_00054b2c(acStack_78,DAT_0001ef24);
                                                    sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_0001ef2c /* "GPRS_LOGIN" */);
                                                    FUN_00054b2c(acStack_78,DAT_0001ef30);
                                                    sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_00020f04 /* "GPRS_ATT" */);
                                                    FUN_00054b2c(acStack_78,DAT_00020f08);
                                                    sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_00020f0c /* "GTRAT_ST" */);
                                                    FUN_00054b2c(acStack_78,DAT_00020f10);
                                                    sprintf(acStack_78,DAT_00020f14 /* "LINE%d_STATE" */,
                                                            *(int *)(iVar15 + 0x2ac) + 1);
                                                    FUN_00054b2c(acStack_78,DAT_00020f18 /* "IDLE" */);
                                                    FUN_00047fbc(*(undefined4 *)
                                                                  (*(int *)(iVar15 + 0x60c) + 0x160)
                                                                );
                                                    sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_00020f1c /* "SIM_ICCID" */);
                                                    FUN_00054b2c(acStack_78,DAT_00020f10);
                                                    sprintf(acStack_78,DAT_00020f00 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_00020f20 /* "GSM_MODULE" */);
                                                    FUN_00054b2c(acStack_78,DAT_00020f10);
                                                    *(undefined4 *)(iVar14 + 0x1ac) = 0xffffffff;
                                                    *(undefined4 *)(iVar14 + 0x994) = 0xffffffff;
                                                    *(undefined4 *)(iVar14 + 0x1b4) = 0;
                                                    *(undefined4 *)(iVar14 + 0x9b0) = 0;
                                                    memset((void *)(iVar14 + 0x92d),0,0x20);
                                                    thunk_FUN_00054f38(*(undefined4 *)(iVar14 + 300)
                                                                      );
                                                    FUN_00009e94(iVar14,2,0xffffffff);
                                                    if (*(char *)(iVar15 + 0x5dd) != '\0') {
                                                      FUN_000520dc(0,DAT_00020f28 /* "parse_tty_info" */,DAT_00020f2c /* "console.c" */,
                                                                   DAT_00020f30,DAT_00020f24 /* "channel%d get CGMM" */,
                                                                   *(int *)(*(int *)(iVar14 + 0x10c)
                                                                           + 0x2ac) + 1);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar16 = FUN_0001d794(param_2 + 0xc);
                                                    if (iVar16 < 0) {
                                                      return;
                                                    }
                                                    sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_0001ee98 /* "SIM_ICCID" */);
                                                    FUN_00054b2c(acStack_78,param_2 + 0xc);
                                                  }
                                                  }
                                                  else {
                                                    pcVar3 = param_2 + 7;
                                                    iVar16 = FUN_0001d794(pcVar3);
                                                    if (iVar16 < 0) {
                                                      return;
                                                    }
                                                    sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,
                                                            *(int *)(*param_1 + 0x2ac) + 1,
                                                            DAT_0001ee98 /* "SIM_ICCID" */);
                                                    FUN_00054b2c(acStack_78,pcVar3);
                                                    FUN_0003202c(iVar15,DAT_0001ee8c /* "CCID %s" */,pcVar3);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pcVar3 = strchr(param_2,0x22);
                                                    if (pcVar3 != (char *)0x0) {
                                                      pcVar17 = strchr(pcVar3 + 1,0x22);
                                                      if (pcVar17 == (char *)0x0) {
                                                        return;
                                                      }
                                                      *pcVar17 = '\0';
                                                      sprintf(acStack_78,DAT_0001ef28 /* "LINE%d_%s" */,
                                                              *(int *)(*param_1 + 0x2ac) + 1,
                                                              DAT_0001ee08 /* "GSM_MEID" */);
                                                      FUN_00054b2c(acStack_78,pcVar3 + 5);
                                                      if (*(void **)(iVar15 + 0x6e0) != (void *)0x0)
                                                      {
                                                        free(*(void **)(iVar15 + 0x6e0));
                                                      }
                                                      pcVar3 = strdup(pcVar3 + 5);
                                                      *(char **)(iVar15 + 0x6e0) = pcVar3;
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
          }
        }
        else {
          FUN_000397fc(iVar15,DAT_0001ec84 /* "ATCGMM" */,DAT_0001ec88 /* "EC20" */);
        }
      }
    }
  }
LAB_00022520:
  iVar16 = param_1[0x226];
  if (iVar16 == 0) {
    if (param_1[0x228] != 0) {
      local_38 = -1;
      local_34 = -1;
      if (param_1[0x228] == 2) {
        FUN_00043f40(param_2);
      }
      else {
        FUN_000445bc(param_2,&local_38,&local_34,acStack_478,iVar14);
      }
      if (local_38 == 0x30) {
        local_38 = 0;
      }
      param_1[0x228] = 0;
      if (((param_1[0x22a] != 0) && (*DAT_000227f4 == 0)) && (*DAT_000227dc == 0)) {
        FUN_00009da8(iVar14,DAT_00022848 /* "AT+CNMA" */,0xffffffff,DAT_0002284c /* "CNMA" */,0,0xffffffff);
      }
      param_1[0x22a] = 0;
      FUN_000493ac(*(undefined4 *)(iVar14 + 0x160),local_34,acStack_478,local_38);
      FUN_000473f4(iVar14,local_34,local_38,acStack_478);
    }
  }
  else {
    if (*DAT_00022830 == 0) {
      if (iVar16 == 3) goto LAB_0002259c;
      if (iVar16 == 2) {
        uVar11 = FUN_0004419c(param_2);
      }
      else {
        uVar11 = FUN_000445ec(param_2,param_1 + 0x22c);
      }
    }
    else {
      if (iVar16 != 3) {
        local_38 = 0;
        ioctl(param_1[3],500);
        memcpy((void *)((int)param_1 + param_1[0x36d] + 0xbb2),param_2,param_3 - 1U);
        param_1[0x36d] = param_1[0x36d] + (param_3 - 1U);
        goto LAB_00022790;
      }
LAB_0002259c:
      uVar11 = FUN_00043720(param_2,param_1 + 0x22c);
    }
    piVar2 = DAT_00022844;
    pbVar12 = (byte *)(param_1 + 0x230);
    pbVar6 = pbVar12;
    pbVar19 = pbVar12;
    while( true ) {
      pbVar10 = pbVar6 + 1;
      bVar1 = *pbVar6;
      uVar13 = (uint)bVar1;
      if (uVar13 == 0) break;
      pbVar6 = pbVar10;
      if (((*(ushort *)(*piVar2 + uVar13 * 2) & 0x20) == 0) || (uVar13 == 0x20)) {
        *pbVar19 = bVar1;
        pbVar19 = pbVar19 + 1;
      }
    }
    *pbVar19 = bVar1;
    param_1[0x226] = 0;
    if (((param_1[0x22a] != 0) && (*DAT_000227f4 == 0)) && (*DAT_000227dc == 0)) {
      FUN_00009da8(iVar14,DAT_00022848 /* "AT+CNMA" */,0xffffffff,DAT_0002284c /* "CNMA" */,0,0xffffffff);
    }
    param_1[0x22a] = 0;
    FUN_0001a1c8(iVar15,param_1 + 0x22c,param_1[0x229]);
    if (*DAT_00022850 == 0) {
      FUN_00047770(*(int *)(*(int *)(iVar14 + 0x10c) + 0x2ac) + 1,pbVar12,(int)param_1 + 0x91e,
                   uVar11);
    }
    param_1[0x229] = 0;
  }
LAB_00022790:
  uVar11 = *(undefined4 *)(iVar14 + 0x120);
LAB_00022794:
  thunk_FUN_00054f38(uVar11);
  return;
}


