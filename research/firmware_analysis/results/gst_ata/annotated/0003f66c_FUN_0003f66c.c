/* 0003f66c FUN_0003f66c */

undefined4 FUN_0003f66c(int param_1,int param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  byte local_32c [255];
  byte bStack_22d;
  byte local_22c [256];
  char acStack_12c [256];
  undefined4 local_2c;
  size_t local_28;
  int local_24 [2];
  
  if (*(int *)(param_1 + 0x1dc) == 1) {
    iVar11 = strncmp(DAT_0003fcf0 /* "EXIT" */,param_3,4);
    if (iVar11 == 0) {
      *(undefined4 *)(param_1 + 0x260) = 0;
      sprintf(acStack_12c,DAT_0003fd0c /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003fd08 /* "SEND_SMS_STATUS" */)
      ;
      FUN_00054b2c(acStack_12c,DAT_0003fd10 /* "DONE" */);
      sprintf(acStack_12c,DAT_0003fd0c /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003fd14 /* "SEND_SMS_ERROR" */)
      ;
      FUN_00054b2c(acStack_12c,DAT_0003fd18 /* "EXIT DONE" */);
      return 0;
    }
  }
  else {
    if ((param_2 == 0) || (iVar11 = *(int *)(param_2 + 0x50), iVar11 == 0)) {
      return 1;
    }
    iVar1 = strncmp(DAT_0003fcf0 /* "EXIT" */,param_3,4);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x260) = 0;
      pcVar5 = DAT_0003fcf4 /* "USSDEXIT %d" */;
      *(undefined4 *)(iVar11 + 8) = 0;
      sprintf(DAT_0003fcf8,pcVar5,*(undefined4 *)(iVar11 + 4));
      sVar2 = strlen(DAT_0003fcf8);
      sVar3 = sendto(*(int *)(param_2 + 4),DAT_0003fcf8,sVar2,0x40,
                     (sockaddr *)(*(int *)(param_2 + 0x50) + 0x5f8),0x10);
      if (-1 < sVar3) {
        return 0;
      }
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_000520dc(0,DAT_0003fd00 /* "report_ussd" */,DAT_0003fd04 /* "netsrv_atcmd.c" */,0x9d,DAT_0003fcfc /* "sendto error:%s" */,pcVar5);
      return 0;
    }
  }
  iVar11 = strncmp(DAT_0003fd1c /* "+CUSD:" */,param_3,6);
  if (iVar11 == 0) {
    iVar1 = atoi(param_3 + 7);
    iVar11 = DAT_0003fd20;
    *(int *)(DAT_0003fd20 + 0xbbc) = iVar1;
    memset((void *)(iVar11 + 0x5e0),0,DAT_0003fd24);
    pcVar5 = (char *)(iVar11 + 0x5e0);
    sVar2 = DAT_0003fd28;
  }
  else {
    iVar11 = strncmp(DAT_0003fd2c,param_3,2);
    if (iVar11 == 0) goto LAB_0003f838;
    strcat(DAT_0003fcf8,DAT_0003fd30);
    sVar2 = strlen(DAT_0003fcf8);
    sVar2 = 0x5db - sVar2;
    pcVar5 = DAT_0003fcf8;
  }
  strncat(pcVar5,param_3,sVar2);
LAB_0003f838:
  pcVar5 = DAT_0003fcf8;
  sVar2 = strlen(DAT_0003fcf8);
  pcVar6 = strchr(pcVar5,0x22);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar5 + sVar2;
    do {
      pcVar9 = pcVar5;
      pcVar5 = pcVar9 + -1;
    } while (*pcVar9 != '\"');
    if (pcVar6 != pcVar9) {
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar9 + 1;
      *pcVar9 = '\0';
      if (pcVar9[1] == ' ') {
        pcVar5 = pcVar9 + 2;
      }
      sscanf(pcVar5 + 1,DAT_0003fd34,local_24);
      local_28 = strlen(pcVar6);
      local_2c = DAT_0003fd38;
      *(undefined4 *)(param_1 + 0x260) = 0;
      if (*(int *)(param_1 + 0x1dc) == 1) {
        memset(local_22c,0,0x100);
        memset(local_32c,0,0x100);
        *(undefined4 *)(param_1 + 0x1dc) = 0;
        thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x168));
        local_2c = 0xff;
        if (local_24[0] == 0x48 || local_24[0] == 0x11) {
          uVar7 = FUN_0004136c(pcVar6);
          FUN_00041684(0,uVar7,&local_28,local_22c,&local_2c);
        }
        else {
          if (local_24[0] == 0xf) {
            FUN_0003f374(pcVar6);
          }
          strncpy((char *)local_22c,pcVar6,0xff);
        }
        FUN_0000d280(*(undefined4 *)(param_1 + 0x10c),local_22c);
        uVar7 = DAT_0003fd48 /* "!!!!pp:%d" */;
        pbVar10 = &bStack_22d;
        iVar11 = 0;
