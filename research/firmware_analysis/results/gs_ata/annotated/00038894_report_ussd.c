/* 00038894 report_ussd */

undefined4 report_ussd(int param_1,int param_2,char *param_3)

{
  char cVar1;
  char *__s;
  int iVar2;
  size_t sVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  byte *__dest;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  undefined4 local_21c;
  size_t local_218;
  int local_214;
  byte local_210 [144];
  byte local_180 [144];
  char acStack_f0 [144];
  char acStack_60 [32];
  char acStack_40 [32];
  
  pcVar6 = DAT_00038f48;
  if (*(int *)(param_1 + 0x1b4) == 1) {
    iVar10 = strncmp(DAT_00038f4c /* EXIT */,param_3,4);
    if (iVar10 == 0) {
      sprintf(acStack_40,DAT_00038f64 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038f60 /* SEND_SMS_STATUS */);
      setsyscfg(acStack_40,DAT_00038f68 /* DONE */);
      sprintf(acStack_60,DAT_00038f64 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038f6c /* SEND_SMS_ERROR */);
      setsyscfg(acStack_60,DAT_00038f70 /* EXIT DONE */);
      return 0;
    }
  }
  else {
    if ((param_2 == 0) || (iVar10 = *(int *)(param_2 + 0x50), iVar10 == 0)) {
      return 1;
    }
    iVar2 = strncmp(DAT_00038f4c /* EXIT */,param_3,4);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x218) = 0;
      *(undefined4 *)(iVar10 + 8) = 0;
      sprintf(pcVar6,DAT_00038f50 /* USSDEXIT %d */,*(undefined4 *)(iVar10 + 4));
      sVar3 = strlen(pcVar6);
      sVar4 = sendto(*(int *)(param_2 + 4),pcVar6,sVar3,0x40,
                     (sockaddr *)(*(int *)(param_2 + 0x50) + 0x5f8),0x10);
      if (sVar4 < 0) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        __debug_log(4,DAT_00038f58 /* report_ussd */,DAT_00038f5c /* netsrv_atcmd.c */,0x8d,DAT_00038f54 /* sendto error:%s */,pcVar6);
      }
      return 0;
    }
  }
  iVar10 = strncmp(DAT_00038f74 /* +CUSD: */,param_3,6);
  if (iVar10 == 0) {
    iVar10 = atoi(param_3 + 7);
    sVar3 = DAT_00038f7c;
    pcVar6 = DAT_00038f48;
    *DAT_00038f78 = iVar10;
    memset(pcVar6,0,sVar3);
    sVar3 = DAT_00038f80;
  }
  else {
    iVar10 = strncmp(DAT_00038f84,param_3,2);
    if (iVar10 == 0) goto LAB_00038a80;
    strncat(DAT_00038f48,DAT_00038f88,DAT_00038f80);
    sVar3 = strlen(DAT_00038f48);
    sVar3 = 0x5db - sVar3;
  }
  strncat(DAT_00038f48,param_3,sVar3);
