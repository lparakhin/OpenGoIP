/* 000403bc FUN_000403bc */

undefined4 FUN_000403bc(int param_1,char *param_2)

{
  size_t __n;
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char acStack_9c [100];
  char acStack_38 [36];
  
  iVar7 = *(int *)(param_1 + 0x160);
  if ((param_2 != (char *)0x0 && iVar7 != 0) && (*(int *)(*(int *)(iVar7 + 0x50) + 0x5f4) != 0)) {
    sprintf(acStack_9c,DAT_00040728 /* "CW%s %d" */,param_2,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 4));
    __n = strlen(acStack_9c);
    sVar1 = sendto(*(int *)(iVar7 + 4),acStack_9c,__n,0x40,
                   (sockaddr *)(*(int *)(iVar7 + 0x50) + 0x5f8),0x10);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_000520dc(0,DAT_00040730 /* "report_call_wait_return" */,DAT_00040734 /* "netsrv_atcmd.c" */,DAT_00040738,DAT_0004072c /* "sendto error:%s" */,pcVar3);
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5f4) = 0;
    iVar7 = strcmp(param_2,DAT_0004073c);
    if (iVar7 == 0) {
      sprintf(acStack_38,DAT_00040740 /* "L%d_GSM_CW" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      pcVar3 = DAT_00040744;
      if (*(int *)(param_1 + 0x1c8) == 0) {
        pcVar3 = DAT_00040748;
      }
      FUN_00054b2c(acStack_38,pcVar3);
    }
  }
  iVar7 = strcmp(param_2,DAT_0004073c);
  if (iVar7 == 0) {
    sprintf(acStack_38,DAT_0004074c /* "LINE%d_GSM_CW_STATUS" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    uVar4 = DAT_00040750;
    if (*(int *)(param_1 + 0x1c8) == 0) {
      uVar4 = DAT_00040754 /* "OFF" */;
    }
    FUN_00054b2c(acStack_38,uVar4);
  }
  if (*(int *)(param_1 + 0x1c0) == 1) {
    *(undefined4 *)(param_1 + 0x1c4) = 0xffffffff;
  }
  do {
    if (*(int *)(param_1 + 0x1c0) != 1) {
      return 0;
    }
    if (2 < *(int *)(param_1 + 0x1c4)) {
      return 0;
    }
    iVar7 = *(int *)(param_1 + 0x1c4) + 1;
    *(int *)(param_1 + 0x1c4) = iVar7;
    switch(iVar7) {
    case 0:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar3 = DAT_00040758 /* "L%d_GSM_CF_UNCND_ENABLE" */;
      break;
    case 1:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar3 = DAT_0004075c /* "L%d_GSM_CF_BUSY_ENABLE" */;
      break;
    case 2:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar3 = DAT_00040760 /* "L%d_GSM_CF_NOREPLY_ENABLE" */;
      break;
    case 3:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar3 = DAT_00040764 /* "L%d_GSM_CF_NOTREACHABLE_ENABLE" */;
      break;
    default:
      goto switchD_00040538_default;
    }
    sprintf(acStack_38,pcVar3,iVar7 + 1);
switchD_00040538_default:
    pcVar3 = (char *)FUN_00054aa0(acStack_38);
    if ((pcVar3 == (char *)0x0) || (iVar7 = strcmp(pcVar3,DAT_00040744), iVar7 != 0)) {
      iVar7 = FUN_0003fe64(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac),
                           1 << (*(uint *)(param_1 + 0x1c4) & 0xff));
      if (iVar7 != 0) {
        FUN_000401cc(param_1,*(undefined4 *)(param_1 + 0x1c4),4,0,0);
      }
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      if (iVar7 == 0) {
        FUN_00040358(param_1,*(undefined4 *)(param_1 + 0x1c4),4);
      }
      uVar5 = *(uint *)(param_1 + 0x1c4);
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      uVar6 = 0;
      goto LAB_000406fc;
    }
    switch(*(undefined4 *)(param_1 + 0x1c4)) {
    case 0:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar3 = DAT_00040768 /* "L%d_GSM_CF_UNCND_NUM" */;
      break;
    case 1:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar3 = DAT_0004076c /* "L%d_GSM_CF_BUSY_NUM" */;
      break;
    case 2:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar3 = DAT_00040770 /* "L%d_GSM_CF_NOREPLY_NUM" */;
      break;
    case 3:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar3 = DAT_00040774 /* "L%d_GSM_CF_NOTREACHABLE_NUM" */;
      break;
    default:
      goto switchD_000405cc_default;
    }
    sprintf(acStack_38,pcVar3,iVar7 + 1);
switchD_000405cc_default:
    pcVar3 = (char *)FUN_00054aa0(acStack_38);
    *(undefined4 *)(param_1 + 0x1c8) = 1;
  } while ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0'));
  FUN_000401cc(param_1,*(undefined4 *)(param_1 + 0x1c4),3,pcVar3,0);
  uVar5 = *(uint *)(param_1 + 0x1c4);
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac);
  uVar6 = 1;
LAB_000406fc:
  FUN_0003fdd0(uVar4,1 << (uVar5 & 0xff),uVar6);
  return 0;
}


