/* 00012300 FUN_00012300 */

void FUN_00012300(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  char *__dest;
  int iVar13;
  byte local_a0 [128];
  
  iVar12 = *(int *)(param_1 + 0x60c);
  pcVar4 = (char *)FUN_0000fcec(param_2);
  iVar5 = strncmp(pcVar4,DAT_000130e4 /* "AT+SIMDATA" */,10);
  if (iVar5 == 0) {
    if (*(char *)(iVar12 + 0x194) == '\x01') {
      pcVar4 = strdup(pcVar4);
      FUN_000234fc(*(undefined4 *)(iVar12 + 0x158),pcVar4);
    }
    else {
      FUN_00010854(iVar12);
      FUN_0000a008(iVar12,pcVar4);
      *(undefined4 *)(iVar12 + 0x9b4) = 1;
    }
  }
  else {
    if ((*DAT_000130ec < *(int *)(DAT_000130e8 + 0xa0)) ||
       (*(int *)(DAT_000130e8 + 0xa0) == *(int *)(param_1 + 0x2ac) + 1)) {
      FUN_000520dc(0,DAT_000130f4 /* "process_ipp_info" */,DAT_000130f8 /* "callback.c" */,DAT_000130fc,DAT_000130f0 /* "channel %d: %s" */,
                   *(int *)(param_1 + 0x2ac) + 1,pcVar4);
    }
    iVar5 = DAT_00013100;
    iVar13 = 0;
    do {
      pcVar9 = *(char **)(iVar5 + iVar13);
      if (pcVar9 == (char *)0x0) {
        iVar5 = strncmp(pcVar4,DAT_00013108 /* "SVRD" */,4);
        if (iVar5 == 0) {
          FUN_0000fd60(param_1);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_0001310c /* "RSIP" */,4);
        if (iVar5 == 0) {
          FUN_0000fe40(param_1,pcVar4 + 5,1);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_00013110 /* "logout" */,6);
        if (iVar5 == 0) {
          snprintf((char *)local_a0,0x10,DAT_00013114 /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2ac));
          FUN_00054b2c(local_a0,DAT_00013118 /* "LOGOUT" */);
          *(undefined4 *)(param_1 + 0x2b0) = 0;
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_0001311c /* "syslog" */,6);
        if (iVar5 == 0) {
          FUN_00016d60(param_1,pcVar4 + 6);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_00013120 /* "disc" */,4);
        if (iVar5 == 0) {
          FUN_00016cfc(param_1,pcVar4 + 4,DAT_00013124);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_00013128 /* "DTMF" */,4);
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_1 + 0x4f8);
          if ((iVar5 == 0) && (*(int *)(param_1 + 0x500) == 0)) {
            memcpy(local_a0,DAT_0001312c,2);
            (**(code **)(*(int *)(param_1 + 0x60c) + 0x97c))(*(int *)(param_1 + 0x60c),pcVar4[5]);
            bVar1 = pcVar4[5];
            uVar7 = DAT_00013144 /* "RMStarKeyPress" */;
            if ((bVar1 == 0x2a) || (uVar7 = DAT_00013148 /* "RMDTMFKeyPress" */, (int)(bVar1 - 0x30) < 10)) {
              local_a0[0] = bVar1;
              FUN_0004de34(param_1,uVar7);
            }
            iVar5 = *(int *)(param_1 + 0x2ac);
            uVar7 = DAT_0001314c;
          }
          else {
            memcpy(local_a0,DAT_0001312c,2);
            if (iVar5 != 0) {
              *(undefined4 *)(param_1 + 0x4fc) = 1;
            }
            FUN_0000bad0(param_1 + 0x114,0);
            uVar11 = (uint)(byte)pcVar4[5];
            uVar7 = DAT_00013130 /* "StarKeyPress" */;
            if (((uVar11 == 0x2a) || (uVar7 = DAT_00013134 /* "PoundKeyPress" */, uVar11 == 0x23)) ||
               (uVar7 = DAT_00013138 /* "DTMFKeyPress" */, (int)(uVar11 - 0x30) < 10)) {
              local_a0[0] = pcVar4[5];
              FUN_0004de34(param_1,uVar7);
            }
            iVar5 = *(int *)(param_1 + 0x2ac);
            uVar7 = DAT_00013140;
          }
          FUN_000520dc(0,DAT_000130f4 /* "process_ipp_info" */,DAT_000130f8 /* "callback.c" */,uVar7,DAT_0001313c /* "channel%d remote DTMF %c" */,iVar5 + 1,local_a0[0]);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_00013150 /* "PDIAL" */,5);
        if (iVar5 == 0) {
          pcVar4 = (char *)FUN_0000fec4(param_1,pcVar4 + 6);
          if (*pcVar4 == '\0') {
            return;
          }
          pcVar9 = (char *)(param_1 + 0x474);
LAB_00012704:
          strcpy(pcVar9,pcVar4);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_00013154 /* "CDR" */,3);
        if (iVar5 == 0) {
          FUN_000114f4(param_1,pcVar4 + 4);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_00013158 /* "CALLID" */,6);
        if (iVar5 == 0) {
          pcVar9 = (char *)(param_1 + 0x57d);
          pcVar4 = pcVar4 + 6;
          goto LAB_00012704;
        }
        iVar5 = strncmp(pcVar4,DAT_0001315c /* "TFNUM" */,5);
        if (iVar5 == 0) {
          pcVar9 = strchr(pcVar4 + 5,0x2c);
          if (pcVar9 == (char *)0x0) {
            return;
          }
          __dest = (char *)(param_1 + 0x5bd);
          *pcVar9 = '\0';
          memset((char *)(param_1 + 0x55d),0,0x20);
          memset(__dest,0,0x20);
          strcpy(__dest,pcVar4 + 5);
          strcpy((char *)(param_1 + 0x55d),pcVar9 + 1);
          pcVar4 = strchr(__dest,0xd);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
          pcVar4 = strchr(__dest,10);
          if (pcVar4 == (char *)0x0) {
            return;
          }
          *pcVar4 = '\0';
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_00013160 /* "MSG" */,3);
        if (iVar5 == 0) {
          iVar12 = *(int *)(param_1 + 0x60c);
          iVar5 = FUN_0000fcac(iVar12,*(int *)(iVar12 + 0x10c) + 0x5bd,pcVar4 + 4);
          if (-1 < iVar5) {
            return;
          }
          iVar5 = *(int *)(iVar12 + 0x10c);
          FUN_0000fff0(iVar5,iVar5 + 0x55d,iVar5 + 0x57d,DAT_00013164);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_00013168 /* "MSRB" */,4);
        if (iVar5 == 0) {
          if (0 < *(int *)(iVar12 + 0x91c)) {
            return;
          }
          *(undefined4 *)(iVar12 + 0x91c) = 1;
          FUN_00055218(*(undefined4 *)(iVar12 + 0x914),0xffffffff);
          *(undefined4 *)(iVar12 + 0x264) = 0;
          *(undefined1 *)(iVar12 + 0x271) = 0;
          if (*(char *)(iVar12 + 0x270) != '\0') goto LAB_00012a18;
          if (*(int *)(iVar12 + 0x268) != 0) {
            FUN_00009d44(iVar12,DAT_0001316c /* "AT+GTSET=\"SMSNUM\",2" */,1000);
            if ((*DAT_000130ec < *(int *)(DAT_000130e8 + 0xa0)) ||
               (*(int *)(DAT_000130e8 + 0xa0) == *(int *)(param_1 + 0x2ac) + 1)) {
              FUN_000520dc(0,DAT_000130f4 /* "process_ipp_info" */,DAT_000130f8 /* "callback.c" */,DAT_00013174,DAT_00013170 /* "gsm%d cli_type==%d" */,
                           *(int *)(*(int *)(iVar12 + 0x10c) + 0x2ac) + 1,
                           *(undefined1 *)(iVar12 + 0x19d));
            }
            if (*DAT_00013178 == 0) {
              uVar7 = DAT_0001318c /* "AT+GTSET=\"SIMPIPE\",2" */;
              if (*(short *)(iVar12 + 0x19c) != 0x102) goto LAB_00012948;
            }
            else {
              uVar7 = DAT_00013188 /* "AT+QCFG=\"SIM/Type\",1" */;
              if ((*DAT_0001317c == 0) && (*DAT_00013180 == 0)) {
                FUN_00009d44(iVar12,DAT_00013184 /* "AT+QCFG=\"SIM/Reset\",1" */,0xffffffff);
                uVar7 = DAT_00013188 /* "AT+QCFG=\"SIM/Type\",1" */;
              }
            }
            FUN_00009d44(iVar12,uVar7,2000);
          }
LAB_00012948:
          if (*DAT_00013190 == 0) {
            uVar7 = DAT_0001319c /* "AT+CFUN=1,1" */;
            if (*DAT_00013178 == 0) {
              uVar7 = DAT_000131a0 /* "AT+CFUN=15" */;
            }
            FUN_00009d44(iVar12,uVar7,DAT_00013198);
          }
          else {
            FUN_0004de34(iVar12,DAT_00013194 /* "GSMDLReboot" */,0);
          }
          FUN_00010634(iVar12);
          sprintf((char *)local_a0,DAT_000131a4 /* "LINE%d_GSM_SIM" */,*(int *)(*(int *)(iVar12 + 0x10c) + 0x2ac) + 1);
          FUN_00054b2c(local_a0,DAT_000131a8);
          FUN_00055218(*(undefined4 *)(iVar12 + 300),0xffffffff);
          if (*(char *)(iVar12 + 0x270) == '\0') {
            FUN_00055218(*(undefined4 *)(iVar12 + 0x144),0xffffffff);
          }
          *(undefined1 *)(iVar12 + 0x273) = 0;
          *(undefined1 *)(iVar12 + 0x194) = 0;
          FUN_0003129c(*(undefined4 *)(iVar12 + 0x10c),DAT_000131ac /* "MLOGOUT" */,7);
          FUN_0003202c(*(undefined4 *)(iVar12 + 0x10c),DAT_000131b0 /* "operator " */);
          FUN_0003202c(*(undefined4 *)(iVar12 + 0x10c),DAT_000131b4 /* "CSQ " */);
LAB_00012a18:
          FUN_000520dc(0,DAT_000130f4 /* "process_ipp_info" */,DAT_000130f8 /* "callback.c" */,DAT_000131bc,DAT_000131b8 /* "cli%d softreboot" */,
                       *(int *)(param_1 + 0x2ac) + 1);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_000131c0 /* "MEXPIRY" */,7);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar12 + 0x264) = 1;
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_000131c4 /* "MIMEIRS" */,7);
        if (iVar5 == 0) {
          if (*(int *)(iVar12 + 0x920) != 0) {
            return;
          }
          *(undefined4 *)(iVar12 + 0x91c) = 0;
          *(undefined4 *)(iVar12 + 0x920) = 1;
          *(undefined1 *)(iVar12 + 0x924) = 1;
          FUN_00055218(*(undefined4 *)(iVar12 + 0x918),0xffffffff);
          FUN_0000afc0(iVar12);
          FUN_000100d8(iVar12,1);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_000131c8 /* "MRSIMEI" */,7);
        if (iVar5 == 0) {
          if (*(int *)(iVar12 + 0x920) != 0) {
            return;
          }
          *(undefined4 *)(iVar12 + 0x91c) = 0;
          *(undefined4 *)(iVar12 + 0x920) = 1;
          *(undefined1 *)(iVar12 + 0x924) = 1;
          FUN_00055218(*(undefined4 *)(iVar12 + 0x918),0xffffffff);
          FUN_0000afc0(iVar12);
          FUN_00010278(iVar12,pcVar4 + 7);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_000131cc /* "MLIMITT" */,7);
        if (iVar5 == 0) {
          FUN_000103cc(iVar12,pcVar4 + 7);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_000131d0 /* "NMLIMITT" */,8);
        if (iVar5 == 0) {
          FUN_00010480(iVar12,pcVar4 + 8);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_000131d4 /* "SMSLM" */,5);
        if (iVar5 == 0) {
          FUN_000105a4(param_1,pcVar4 + 5);
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_000131d8 /* "SIMPWROFF" */,9);
        if (iVar5 == 0) {
          FUN_000520dc(0,DAT_000130f4 /* "process_ipp_info" */,DAT_000130f8 /* "callback.c" */,0x470,DAT_000131dc /* "channel%d SIM POWER OFF" */,*(int *)(param_1 + 0x2ac) + 1)
          ;
          *(undefined4 *)(iVar12 + 0x264) = 0;
          if (*(char *)(iVar12 + 0x924) != '\0') {
            FUN_000100d8(iVar12);
          }
          *(undefined1 *)(iVar12 + 0x924) = 0;
          piVar3 = DAT_00013190;
          if (*(char *)(iVar12 + 0x270) != '\0') {
            return;
          }
          *(undefined1 *)(iVar12 + 0x271) = 0;
          *(undefined1 *)(iVar12 + 0x273) = 0;
          *(undefined1 *)(iVar12 + 0x194) = 0;
          if (*piVar3 == 0) {
            uVar7 = DAT_0001319c /* "AT+CFUN=1,1" */;
            if (*DAT_00013178 == 0) {
              uVar7 = DAT_000131a0 /* "AT+CFUN=15" */;
            }
            FUN_00009d44(iVar12,uVar7,2000);
          }
          else {
            FUN_0004de34(iVar12,DAT_00013194 /* "GSMDLReboot" */);
          }
          FUN_00010634(iVar12);
        }
        else {
          iVar5 = strncmp(pcVar4,DAT_000131e0 /* "MNOBND" */,6);
          if (iVar5 != 0) {
            iVar5 = strncmp(pcVar4,DAT_000131f8 /* "MACHINERB" */,9);
            if (iVar5 == 0) {
              FUN_00022d54(0xffffffff,DAT_000131fc /* "IPPINFO_IDLE" */,0);
              FUN_00022d54(0xffffffff,DAT_00013200 /* "HookDown" */,0);
              FUN_00031558();
              return;
            }
            iVar5 = strncmp(pcVar4,DAT_00013204 /* "MHRB" */,4);
            piVar3 = DAT_00013208;
            if (iVar5 == 0) {
              *(undefined4 *)(iVar12 + 0x264) = 0;
              param_1 = iVar12;
              if (*piVar3 != 0) {
                FUN_0003869c(iVar12);
                return;
              }
            }
            else {
              iVar5 = strncmp(pcVar4,DAT_00013210 /* "MSTATE" */,6);
              if (iVar5 == 0) {
                if (*(char *)(iVar12 + 0x270) == '\0') {
                  uVar7 = *(undefined4 *)(iVar12 + 0x10c);
                  uVar10 = 3;
                  uVar2 = DAT_00013218 /* "MUP" */;
                }
                else {
                  uVar7 = *(undefined4 *)(iVar12 + 0x10c);
                  uVar10 = 5;
                  uVar2 = DAT_00013214 /* "MDOWN" */;
                }
                FUN_0003129c(uVar7,uVar2,uVar10);
                return;
              }
              iVar5 = strncmp(pcVar4,DAT_0001321c /* "MUTILS" */,6);
              if (iVar5 == 0) {
                iVar5 = *(int *)(iVar12 + 0x10c);
                if (*(int *)(iVar5 + 0x6dc) != 0) {
                  snprintf((char *)local_a0,0x80,DAT_00013220 /* "IMEI%s" */);
                  sVar8 = strlen((char *)local_a0);
                  FUN_0003129c(iVar5,local_a0,sVar8);
                }
                pcVar4 = (char *)FUN_00031390(DAT_00013224 /* "L%d_SMS_SENDER" */,*(int *)(iVar5 + 0x2ac) + 1);
                if (pcVar4 == (char *)0x0) {
                  return;
                }
                iVar12 = strcmp(pcVar4,DAT_00013228);
                if (iVar12 != 0) {
                  return;
                }
                pcVar4 = (char *)FUN_00031390(DAT_0001322c /* "L%d_SMS_CLI_ID" */,*(int *)(iVar5 + 0x2ac) + 1);
                if (pcVar4 == (char *)0x0) {
                  return;
                }
                if (*pcVar4 == '\0') {
                  return;
                }
                snprintf((char *)local_a0,0x80,DAT_00013230 /* "SMSID%s" */,pcVar4);
                sVar8 = strlen((char *)local_a0);
                FUN_0003129c(iVar5,local_a0,sVar8);
                snprintf((char *)local_a0,0x80,DAT_00013230 /* "SMSID%s" */,pcVar4);
                sVar8 = strlen((char *)local_a0);
                FUN_0003129c(iVar5,local_a0,sVar8);
                pcVar4 = (char *)FUN_00031390(DAT_00013234 /* "L%d_GSM_NUMBER" */,*(int *)(iVar5 + 0x2ac) + 1);
                if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
                  FUN_0003202c(iVar5,DAT_00013238 /* "SIMNUM%s" */);
                }
                pcVar4 = (char *)FUN_00031390(DAT_0001323c /* "LINE%d_SIM_ICCID" */,*(int *)(iVar5 + 0x2ac) + 1);
                if (pcVar4 == (char *)0x0) {
                  return;
                }
                if (*pcVar4 == '\0') {
                  return;
                }
                FUN_0003202c(iVar5,DAT_00013240 /* "CCID %s" */);
                return;
              }
              iVar5 = strncmp(pcVar4,DAT_00013244 /* "CLITYPE" */,7);
              if (iVar5 == 0) {
                iVar5 = atoi(pcVar4 + 7);
                *(char *)(iVar12 + 0x19d) = (char)iVar5;
                return;
              }
              iVar5 = strncmp(pcVar4,DAT_00013248 /* "CLINEF" */,6);
              if (iVar5 == 0) {
                FUN_00044b2c(param_1,DAT_0001324c /* "CLINE FAIL" */);
                uVar7 = DAT_00013250 /* "call CLINE FAIL" */;
                goto LAB_00012cf8;
              }
              iVar5 = strncmp(pcVar4,DAT_00013254 /* "DIAL" */,4);
              if (iVar5 == 0) {
                FUN_000119fc(param_1,pcVar4 + 4);
                return;
              }
              iVar5 = strncmp(pcVar4,DAT_00013258 /* "BAL" */,3);
              if (iVar5 == 0) {
                FUN_00011a98(param_1,pcVar4 + 3);
                return;
              }
              iVar5 = strncasecmp(pcVar4,DAT_0001325c /* "SMS" */,3);
              if (iVar5 == 0) {
                pcVar9 = strchr(pcVar4,0x2c);
                if (pcVar9 == (char *)0x0) {
                  return;
                }
                *pcVar9 = '\0';
                FUN_0000fcac(*(undefined4 *)(param_1 + 0x60c),pcVar4 + 3,pcVar9 + 1);
                return;
              }
              iVar5 = strncasecmp(pcVar4,DAT_00013260 /* "SIMNUM" */,6);
              if (iVar5 == 0) {
                FUN_00011c18(param_1,pcVar4 + 6);
                return;
              }
              iVar5 = strncasecmp(pcVar4,DAT_00013264 /* "RSMS" */,4);
              if (iVar5 == 0) {
                FUN_00011d9c(param_1,pcVar4 + 4);
                return;
              }
              iVar5 = strncasecmp(pcVar4,DAT_00013268 /* "CALLNOCON" */,9);
              if (iVar5 == 0) {
                iVar5 = *(int *)(param_1 + 0x29c);
                if (iVar5 == 0) {
                  return;
                }
                iVar12 = atoi(pcVar4 + 9);
                *(int *)(iVar5 + 0x2c) = iVar12;
                return;
              }
              iVar5 = strncmp(pcVar4,DAT_0001326c /* "dbprefix" */,8);
              if (iVar5 == 0) {
                *(undefined4 *)(param_1 + DAT_00013270) = 1;
                return;
              }
              iVar5 = strncmp(pcVar4,DAT_00013274 /* "noanswer" */,8);
              if (iVar5 != 0) {
                return;
              }
            }
            break;
          }
          if (*(int *)(iVar12 + 0x1ac) == 0) {
            return;
          }
          if (0 < *(int *)(iVar12 + 0x1ac)) {
            FUN_00009da8(iVar12,DAT_000131e8 /* "AT+CFUN=0" */,0xffffffff,DAT_000131ec /* "CFUN0" */,0,DAT_000131e4);
          }
          *(undefined4 *)(iVar12 + 0x264) = 0;
          FUN_00010634(iVar12);
          FUN_000520dc(0,DAT_000130f4 /* "process_ipp_info" */,DAT_000130f8 /* "callback.c" */,DAT_000131f4,DAT_000131f0 /* "channel%d GSM unbind send HWF" */,
                       *(int *)(*(int *)(iVar12 + 0x10c) + 0x2ac) + 1);
        }
        FUN_0003129c(*(undefined4 *)(iVar12 + 0x10c),DAT_000131ac /* "MLOGOUT" */,7);
        FUN_0003202c(*(undefined4 *)(iVar12 + 0x10c),DAT_000131b0 /* "operator " */);
        param_1 = *(int *)(iVar12 + 0x10c);
        uVar7 = DAT_000131b4 /* "CSQ " */;
LAB_00012cf8:
        FUN_0003202c(param_1,uVar7);
        return;
      }
      iVar6 = strncmp(pcVar4,pcVar9,*(size_t *)(iVar5 + iVar13 + 4));
      iVar13 = iVar13 + 0xc;
    } while (iVar6 != 0);
    FUN_0004de34(param_1);
  }
  return;
}


