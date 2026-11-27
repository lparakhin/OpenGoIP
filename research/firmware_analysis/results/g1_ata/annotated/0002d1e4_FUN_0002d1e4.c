/* 0002d1e4 FUN_0002d1e4 */

undefined4 FUN_0002d1e4(int param_1,int param_2,char *param_3)

{
  char cVar1;
  void *pvVar2;
  char *__s;
  int iVar3;
  size_t sVar4;
  ssize_t sVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  byte *__dest;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined4 local_36c;
  size_t local_368;
  int local_364;
  byte local_360 [256];
  byte local_260 [256];
  char acStack_160 [256];
  char acStack_60 [32];
  char acStack_40 [32];
  
  pcVar7 = DAT_0002d8e8;
  if (*(int *)(param_1 + 0x1d4) == 1) {
    iVar11 = strncmp(DAT_0002d8ec /* "EXIT" */,param_3,4);
    if (iVar11 == 0) {
      sprintf(acStack_40,DAT_0002d904 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_0002d900 /* "SEND_SMS_STATUS" */);
      FUN_00040f18(acStack_40,DAT_0002d908 /* "DONE" */);
      sprintf(acStack_60,DAT_0002d904 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_0002d90c /* "SEND_SMS_ERROR" */);
      FUN_00040f18(acStack_60,DAT_0002d910 /* "EXIT DONE" */);
      return 0;
    }
  }
  else {
    if ((param_2 == 0) || (iVar11 = *(int *)(param_2 + 0x50), iVar11 == 0)) {
      return 1;
    }
    iVar3 = strncmp(DAT_0002d8ec /* "EXIT" */,param_3,4);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x250) = 0;
      *(undefined4 *)(iVar11 + 8) = 0;
      sprintf(pcVar7,DAT_0002d8f0 /* "USSDEXIT %d" */,*(undefined4 *)(iVar11 + 4));
      sVar4 = strlen(pcVar7);
      sVar5 = sendto(*(int *)(param_2 + 4),pcVar7,sVar4,0x40,
                     (sockaddr *)(*(int *)(param_2 + 0x50) + 0x5f8),0x10);
      if (sVar5 < 0) {
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        FUN_0003e1e4(0,DAT_0002d8f8 /* "report_ussd" */,DAT_0002d8fc /* "netsrv_atcmd.c" */,0x9d,DAT_0002d8f4 /* "sendto error:%s" */,pcVar7);
      }
      return 0;
    }
  }
  iVar11 = strncmp(DAT_0002d914 /* "+CUSD:" */,param_3,6);
  if (iVar11 == 0) {
    iVar11 = atoi(param_3 + 7);
    sVar4 = DAT_0002d91c;
    pcVar7 = DAT_0002d8e8;
    *DAT_0002d918 = iVar11;
    memset(pcVar7,0,sVar4);
    sVar4 = DAT_0002d920;
  }
  else {
    iVar11 = strncmp(DAT_0002d924,param_3,2);
    if (iVar11 == 0) goto LAB_0002d3cc;
    strcat(DAT_0002d8e8,DAT_0002d928);
    sVar4 = strlen(DAT_0002d8e8);
    sVar4 = 0x5db - sVar4;
  }
  strncat(DAT_0002d8e8,param_3,sVar4);