LAB_00038a80:
  __s = DAT_00038f48;
  sVar3 = strlen(DAT_00038f48);
  pcVar7 = strchr(__s,0x22);
  pcVar6 = __s + sVar3;
  if (pcVar7 == (char *)0x0) {
    return 0xffffffff;
  }
  cVar1 = __s[sVar3];
  while (cVar1 != '\"') {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
  }
  if (pcVar7 == pcVar6) {
    return 0xffffffff;
  }
  *pcVar6 = '\0';
  pcVar7 = pcVar7 + 1;
  pcVar8 = pcVar6 + 1;
  if (*pcVar8 == ' ') {
    pcVar8 = pcVar6 + 2;
  }
  sscanf(pcVar8 + 1,DAT_00038f8c,&local_214);
  local_218 = strlen(pcVar7);
  local_21c = DAT_00038f90;
  *(undefined4 *)(param_1 + 0x218) = 0;
  if (*(int *)(param_1 + 0x1b4) == 1) {
    __dest = local_180;
    memset(__dest,0,0x8d);
    memset(local_210,0,0x8d);
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    stop_timer(*(undefined4 *)(param_1 + 0x15c));
    local_21c = 0x8c;
    if (local_214 == 0x11 || local_214 == 0x48) {
      uVar9 = pdu_strtoul(pcVar7);
      ucs2toutf8(0,uVar9,&local_218,__dest,&local_21c);
    }
    else {
      strncpy((char *)__dest,pcVar7,0x8c);
    }
    check_auto_ussd(*(undefined4 *)(param_1 + 0x10c),__dest);
    iVar10 = 0;
    while (local_180[0] != 0) {
      switch(local_180[0]) {
      case 0x22:
        pcVar6 = DAT_00038fac /* &quot; */;
        goto joined_r0x00038e08;
      default:
        uVar11 = (uint)*__dest;
        bVar13 = uVar11 != 0xb;
        bVar12 = uVar11 - 0xb == 1;
        if (1 < uVar11 - 0xb) {
          bVar13 = 7 < uVar11;
          bVar12 = uVar11 == 8;
        }
        if (((!bVar13 || bVar12) || (uVar11 - 0xe < 0x12)) || (uVar11 == 0x7f)) {
          __debug_log(4,DAT_00038f58 /* report_ussd */,DAT_00038f5c /* netsrv_atcmd.c */,DAT_00038fb4,DAT_00038fb0 /* !!!!pp:%d */,uVar11);
          local_210[iVar10] = 0x20;
        }
        else {
          local_210[iVar10] = *__dest;
        }
        iVar10 = iVar10 + 1;
        break;
      case 0x26:
        if (iVar10 < 0x88) {
          strcpy((char *)(local_210 + iVar10),DAT_00038fa4 /* &amp; */);
          iVar10 = iVar10 + 5;
        }
        break;
      case 0x27:
        pcVar6 = DAT_00038fa8 /* &apos; */;
joined_r0x00038e08:
        if (iVar10 < 0x87) {
          strcpy((char *)(local_210 + iVar10),pcVar6);
          iVar10 = iVar10 + 6;
        }
        break;
      case 0x3c:
        pcVar6 = DAT_00038f9c /* &lt; */;
        goto joined_r0x00038dd0;
      case 0x3e:
        pcVar6 = DAT_00038fa0 /* &gt; */;
joined_r0x00038dd0:
        if (iVar10 < 0x89) {
          strcpy((char *)(local_210 + iVar10),pcVar6);
          iVar10 = iVar10 + 4;
        }
      }
      __dest = __dest + 1;
      if (0x8c < iVar10) break;
      local_180[0] = *__dest;
    }
    sVar3 = strlen((char *)local_210);
    __debug_log(4,DAT_00038f58 /* report_ussd */,DAT_00038f5c /* netsrv_atcmd.c */,DAT_00038fbc,DAT_00038fb8 /* len:%d, cfg:%s */,sVar3,local_210);
    sprintf(acStack_60,DAT_00038f64 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038f60 /* SEND_SMS_STATUS */);
    setsyscfg(acStack_60,DAT_00038f68 /* DONE */);
    sprintf(acStack_40,DAT_00038f64 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038f6c /* SEND_SMS_ERROR */);
    setsyscfg(acStack_40,local_210);
  }
  else {
    memset(acStack_f0,0,0x8d);
    local_21c = 0x8c;
    if (local_214 == 0x11 || local_214 == 0x48) {
      uVar9 = pdu_strtoul(pcVar7);
      ucs2toutf8(0,uVar9,&local_218,acStack_f0,&local_21c);
    }
    else {
      strncpy(acStack_f0,pcVar7,0x8c);
    }
    check_auto_ussd(*(undefined4 *)(param_1 + 0x10c),acStack_f0);
    if (param_2 == 0) {
      return 0;
    }
    iVar10 = *(int *)(param_2 + 0x50);
    if (*(short *)(iVar10 + 0x5f8) == 0) {
      return 0;
    }
    pcVar6 = (char *)(iVar10 + 0x10);
    memset(pcVar6,0,DAT_00038f7c);
    strncpy(pcVar6,acStack_f0,0x8c);
    sprintf(DAT_00038f48,DAT_00038f94 /* USSD %d %s */,*(undefined4 *)(iVar10 + 4),pcVar6);
    __debug_log(4,DAT_00038f58 /* report_ussd */,DAT_00038f5c /* netsrv_atcmd.c */,0xdd,DAT_00038f98 /* USSD sendto :%s */,__s);
    *(undefined4 *)(iVar10 + 8) = 0;
    sVar3 = strlen(__s);
    sVar4 = sendto(*(int *)(param_2 + 4),__s,sVar3,0x40,
                   (sockaddr *)(*(int *)(param_2 + 0x50) + 0x5f8),0x10);
    if (sVar4 < 0) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      __debug_log(4,DAT_00038f58 /* report_ussd */,DAT_00038f5c /* netsrv_atcmd.c */,0xe0,DAT_00038f54 /* sendto error:%s */,pcVar6);
    }
    memset((void *)(*(int *)(param_2 + 0x50) + 0x5f8),0,0x10);
  }
  memset(DAT_00038f48,0,DAT_00038f7c);
  return 0;
}


