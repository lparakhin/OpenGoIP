/* 00039114 report_call_wait_return */

undefined4 report_call_wait_return(int param_1,char *param_2)

{
  size_t sVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  char acStack_98 [100];
  char acStack_34 [32];
  
  iVar6 = *(int *)(param_1 + 0x154);
  if ((iVar6 != 0 && param_2 != (char *)0x0) && (*(int *)(*(int *)(iVar6 + 0x50) + 0x5f4) != 0)) {
    sprintf(acStack_98,DAT_00039450 /* CW%s %d */,param_2,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 4));
    sVar1 = strlen(acStack_98);
    sVar2 = sendto(*(int *)(iVar6 + 4),acStack_98,sVar1,0x40,
                   (sockaddr *)(*(int *)(iVar6 + 0x50) + 0x5f8),0x10);
    if (sVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __debug_log(4,DAT_00039458 /* report_call_wait_return */,DAT_0003945c /* netsrv_atcmd.c */,DAT_00039460,DAT_00039454 /* sendto error:%s */,pcVar4);
    }
    *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x5f4) = 0;
    iVar6 = strcmp(param_2,DAT_00039464);
    if (iVar6 == 0) {
      sprintf(acStack_34,DAT_00039468 /* L%d_GSM_CW */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      pcVar4 = DAT_0003946c;
      if (*(int *)(param_1 + 0x1a8) == 0) {
        pcVar4 = DAT_00039470;
      }
      setsyscfg(acStack_34,pcVar4);
    }
  }
  iVar6 = strcmp(param_2,DAT_00039464);
  if (iVar6 == 0) {
    sprintf(acStack_34,DAT_00039474 /* LINE%d_GSM_CW_STATUS */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    uVar5 = DAT_00039478;
    if (*(int *)(param_1 + 0x1a8) == 0) {
      uVar5 = DAT_0003947c /* OFF */;
    }
    setsyscfg(acStack_34,uVar5);
  }
  if (*(int *)(param_1 + 0x1a0) != 1) {
    return 0;
  }
  iVar6 = -1;
  *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
  do {
    *(int *)(param_1 + 0x1a4) = iVar6 + 1;
    switch(iVar6 + 1) {
    case 0:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039480 /* L%d_GSM_CF_UNCND_ENABLE */;
      break;
    case 1:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039484 /* L%d_GSM_CF_BUSY_ENABLE */;
      break;
    case 2:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039488 /* L%d_GSM_CF_NOREPLY_ENABLE */;
      break;
    case 3:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_0003948c /* L%d_GSM_CF_NOTREACHABLE_ENABLE */;
      break;
    default:
      goto switchD_0003928c_default;
    }
    sprintf(acStack_34,pcVar4,iVar6 + 1);
switchD_0003928c_default:
    pcVar4 = (char *)getsyscfg(acStack_34);
    if ((pcVar4 == (char *)0x0) || (iVar6 = strcmp(pcVar4,DAT_0003946c), iVar6 != 0)) {
      set_fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac),
                 1 << (*(uint *)(param_1 + 0x1a4) & 0xff),0);
      iVar6 = fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
      if (iVar6 != 0) {
        set_call_forward(param_1,*(undefined4 *)(param_1 + 0x1a4),4,0,0);
      }
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      return 0;
    }
    switch(*(undefined4 *)(param_1 + 0x1a4)) {
    case 0:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039490 /* L%d_GSM_CF_UNCND_NUM */;
      break;
    case 1:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039494 /* L%d_GSM_CF_BUSY_NUM */;
      break;
    case 2:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039498 /* L%d_GSM_CF_NOREPLY_NUM */;
      break;
    case 3:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_0003949c /* L%d_GSM_CF_NOTREACHABLE_NUM */;
      break;
    default:
      goto switchD_00039314_default;
    }
    sprintf(acStack_34,pcVar4,iVar6 + 1);
switchD_00039314_default:
    pcVar4 = (char *)getsyscfg(acStack_34);
    *(undefined4 *)(param_1 + 0x1a8) = 1;
    if ((pcVar4 != (char *)0x0) && (sVar1 = strlen(pcVar4), sVar1 != 0)) {
      set_fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac),
                 1 << (*(uint *)(param_1 + 0x1a4) & 0xff),1);
      set_call_forward(param_1,*(undefined4 *)(param_1 + 0x1a4),3,pcVar4,0);
      return 0;
    }
    if (*(int *)(param_1 + 0x1a0) != 1) {
      return 0;
    }
    iVar6 = *(int *)(param_1 + 0x1a4);
    if (2 < iVar6) {
      return 0;
    }
  } while( true );
}


