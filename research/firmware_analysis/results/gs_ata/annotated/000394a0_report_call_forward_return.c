/* 000394a0 report_call_forward_return */

undefined4 report_call_forward_return(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *__s;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  char acStack_104 [32];
  char acStack_e4 [32];
  char acStack_c4 [100];
  undefined1 auStack_60 [32];
  char acStack_40 [32];
  
  iVar7 = *(int *)(param_1 + 0x154);
  memset(auStack_60,0,0x20);
  iVar1 = atoi(param_3);
  iVar2 = atoi(param_3 + 2);
  if (iVar2 == 3) {
    __s = param_3 + 5;
    pcVar5 = __s;
    if (param_3[5] != '\0' && param_3[5] != '\"') {
      do {
        pcVar5 = pcVar5 + 1;
      } while (*pcVar5 != '\0' && *pcVar5 != '\"');
    }
    *pcVar5 = '\0';
    sscanf(__s,DAT_000397f8,auStack_60);
  }
  if ((iVar7 != 0 && param_2 != (char *)0x0) && (*(int *)(*(int *)(iVar7 + 0x50) + 0x5f4) != 0)) {
    sprintf(acStack_c4,DAT_000397fc /* CF%s %d */,param_2,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 4));
    __n = strlen(acStack_c4);
    sVar3 = sendto(*(int *)(iVar7 + 4),acStack_c4,__n,0x40,
                   (sockaddr *)(*(int *)(iVar7 + 0x50) + 0x5f8),0x10);
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      __debug_log(4,DAT_00039804 /* report_call_forward_return */,DAT_00039808 /* netsrv_atcmd.c */,DAT_0003980c,DAT_00039800 /* sendto error:%s */,pcVar5);
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5f4) = 0;
    iVar7 = strcmp(param_2,DAT_00039810);
    if (iVar7 != 0) goto LAB_000396c0;
    switch(iVar1) {
    case 0:
      sprintf(acStack_e4,DAT_00039814 /* L%d_GSM_CF_UNCND_ENABLE */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00039818 /* L%d_GSM_CF_UNCND_NUM */;
      break;
    case 1:
      sprintf(acStack_e4,DAT_0003981c /* L%d_GSM_CF_BUSY_ENABLE */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00039820 /* L%d_GSM_CF_BUSY_NUM */;
      break;
    case 2:
      sprintf(acStack_e4,DAT_00039824 /* L%d_GSM_CF_NOREPLY_ENABLE */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00039828 /* L%d_GSM_CF_NOREPLY_NUM */;
      break;
    case 3:
      sprintf(acStack_e4,DAT_0003982c /* L%d_GSM_CF_NOTREACHABLE_ENABLE */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00039830 /* L%d_GSM_CF_NOTREACHABLE_NUM */;
      break;
    default:
      goto switchD_000395ec_default;
    }
    sprintf(acStack_104,pcVar5,iVar7 + 1);
switchD_000395ec_default:
    pcVar5 = acStack_e4;
    puVar6 = DAT_00039834;
    if (iVar2 == 3) {
      setsyscfg(pcVar5,DAT_00039838);
      pcVar5 = acStack_104;
      puVar6 = auStack_60;
    }
    setsyscfg(pcVar5,puVar6);
  }
LAB_000396c0:
  iVar7 = strcmp(param_2,DAT_00039810);
  if (iVar7 != 0) goto LAB_000397dc;
  switch(iVar1) {
  case 0:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_0003983c /* LINE%d_GSM_CF_UNCND_STATUS */;
    break;
  case 1:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_00039840 /* LINE%d_GSM_CF_BUSY_STATUS */;
    break;
  case 2:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_00039844 /* LINE%d_GSM_CF_NOREPLY_STATUS */;
    break;
  case 3:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_00039848 /* LINE%d_GSM_CF_NOTREACHABLE_STATUS */;
    break;
  default:
    goto switchD_000396dc_default;
  }
  sprintf(acStack_40,pcVar5,iVar7 + 1);
switchD_000396dc_default:
  if (iVar2 == 3) {
    setsyscfg(acStack_40,auStack_60);
    if (iVar1 == 0) {
      sprintf(acStack_40,DAT_00039840 /* LINE%d_GSM_CF_BUSY_STATUS */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      setsyscfg(acStack_40,DAT_0003984c /* OFF */);
      sprintf(acStack_40,DAT_00039844 /* LINE%d_GSM_CF_NOREPLY_STATUS */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      setsyscfg(acStack_40,DAT_0003984c /* OFF */);
      sprintf(acStack_40,DAT_00039848 /* LINE%d_GSM_CF_NOTREACHABLE_STATUS */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      setsyscfg(acStack_40,DAT_0003984c /* OFF */);
      iVar1 = 3;
    }
  }
  else {
    setsyscfg(acStack_40,DAT_0003984c /* OFF */);
  }
LAB_000397dc:
  check_call_forward_init(param_1,iVar1);
  return 0;
}