LAB_0002d3cc:
  __s = DAT_0002d8e8;
  sVar4 = strlen(DAT_0002d8e8);
  pcVar8 = strchr(__s,0x22);
  pcVar7 = __s + sVar4;
  if (pcVar8 == (char *)0x0) {
    return 0xffffffff;
  }
  cVar1 = __s[sVar4];
  while (cVar1 != '\"') {
    pcVar7 = pcVar7 + -1;
    cVar1 = *pcVar7;
  }
  if (pcVar8 == pcVar7) {
    return 0xffffffff;
  }
  *pcVar7 = '\0';
  pcVar8 = pcVar8 + 1;
  pcVar9 = pcVar7 + 1;
  if (*pcVar9 == ' ') {
    pcVar9 = pcVar7 + 2;
  }
  sscanf(pcVar9 + 1,DAT_0002d92c,&local_364);
  local_368 = strlen(pcVar8);
  local_36c = DAT_0002d930;
  *(undefined4 *)(param_1 + 0x250) = 0;
  if (*(int *)(param_1 + 0x1d4) == 1) {
    __dest = local_260;
    memset(__dest,0,0x100);
    memset(local_360,0,0x100);
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x174));
    local_36c = 0xff;
    if (local_364 == 0x11 || local_364 == 0x48) {
      uVar10 = FUN_0002eda8(pcVar8);
      FUN_0002f104(0,uVar10,&local_368,__dest,&local_36c);
    }
    else {
      if (local_364 == 0xf) {
        FUN_0002ce44(pcVar8);
      }
      strncpy((char *)__dest,pcVar8,0xff);
    }
    FUN_0000c050(*(undefined4 *)(param_1 + 0x10c),__dest);
    iVar11 = 0;
    while (local_260[0] != 0) {
      switch(local_260[0]) {
      case 0x22:
        pvVar2 = DAT_0002d94c /* "&quot;" */;
        goto joined_r0x0002d7a4;
      default:
        uVar12 = (uint)*__dest;
        bVar14 = uVar12 != 0xb;
        bVar13 = uVar12 - 0xb == 1;
        if (1 < uVar12 - 0xb) {
          bVar14 = 7 < uVar12;
          bVar13 = uVar12 == 8;
        }
        if (((!bVar14 || bVar13) || (uVar12 - 0xe < 0x12)) || (uVar12 == 0x7f)) {
          FUN_0003e1e4(0,DAT_0002d8f8 /* "report_ussd" */,DAT_0002d8fc /* "netsrv_atcmd.c" */,0x128,DAT_0002d950 /* "!!!!pp:%d" */,uVar12);
          local_360[iVar11] = 0x20;
        }
        else {
          local_360[iVar11] = *__dest;
        }
        iVar11 = iVar11 + 1;
        break;
      case 0x26:
        if (iVar11 < 0xfb) {
          memcpy(local_360 + iVar11,DAT_0002d944 /* "&amp;" */,6);
          iVar11 = iVar11 + 5;
        }
        break;
      case 0x27:
        pvVar2 = DAT_0002d948 /* "&apos;" */;
joined_r0x0002d7a4:
        if (iVar11 < 0xfa) {
          memcpy(local_360 + iVar11,pvVar2,7);
          iVar11 = iVar11 + 6;
        }
        break;
      case 0x3c:
        pvVar2 = DAT_0002d93c /* "&lt;" */;
        goto joined_r0x0002d764;
      case 0x3e:
        pvVar2 = DAT_0002d940 /* "&gt;" */;
joined_r0x0002d764:
        if (iVar11 < 0xfc) {
          memcpy(local_360 + iVar11,pvVar2,5);
          iVar11 = iVar11 + 4;
        }
      }
      __dest = __dest + 1;
      if (0xff < iVar11) break;
      local_260[0] = *__dest;
    }
    sVar4 = strlen((char *)local_360);
    FUN_0003e1e4(0,DAT_0002d8f8 /* "report_ussd" */,DAT_0002d8fc /* "netsrv_atcmd.c" */,DAT_0002d958,DAT_0002d954 /* "len:%d, cfg:%s" */,sVar4,local_360);
    sprintf(acStack_60,DAT_0002d904 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_0002d900 /* "SEND_SMS_STATUS" */);
    FUN_00040f18(acStack_60,DAT_0002d908 /* "DONE" */);
    sprintf(acStack_40,DAT_0002d904 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_0002d90c /* "SEND_SMS_ERROR" */);
    FUN_00040f18(acStack_40,local_360);
  }
  else {
    memset(acStack_160,0,0x100);
    local_36c = 0xff;
    if (local_364 == 0x11 || local_364 == 0x48) {
      uVar10 = FUN_0002eda8(pcVar8);
      FUN_0002f104(0,uVar10,&local_368,acStack_160,&local_36c);
    }
    else {
      if (local_364 == 0xf) {
        FUN_0002ce44(pcVar8);
      }
      strncpy(acStack_160,pcVar8,0xff);
    }
    FUN_0000c050(*(undefined4 *)(param_1 + 0x10c),acStack_160);
    if (param_2 == 0) {
      return 0;
    }
    iVar11 = *(int *)(param_2 + 0x50);
    if (*(short *)(iVar11 + 0x5f8) == 0) {
      return 0;
    }
    pcVar7 = (char *)(iVar11 + 0x10);
    memset(pcVar7,0,DAT_0002d91c);
    strncpy(pcVar7,acStack_160,0xff);
    sprintf(DAT_0002d8e8,DAT_0002d934 /* "USSD %d %s" */,*(undefined4 *)(iVar11 + 4),pcVar7);
    FUN_0003e1e4(0,DAT_0002d8f8 /* "report_ussd" */,DAT_0002d8fc /* "netsrv_atcmd.c" */,0xee,DAT_0002d938 /* "USSD sendto :%s" */,__s);
    *(undefined4 *)(iVar11 + 8) = 0;
    sVar4 = strlen(__s);
    sVar5 = sendto(*(int *)(param_2 + 4),__s,sVar4,0x40,
                   (sockaddr *)(*(int *)(param_2 + 0x50) + 0x5f8),0x10);
    if (sVar5 < 0) {
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      FUN_0003e1e4(0,DAT_0002d8f8 /* "report_ussd" */,DAT_0002d8fc /* "netsrv_atcmd.c" */,0xf1,DAT_0002d8f4 /* "sendto error:%s" */,pcVar7);
    }
    memset((void *)(*(int *)(param_2 + 0x50) + 0x5f8),0,0x10);
  }
  memset(DAT_0002d8e8,0,DAT_0002d91c);
  return 0;
}


