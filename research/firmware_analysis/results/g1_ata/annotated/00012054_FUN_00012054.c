/* 00012054 FUN_00012054 */

void FUN_00012054(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  long lVar7;
  int *piVar8;
  ulong uVar9;
  char *pcVar10;
  char acStack_158 [32];
  char acStack_138 [256];
  char acStack_38 [32];
  
  FUN_0003e1e4(0,DAT_00012d10 /* "process_ipin_info" */,DAT_00012d14 /* "callback.c" */,DAT_00012d18,DAT_00012d0c,param_1);
  iVar2 = strncmp(param_1,DAT_00012d1c /* "NETDOWN" */,7);
  if ((iVar2 == 0) || (iVar2 = strncmp(param_1,DAT_00012d20 /* "UNPLUG" */,6), iVar2 == 0)) {
    FUN_0000e730(DAT_00012d24 /* "100" */);
    pcVar3 = (char *)FUN_00040e80(DAT_00012d28 /* "TELPORT" */);
    uVar9 = 0x20;
    if (pcVar3 != (char *)0x0) {
      uVar9 = strtoul(pcVar3,(char **)0x0,0);
    }
    iVar2 = 0;
    if ((int)uVar9 < 1) {
      return;
    }
    do {
      iVar4 = FUN_0001ac10(iVar2);
      if (iVar4 != 0) {
        FUN_0003b0d4(iVar4,DAT_00012d20 /* "UNPLUG" */);
        *(undefined4 *)(iVar4 + 0x2a8) = 0;
        snprintf(acStack_38,0x20,DAT_00012d2c /* "STATUS_LINE%d" */,iVar2);
        FUN_00040f18(acStack_38,DAT_00012d30 /* "DOWN" */);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar9);
    return;
  }
  iVar2 = strncmp(param_1,DAT_00012d34 /* "PLUG" */,4);
  if (iVar2 == 0) {
    FUN_0000e730(DAT_00012d24 /* "100" */);
    pcVar3 = (char *)FUN_00040e80(DAT_00012d28 /* "TELPORT" */);
    uVar9 = 0x20;
    if (pcVar3 != (char *)0x0) {
      uVar9 = strtoul(pcVar3,(char **)0x0,0);
    }
    iVar2 = 0;
    if ((int)uVar9 < 1) {
      return;
    }
    do {
      iVar4 = FUN_0001ac10(iVar2);
      iVar2 = iVar2 + 1;
      if (iVar4 != 0) {
        FUN_0003b0d4(iVar4,DAT_00012d34 /* "PLUG" */,0);
      }
    } while (iVar2 < (int)uVar9);
    return;
  }
  iVar2 = strncmp(param_1,DAT_00012d38 /* "LAN_UP" */,4);
  if (iVar2 == 0) {
    FUN_0000e730(DAT_00012d24 /* "100" */);
    pcVar3 = (char *)FUN_00040e80(DAT_00012d28 /* "TELPORT" */);
    uVar9 = 0x20;
    if (pcVar3 != (char *)0x0) {
      uVar9 = strtoul(pcVar3,(char **)0x0,0);
    }
    iVar2 = 0;
    if ((int)uVar9 < 1) {
      return;
    }
    do {
      iVar4 = FUN_0001ac10(iVar2);
      iVar2 = iVar2 + 1;
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0x5c4);
        uVar5 = FUN_0003ac60();
        *(undefined4 *)(iVar4 + 0x16c) = uVar5;
      }
    } while (iVar2 < (int)uVar9);
    return;
  }
  iVar2 = strncasecmp(param_1,DAT_00012d3c,2);
  if (iVar2 == 0) {
    pcVar3 = strchr(param_1,0x23);
    if (((pcVar3 == (char *)0x0) || ((byte)pcVar3[1] < 0x30)) || (0x39 < (byte)pcVar3[1])) {
      iVar2 = atoi(param_1 + 2);
    }
    else {
      iVar2 = atoi(pcVar3 + 1);
      *pcVar3 = '\0';
    }
    FUN_0003e1e4(0,DAT_00012d10 /* "process_ipin_info" */,DAT_00012d14 /* "callback.c" */,DAT_00012d44,DAT_00012d40 /* "id=%d" */,iVar2);
    iVar4 = FUN_0001ac10(iVar2 + -1);
    if (iVar4 == 0) {
      return;
    }
    if (iVar2 < 10) {
      param_1 = param_1 + 3;
    }
    else {
      param_1 = param_1 + 4;
    }
    iVar4 = *(int *)(iVar4 + 0x5c4);
    iVar2 = strncmp(param_1,DAT_00012d48 /* "+CMGS=" */,6);
    if (iVar2 == 0) {
      pcVar3 = strchr(param_1,0x20);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      *pcVar3 = '\0';
      sprintf(acStack_138,DAT_00012d4c /* "AT%s" */,param_1);
      FUN_00009db4(iVar4,acStack_138,500,0,0xd);
      *(undefined4 *)(iVar4 + 0x198) = 3;
    }
    else {
      iVar2 = strncmp(param_1,DAT_00012d54 /* "+CNMA" */,5);
      if (iVar2 != 0) {
        sprintf(acStack_138,DAT_00012d4c /* "AT%s" */,param_1);
        FUN_00009d30(iVar4,acStack_138,0xffffffff);
        return;
      }
      sprintf(acStack_138,DAT_00012d4c /* "AT%s" */,param_1);
    }
    goto LAB_00012858;
  }
  iVar2 = strncasecmp(param_1,DAT_00012d5c /* "ALL_SIM_EXP_RESET" */,0x11);
  piVar8 = DAT_00012d60;
  if (iVar2 == 0) {
    iVar2 = 0;
    if (0 < *DAT_00012d60) {
      do {
        iVar4 = FUN_0001ac10(iVar2);
        iVar2 = iVar2 + 1;
        if (iVar4 != 0) {
          FUN_00033ef8(*(undefined4 *)(iVar4 + 0x294),0);
        }
      } while (iVar2 < *piVar8);
    }
    FUN_00041110();
    return;
  }
  iVar2 = strncasecmp(param_1,DAT_00012d64 /* "SIM_EXP_RESET" */,0xd);
  if (iVar2 == 0) {
    iVar2 = atoi(param_1 + 0xd);
LAB_0001292c:
    iVar2 = FUN_0001ac10(iVar2 + -1);
    if (iVar2 == 0) {
      return;
    }
    FUN_00033ef8(*(undefined4 *)(iVar2 + 0x294),0);
    return;
  }
  iVar2 = strncasecmp(param_1,DAT_00012d68 /* "SMS_RESET" */,9);
  if (iVar2 == 0) {
    iVar2 = atoi(param_1 + 9);
  }
  else {
    iVar2 = strncmp(param_1,DAT_00012d6c /* "SMS_LIMIT_SET" */,0xd);
    if (iVar2 != 0) {
      iVar2 = strncasecmp(param_1,DAT_00012d70 /* "GSM_BSTLST_GET" */,0xe);
      if (iVar2 == 0) {
        iVar2 = atoi(param_1 + 0xe);
        iVar2 = FUN_0001ac10(iVar2 + -1);
        if (iVar2 == 0) {
          return;
        }
        FUN_0000c514(*(undefined4 *)(iVar2 + 0x5c4));
        return;
      }
      iVar2 = strncasecmp(param_1,DAT_00012d74 /* "GSM_OPER_GET" */,0xc);
      if (iVar2 == 0) {
        iVar2 = atoi(param_1 + 0xc);
        iVar2 = FUN_0001ac10(iVar2 + -1);
        if (iVar2 == 0) {
          return;
        }
        iVar4 = *(int *)(iVar2 + 0x5c4);
LAB_00012858:
        FUN_00009db4(iVar4);
        return;
      }
      iVar2 = strncmp(param_1,DAT_00012d80 /* "SMS_DEBUG" */,9);
      if (iVar2 == 0) {
        iVar2 = atoi(param_1 + 10);
        *DAT_00012d84 = iVar2;
        FUN_0003e1e4(0,DAT_00012d10 /* "process_ipin_info" */,DAT_00012d14 /* "callback.c" */,DAT_00012d8c,DAT_00012d88 /* "smslog=%d" */,iVar2);
        return;
      }
      iVar2 = strncasecmp(param_1,DAT_00012d90 /* "SMS" */,3);
      if (iVar2 == 0) {
        iVar2 = atoi(param_1 + 3);
        iVar4 = FUN_0001ac10(iVar2 + -1);
        if (iVar4 == 0) {
          FUN_00040f18(acStack_158,DAT_00012d98 /* "DONE" */);
          snprintf(acStack_158,0x20,DAT_00012d9c /* "LINE%d_SEND_SMS_ERROR" */,iVar2);
          uVar5 = DAT_00012dd4 /* "LINE_ERROR" */;
        }
        else {
          if (((*DAT_00012d94 == 0) || (*(int *)(*(int *)(iVar4 + 0x5c4) + 0x960) != 0)) ||
             (*(int *)(*(int *)(iVar4 + 0x5c4) + 600) == 0)) {
            pcVar10 = param_1 + 6;
            cVar1 = param_1[6];
            pcVar3 = pcVar10;
            while (cVar1 != ' ') {
              pcVar3 = pcVar3 + 1;
              cVar1 = *pcVar3;
            }
            *pcVar3 = '\0';
            snprintf(acStack_158,0x20,DAT_00012da4 /* "LINE%d_SEND_SMS_STATUS" */,*(int *)(iVar4 + 0x2a4) + 1);
            FUN_0003e1e4(0,DAT_00012d10 /* "process_ipin_info" */,DAT_00012d14 /* "callback.c" */,DAT_00012dac,DAT_00012da8 /* "telnum:%s, msg:%s, line:%s" */,pcVar10,pcVar3 + 1,
                         acStack_158);
            FUN_00040f18(acStack_158,DAT_00012db0 /* "STARTED" */);
            iVar2 = *(int *)(iVar4 + 0x5c4);
            *(undefined4 *)(iVar2 + 0x1d0) = 1;
            FUN_00041600(*(undefined4 *)(iVar2 + 0x174),1);
            (**(code **)(*(int *)(iVar4 + 0x5c4) + 0x95c))
                      (*(int *)(iVar4 + 0x5c4),pcVar10,pcVar3 + 1,0,0);
            return;
          }
          FUN_00040f18(acStack_158,DAT_00012d98 /* "DONE" */);
          snprintf(acStack_158,0x20,DAT_00012d9c /* "LINE%d_SEND_SMS_ERROR" */,iVar2);
          uVar5 = DAT_00012da0 /* "M25_SMS_NOT_READY" */;
        }
      }
      else {
        iVar2 = strncasecmp(param_1,DAT_00012db4 /* "USSD" */,4);
        if ((iVar2 != 0) && (iVar2 = strncasecmp(param_1,DAT_00012db8 /* "USET" */,4), iVar2 != 0)) {
          iVar2 = strcmp(param_1,DAT_00012dd8 /* "IPPSTART" */);
          if (iVar2 == 0) {
            FUN_0001ac8c();
            return;
          }
          iVar2 = strcmp(param_1,DAT_00012ddc /* "TRUNKSTART" */);
          if (iVar2 == 0) {
            FUN_0001acb8();
            return;
          }
          iVar2 = strncmp(param_1,DAT_00012de0 /* "MCTL" */,4);
          if (iVar2 == 0) {
            FUN_00012e9c();
            return;
          }
          iVar2 = strncmp(param_1,DAT_00012de4 /* "IMEISET" */,7);
          if (iVar2 == 0) {
            FUN_00012f58();
            return;
          }
          iVar2 = strncmp(param_1,DAT_00012de8 /* "SIM_EXP_SET" */,0xb);
          if (iVar2 == 0) {
            iVar2 = atoi(param_1 + 0xb);
            goto LAB_0001292c;
          }
          iVar2 = strncmp(param_1,DAT_00012dec /* "MRB" */,3);
          if (iVar2 == 0) {
            iVar2 = atoi(param_1 + 3);
            iVar2 = FUN_0001ac10(iVar2 + -1);
            if (iVar2 == 0) {
              return;
            }
            iVar2 = *(int *)(iVar2 + 0x5c4);
LAB_00012c40:
            FUN_0003b0d4(iVar2,DAT_00012e34 /* "GSMDiscnt" */,0);
            return;
          }
          iVar2 = strncmp(param_1,DAT_00012df0 /* "CFGBST" */,6);
          if ((iVar2 == 0) || (iVar2 = strncmp(param_1,DAT_00012df4 /* "GSM_BST_SAVE" */,0xc), iVar2 == 0)) {
            FUN_00012e40();
            return;
          }
          iVar2 = strncmp(param_1,DAT_00012df8 /* "M_LIMIT" */,7);
          if (iVar2 == 0) {
            lVar7 = strtol(param_1 + 7,(char **)0x0,0);
            FUN_0003e1e4(0,DAT_00012d10 /* "process_ipin_info" */,DAT_00012d14 /* "callback.c" */,DAT_00012e00,DAT_00012dfc /* "limit=%d" */,lVar7);
            FUN_0001adc8(lVar7);
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          iVar2 = strncmp(param_1,DAT_00012e04 /* "DIAL" */,4);
          if (iVar2 == 0) {
            pcVar3 = strchr(param_1 + 4,0x20);
            if (pcVar3 == (char *)0x0) {
              return;
            }
            *pcVar3 = '\0';
            iVar2 = atoi(param_1 + 4);
            iVar2 = FUN_0001ac10(iVar2 + -1);
            if (iVar2 == 0) {
              return;
            }
            FUN_000100b8(iVar2,pcVar3 + 1);
            return;
          }
          iVar2 = strncmp(param_1,DAT_00012e08 /* "GSM_DEBUG" */,9);
          if (iVar2 == 0) {
            iVar2 = atoi(param_1 + 10);
            piVar8 = DAT_00012e0c;
          }
          else {
            iVar2 = strncmp(param_1,DAT_00012e10 /* "CHANNEL_DEBUG" */,0xd);
            if (iVar2 != 0) {
              iVar2 = strncmp(param_1,DAT_00012e18 /* "SIP_DEBUG" */,9);
              if (iVar2 == 0) {
                iVar2 = FUN_0001ac10();
                if (iVar2 == 0) {
                  return;
                }
                sVar6 = strlen(param_1);
                FUN_0002512c(iVar2,param_1,sVar6);
                return;
              }
              iVar2 = strncmp(param_1,DAT_00012e1c /* "SMB_DEBUG" */,9);
              if (iVar2 == 0) {
                iVar2 = FUN_0001ac10();
                if (iVar2 == 0) {
                  return;
                }
                sVar6 = strlen(param_1);
                FUN_000252f8(iVar2,param_1 + 4,sVar6 - 4);
                return;
              }
              iVar2 = strncasecmp(param_1,DAT_00012e20 /* "SIM_ACD_RESET" */,0xd);
              if (iVar2 == 0) {
                atoi(param_1 + 0xd);
                FUN_000114bc();
                return;
              }
              iVar2 = strncasecmp(param_1,DAT_00012e24 /* "NTP_SYNC" */,8);
              if (iVar2 == 0) {
                FUN_0001b010();
                return;
              }
              iVar2 = strncasecmp(param_1,DAT_00012e28 /* "SIMNUM" */,6);
              if (iVar2 == 0) {
                FUN_000118a8();
                FUN_00011c78();
                return;
              }
              iVar2 = strncasecmp(param_1,DAT_00012e2c /* "L_LIMIT_RST" */,0xb);
              if (iVar2 == 0) {
                FUN_000116ac(param_1 + 0xb);
                return;
              }
              iVar2 = strncmp(param_1,DAT_00012e30 /* "MHRB" */,4);
              if (iVar2 != 0) {
                iVar2 = strncmp(param_1,DAT_00012e38 /* "DISMS" */,5);
                if (iVar2 == 0) {
                  pcVar3 = strchr(param_1 + 5,0x2c);
                  if (pcVar3 == (char *)0x0) {
                    return;
                  }
                  *pcVar3 = '\0';
                  iVar2 = atoi(param_1 + 5);
                  iVar4 = atoi(pcVar3 + 1);
                  uVar5 = 0;
                }
                else {
                  iVar2 = strncmp(param_1,DAT_00012e3c /* "DOSMS" */,5);
                  if (iVar2 != 0) {
                    return;
                  }
                  pcVar3 = strchr(param_1 + 5,0x2c);
                  if (pcVar3 == (char *)0x0) {
                    return;
                  }
                  *pcVar3 = '\0';
                  iVar2 = atoi(param_1 + 5);
                  iVar4 = atoi(pcVar3 + 1);
                  uVar5 = 1;
                }
                FUN_0002b628(iVar2,iVar4,uVar5);
                return;
              }
              iVar2 = atoi(param_1 + 4);
              iVar2 = FUN_0001ac10(iVar2 + -1);
              if (iVar2 == 0) {
                return;
              }
              iVar2 = *(int *)(iVar2 + 0x5c4);
              *(undefined4 *)(iVar2 + 0x254) = 0;
              goto LAB_00012c40;
            }
            iVar2 = atoi(param_1 + 0xe);
            piVar8 = DAT_00012e14;
          }
          *piVar8 = iVar2;
          return;
        }
        iVar2 = atoi(param_1 + 4);
        iVar4 = FUN_0001ac10(iVar2 + -1);
        if (iVar4 != 0) {
          snprintf(acStack_158,0x20,DAT_00012da4 /* "LINE%d_SEND_SMS_STATUS" */,*(int *)(iVar4 + 0x2a4) + 1);
          sVar6 = strlen(param_1);
          uVar5 = DAT_00012dbc /* "ussdcmd:%s line:%s" */;
          if (param_1[sVar6 - 1] == ' ') {
            param_1[sVar6 - 1] = '\0';
          }
          FUN_0003e1e4(0,DAT_00012d10 /* "process_ipin_info" */,DAT_00012d14 /* "callback.c" */,DAT_00012dc0,uVar5,param_1 + 7,acStack_158);
          FUN_00040f18(acStack_158,DAT_00012db0 /* "STARTED" */);
          iVar2 = *(int *)(iVar4 + 0x5c4);
          *(undefined4 *)(iVar2 + 0x1d4) = 1;
          FUN_00041600(*(undefined4 *)(iVar2 + 0x174));
          if (*(int *)(iVar4 + 0x2a4) < 0x10) {
            iVar2 = strncasecmp(param_1,DAT_00012db4 /* "USSD" */,4);
          }
          else {
            FUN_00009d30(*(undefined4 *)(iVar4 + 0x5c4),DAT_00012dc4 /* "AT+CSQ" */,DAT_00012dc8);
            iVar2 = strncasecmp(param_1,DAT_00012db4 /* "USSD" */,4);
          }
          iVar4 = *(int *)(iVar4 + 0x5c4);
          if (iVar2 == 0) {
            FUN_0000a6b8(iVar4,param_1 + 7,0xffffffff);
            return;
          }
          goto LAB_00012858;
        }
        FUN_00040f18(acStack_158,DAT_00012d98 /* "DONE" */);
        snprintf(acStack_158,0x20,DAT_00012d9c /* "LINE%d_SEND_SMS_ERROR" */,iVar2);
        uVar5 = DAT_00012dd4 /* "LINE_ERROR" */;
      }
      FUN_00040f18(acStack_158,uVar5);
      return;
    }
    iVar2 = atoi(param_1 + 0xd);
  }
  iVar2 = FUN_0001ac10(iVar2 + -1);
  if (iVar2 != 0) {
    FUN_00035a7c(*(undefined4 *)(iVar2 + 0x2a0));
  }
  return;
}


