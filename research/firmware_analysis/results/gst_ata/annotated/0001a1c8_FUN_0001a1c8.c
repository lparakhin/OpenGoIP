/* 0001a1c8 FUN_0001a1c8 */

void FUN_0001a1c8(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  char *pcVar9;
  int iVar10;
  void *__s2;
  code *pcVar11;
  char acStack_52c [512];
  char acStack_32c [512];
  char local_12c [256];
  int local_2c [2];
  
  iVar10 = *(int *)(param_1 + 0x60c);
  *(undefined4 *)(*(int *)(param_1 + 0x61c) + DAT_0001a910) = 0;
  pcVar1 = (char *)FUN_00054aa0(DAT_0001a914 /* "INFO_IGNORE" */);
  if ((((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) || (iVar2 = atoi(pcVar1), iVar2 == 0)) &&
     (iVar2 = strcasecmp((char *)(param_2 + 0x6e),DAT_0001a918 /* "###INFO###" */), iVar2 == 0)) {
    memset(acStack_32c,0,0x100);
    uVar3 = FUN_00054aa0(DAT_0001a91c /* "@version" */);
    iVar2 = snprintf(acStack_32c,0x100,DAT_0001a920,uVar3);
    pcVar1 = (char *)FUN_00054aa0(DAT_0001a924 /* "@ppp0_ip" */);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      pcVar1 = (char *)FUN_00054aa0(DAT_0001a928 /* "@eth0_ip" */);
    }
    iVar4 = snprintf(acStack_32c + iVar2,0x100,DAT_0001a92c /* "LAN=%s\n" */,pcVar1);
    uVar3 = FUN_00054aa0(DAT_0001a930 /* "@eth1_ip" */);
    pcVar1 = acStack_32c;
    snprintf(pcVar1 + iVar4 + iVar2,0x100,DAT_0001a934 /* "PC=%s\n" */,uVar3);
    iVar2 = *(int *)(param_1 + 0x60c);
    FUN_0003202c(*(undefined4 *)(iVar2 + 0x10c),DAT_0001a938 /* "SMS" */);
    pcVar11 = *(code **)(iVar2 + 0x980);
    pcVar9 = (char *)(param_2 + 0x10);
  }
  else {
    pcVar1 = (char *)(param_2 + 0x6e);
    iVar2 = strcasecmp(pcVar1,DAT_0001a93c /* "IMEI" */);
    if (iVar2 != 0) {
      iVar2 = strncasecmp(pcVar1,DAT_0001a948 /* "RESET" */,5);
      if (iVar2 == 0) {
        pcVar1 = (char *)FUN_00054aa0(DAT_0001a94c /* "ADMIN_PASSWORD" */);
        if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp((char *)(param_2 + 0x74),pcVar1), iVar2 != 0)
           ) goto LAB_0001a87c;
        FUN_000520dc(0,DAT_0001a954 /* "handle_sms" */,DAT_0001a958 /* "console.c" */,0x2e8,DAT_0001a950 /* "reseting..." */);
        FUN_00054d7c();
        sleep(2);
      }
      else {
        iVar2 = strncasecmp(pcVar1,DAT_0001a95c /* "REBOOT" */,6);
        if (iVar2 != 0) {
          iVar2 = strncasecmp(pcVar1,DAT_0001a968 /* "SIMEXP RESET" */,0xc);
          if (iVar2 == 0) {
            pcVar1 = (char *)FUN_00054aa0(DAT_0001a94c /* "ADMIN_PASSWORD" */);
            if ((pcVar1 != (char *)0x0) &&
               (iVar2 = strcmp((char *)(param_2 + 0x7b),pcVar1), iVar2 == 0)) {
              FUN_00046690(*(undefined4 *)(param_1 + 0x298),1);
            }
          }
          else {
            iVar2 = strncasecmp(pcVar1,DAT_0001a96c /* "GSMNUM" */,6);
            if (iVar2 == 0) {
              FUN_0000cb54(iVar10,param_2 + 0x75);
            }
            else {
              iVar2 = strncasecmp(pcVar1,DAT_0001a970 /* "###NUM###" */,9);
              if (iVar2 == 0) {
                local_2c[0] = iVar2;
                memset(acStack_32c,0,0x20);
                sscanf((char *)(param_2 + 0x77),DAT_0001a974 /* "%d#%s" */,local_2c,acStack_32c);
                FUN_0000cf10(param_1,local_2c[0],param_2 + 0x10,acStack_32c);
              }
              else {
                iVar2 = FUN_000195bc();
                if (iVar2 == 1) {
                  FUN_000196bc(param_1,param_2);
                }
                else {
                  iVar2 = FUN_000195bc();
                  if (iVar2 == 2) {
                    if (*DAT_0001a978 == 0) {
                      memset(acStack_52c,0,0x200);
                      memset(local_12c,0,0x100);
                      __s2 = (void *)(param_2 + 0x10);
                      sprintf(acStack_52c,DAT_0001a97c /* "L%d,%s>%s" */,*(int *)(param_1 + 0x2ac) + 1,__s2,pcVar1);
                      pcVar9 = (char *)FUN_00054aa0(DAT_0001a980 /* "SMS_FW_NUM" */);
                      memset(acStack_32c,0,0x200);
                      iVar2 = 0;
                      do {
                        if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) goto LAB_0001a6c0;
                        pcVar5 = strchr(pcVar9,0x3e);
                        if (pcVar5 == (char *)0x0) {
                          iVar2 = snprintf(acStack_32c,0x200,DAT_0001a984 /* "MSG %s\n%s\n(L%d)%s" */,pcVar9,__s2,
                                           *(int *)(param_1 + 0x2ac) + 1,pcVar1);
                          pcVar6 = pcVar9;
                        }
                        else {
                          *pcVar5 = '\0';
                          pcVar7 = strchr(pcVar5 + 1,0x7c);
                          pcVar6 = pcVar7;
                          if (pcVar7 != (char *)0x0) {
                            pcVar6 = pcVar7 + 1;
                            *pcVar7 = '\0';
                          }
                          if (pcVar5[1] != '\0') {
                            sVar8 = strlen(pcVar9);
                            iVar4 = memcmp(pcVar9,__s2,sVar8);
                            if (iVar4 == 0) {
                              iVar2 = snprintf(acStack_32c,0x200,DAT_0001a984 /* "MSG %s\n%s\n(L%d)%s" */,pcVar5 + 1,__s2,
                                               *(int *)(param_1 + 0x2ac) + 1,pcVar1);
                            }
                          }
                        }
                        pcVar9 = pcVar6;
                      } while (iVar2 < 1);
                      FUN_000310d4(param_1,acStack_32c,iVar2);
LAB_0001a6c0:
                      pcVar1 = (char *)FUN_00054aa0(DAT_0001a988 /* "SMS_FW_GSM_NUM" */);
                      iVar2 = param_1;
                      if ((*pcVar1 == 'L') && (pcVar9 = strchr(pcVar1,0x2c), pcVar9 != (char *)0x0))
                      {
                        iVar4 = atoi(pcVar1 + 1);
                        if (0 < iVar4) {
                          iVar2 = FUN_00022d38(iVar4 + -1);
                        }
                        pcVar1 = strchr(pcVar1,0x2c);
                        pcVar1 = pcVar1 + 1;
                      }
                      if (pcVar1 != (char *)0x0) {
                        strncpy(local_12c,pcVar1,0xff);
                        pcVar9 = acStack_32c;
                        pcVar1 = local_12c;
                        while ((pcVar5 = pcVar1, pcVar5 != (char *)0x0 && (*pcVar5 != '\0'))) {
                          memset(pcVar9,0,0x200);
                          pcVar6 = strchr(pcVar5,0x3e);
                          if (pcVar6 == (char *)0x0) {
                            strncpy(pcVar9,pcVar5,DAT_0001a98c);
                            iVar2 = *(int *)(iVar2 + 0x60c);
                            FUN_0003202c(*(undefined4 *)(iVar2 + 0x10c),DAT_0001a938 /* "SMS" */);
                            pcVar11 = *(code **)(iVar2 + 0x980);
                            pcVar1 = acStack_52c;
                            goto LAB_0001a380;
                          }
                          *pcVar6 = '\0';
                          pcVar7 = strchr(pcVar6 + 1,0x7c);
                          pcVar1 = pcVar7;
                          if (pcVar7 != (char *)0x0) {
                            pcVar1 = pcVar7 + 1;
                            *pcVar7 = '\0';
                          }
                          if (pcVar6[1] != '\0') {
                            sVar8 = strlen(pcVar5);
                            iVar4 = memcmp(pcVar5,(void *)(param_2 + 0x10),sVar8);
                            if (iVar4 == 0) {
                              strncpy(pcVar9,pcVar6 + 1,DAT_0001a98c);
                              iVar4 = *(int *)(iVar2 + 0x60c);
                              FUN_0003202c(*(undefined4 *)(iVar4 + 0x10c),DAT_0001a938 /* "SMS" */);
                              (**(code **)(iVar4 + 0x980))(iVar4,pcVar9,acStack_52c,0,0);
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    *(undefined4 *)(*(int *)(param_1 + 0x61c) + DAT_0001a910) = 1;
                  }
                }
              }
            }
          }
          goto LAB_0001a87c;
        }
        pcVar1 = (char *)FUN_00054aa0(DAT_0001a94c /* "ADMIN_PASSWORD" */);
        if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp((char *)(param_2 + 0x75),pcVar1), iVar2 != 0)
           ) goto LAB_0001a87c;
        FUN_000520dc(0,DAT_0001a954 /* "handle_sms" */,DAT_0001a958 /* "console.c" */,DAT_0001a964,DAT_0001a960 /* "rebooting..." */);
      }
      FUN_00031558();
      goto LAB_0001a87c;
    }
    pcVar1 = local_12c;
    memset(pcVar1,0,0x100);
    sprintf(acStack_32c,DAT_0001a940 /* "LINE%d_GSM_IMEI" */,*(int *)(param_1 + 0x2ac) + 1);
    uVar3 = FUN_00054aa0(acStack_32c);
    snprintf(pcVar1,0x100,DAT_0001a944 /* "IMEI:%s" */,uVar3);
    iVar2 = *(int *)(param_1 + 0x60c);
    FUN_0003202c(*(undefined4 *)(iVar2 + 0x10c),DAT_0001a938 /* "SMS" */);
    pcVar11 = *(code **)(iVar2 + 0x980);
    pcVar9 = (char *)(param_2 + 0x10);
  }
LAB_0001a380:
  (*pcVar11)(iVar2,pcVar9,pcVar1,0,0);
LAB_0001a87c:
  iVar2 = param_2 + 0x10;
  iVar4 = param_2 + 0x6e;
  FUN_00019cec(param_1,iVar2,iVar4,0);
  FUN_0003bea8(*(undefined4 *)(*(int *)(iVar10 + 0x9a0) + 4),iVar2);
  if (*DAT_0001a978 == 0) {
    FUN_0004916c(*(undefined4 *)(iVar10 + 0x160),iVar2,iVar4,param_3,
                 *(undefined4 *)(*(int *)(param_1 + 0x61c) + DAT_0001a910),param_2 + 0x30,
                 param_2 + 0x50);
  }
  FUN_0000d064(param_1,iVar2,iVar4);
  return;
}