LAB_0003fc30:
        do {
          pbVar10 = pbVar10 + 1;
          uVar8 = (uint)*pbVar10;
          if (uVar8 == 0) break;
          pcVar5 = DAT_0003fd58 /* "&apos;" */;
          if (uVar8 == 0x27) {
joined_r0x0003fba0:
            if (iVar11 < 0xfa) {
              strcpy((char *)(local_32c + iVar11),pcVar5);
              iVar11 = iVar11 + 6;
              goto LAB_0003fc30;
            }
          }
          else if (uVar8 < 0x28) {
            pcVar5 = DAT_0003fd5c /* "&quot;" */;
            if (uVar8 == 0x22) goto joined_r0x0003fba0;
            if (uVar8 != 0x26) goto LAB_0003fbcc;
            if (iVar11 < 0xfb) {
              strcpy((char *)(local_32c + iVar11),DAT_0003fd54 /* "&amp;" */);
              iVar11 = iVar11 + 5;
              goto LAB_0003fc30;
            }
          }
          else {
            pcVar5 = DAT_0003fd4c /* "&lt;" */;
            if ((uVar8 == 0x3c) || (pcVar5 = DAT_0003fd50 /* "&gt;" */, uVar8 == 0x3e)) {
              if (iVar11 < 0xfc) {
                strcpy((char *)(local_32c + iVar11),pcVar5);
                iVar11 = iVar11 + 4;
                goto LAB_0003fc30;
              }
            }
            else {
LAB_0003fbcc:
              bVar13 = 7 < uVar8;
              bVar12 = uVar8 == 8;
              if (8 < uVar8) {
                bVar13 = uVar8 != 0xb;
                bVar12 = uVar8 == 0xc;
              }
              if (((!bVar13 || bVar12) || (uVar8 - 0xe < 0x12)) || (uVar8 == 0x7f)) {
                FUN_000520dc(0,DAT_0003fd00 /* "report_ussd" */,DAT_0003fd04 /* "netsrv_atcmd.c" */,DAT_0003fd60,uVar7,uVar8);
                local_32c[iVar11] = 0x20;
              }
              else {
                local_32c[iVar11] = *pbVar10;
              }
              iVar11 = iVar11 + 1;
            }
          }
        } while (iVar11 < 0x100);
        sVar2 = strlen((char *)local_32c);
        FUN_000520dc(0,DAT_0003fd00 /* "report_ussd" */,DAT_0003fd04 /* "netsrv_atcmd.c" */,DAT_0003fd68,DAT_0003fd64 /* "len:%d, cfg:%s" */,sVar2,local_32c);
        sprintf(acStack_12c,DAT_0003fd0c /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,
                DAT_0003fd08 /* "SEND_SMS_STATUS" */);
        FUN_00054b2c(acStack_12c,DAT_0003fd10 /* "DONE" */);
        sprintf(acStack_12c,DAT_0003fd0c /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,
                DAT_0003fd14 /* "SEND_SMS_ERROR" */);
        FUN_00054b2c(acStack_12c,local_32c);
      }
      else {
        memset(acStack_12c,0,0x100);
        local_2c = 0xff;
        if (local_24[0] == 0x48 || local_24[0] == 0x11) {
          uVar7 = FUN_0004136c(pcVar6);
          FUN_00041684(0,uVar7,&local_28,acStack_12c,&local_2c);
        }
        else {
          if (local_24[0] == 0xf) {
            FUN_0003f374(pcVar6);
          }
          strncpy(acStack_12c,pcVar6,0xff);
        }
        FUN_0000d280(*(undefined4 *)(param_1 + 0x10c),acStack_12c);
        if (param_2 == 0) {
          return 0;
        }
        if (*(short *)(*(int *)(param_2 + 0x50) + DAT_0003fd3c) == 0) {
          return 0;
        }
        thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_2 + 0x50) + 0xc));
        pcVar5 = DAT_0003fcf8;
        iVar11 = *(int *)(param_2 + 0x50);
        pcVar6 = (char *)(iVar11 + 0x10);
        memset(pcVar6,0,DAT_0003fd24);
        strncpy(pcVar6,acStack_12c,0xff);
        sprintf(pcVar5,DAT_0003fd40 /* "USSD %d %s" */,*(undefined4 *)(iVar11 + 4),pcVar6);
        FUN_000520dc(0,DAT_0003fd00 /* "report_ussd" */,DAT_0003fd04 /* "netsrv_atcmd.c" */,0xf0,DAT_0003fd44 /* "USSD sendto :%s" */,pcVar5);
        *(undefined4 *)(iVar11 + 8) = 0;
        sVar2 = strlen(pcVar5);
        sVar3 = sendto(*(int *)(param_2 + 4),pcVar5,sVar2,0x40,
                       (sockaddr *)(*(int *)(param_2 + 0x50) + 0x5f8),0x10);
        if (sVar3 < 0) {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          FUN_000520dc(0,DAT_0003fd00 /* "report_ussd" */,DAT_0003fd04 /* "netsrv_atcmd.c" */,0xf3,DAT_0003fcfc /* "sendto error:%s" */,pcVar5);
        }
        memset((void *)(*(int *)(param_2 + 0x50) + 0x5f8),0,0x10);
      }
      memset(DAT_0003fcf8,0,DAT_0003fd24);
      return 0;
    }
  }
  return 0xffffffff;
}


