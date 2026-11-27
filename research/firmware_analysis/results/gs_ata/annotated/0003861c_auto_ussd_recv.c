/* 0003861c auto_ussd_recv */

undefined4 auto_ussd_recv(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 extraout_r3;
  undefined4 uVar7;
  int iVar8;
  size_t local_600;
  size_t local_5fc;
  int local_5f8;
  char acStack_5f4 [1500];
  
  sVar3 = DAT_00038858;
  iVar8 = *(int *)(param_1 + 0x154);
  local_600 = DAT_00038858;
  if (iVar8 == 0) {
    return 1;
  }
  iVar2 = strncmp(DAT_0003885c /* +CUSD: */,param_2,6);
  if (iVar2 == 0) {
    iVar2 = atoi(param_2 + 7);
    pcVar6 = DAT_00038864;
    *DAT_00038860 = iVar2;
    memset(pcVar6,0,sVar3);
    sVar3 = DAT_00038868;
  }
  else {
    iVar2 = strncmp(DAT_0003886c,param_2,2);
    if (iVar2 == 0) goto LAB_000386d0;
    strncat(DAT_00038864,DAT_00038870,DAT_00038868);
    sVar3 = strlen(DAT_00038864);
    sVar3 = 0x5db - sVar3;
  }
  strncat(DAT_00038864,param_2,sVar3);
LAB_000386d0:
  pcVar6 = DAT_00038864;
  sVar3 = strlen(DAT_00038864);
  pcVar4 = strchr(pcVar6,0x22);
  uVar7 = extraout_r3;
  if (pcVar4 == (char *)0x0) {
    uVar7 = 0xffffffff;
  }
  pcVar5 = pcVar6 + sVar3;
  if (pcVar4 != (char *)0x0) {
    cVar1 = pcVar6[sVar3];
    while (cVar1 != '\"') {
      pcVar5 = pcVar5 + -1;
      cVar1 = *pcVar5;
    }
    if (pcVar4 == pcVar5) {
      pcVar6 = strdup(DAT_00038874 /* USSN */);
      uVar7 = 0xffffffff;
      *(char **)(param_1 + 0x168) = pcVar6;
    }
    else {
      *pcVar5 = '\0';
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar5 + 1;
      if (*pcVar6 == ' ') {
        pcVar6 = pcVar5 + 2;
      }
      sscanf(pcVar6 + 1,DAT_00038878,&local_5f8);
      local_5fc = strlen(pcVar4);
      local_600 = DAT_0003887c;
      if (local_5f8 == 0x11 || local_5f8 == 0x48) {
        uVar7 = pdu_strtoul(pcVar4);
        ucs2toutf8(0,uVar7,&local_5fc,DAT_00038864,&local_600);
      }
      else {
        strncpy(DAT_00038864,pcVar4,DAT_0003887c);
      }
      iVar2 = *(int *)(iVar8 + 0x44) + -1;
      *(int *)(iVar8 + 0x44) = iVar2;
      local_5fc = snprintf(acStack_5f4,DAT_00038858,DAT_00038880 /* USSN:%d;id:%.64s;password:%.64s;msg:%s */,iVar2,*(undefined4 *)(iVar8 + 0x10)
                           ,*(undefined4 *)(iVar8 + 0xc),DAT_00038864);
      if (*DAT_00038884 != 0) {
        __debug_log(4,DAT_0003888c /* auto_ussd_recv */,DAT_00038890 /* netsrv_atcmd.c */,0x72,DAT_00038888 /* sendto %s */,acStack_5f4);
      }
      remote_sendto(iVar8,acStack_5f4,local_5fc,2);
      uVar7 = 0;
    }
  }
  return uVar7;
}


