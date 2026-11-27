/* 000363c8 FUN_000363c8 */

undefined4 FUN_000363c8(int *param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  undefined4 uVar5;
  socklen_t in_stack_00000010;
  
  pcVar1 = (char *)FUN_0002540c(DAT_00036534 /* "LINE%d_GSM_STATUS" */,*(int *)(*param_1 + 0x2a4) + 1);
  if (((pcVar1 == (char *)0x0) || (iVar2 = strcasecmp(pcVar1,DAT_00036538 /* "LOGIN" */), iVar2 != 0)) ||
     ((*DAT_0003653c != 0 &&
      ((*(int *)(*(int *)(*param_1 + 0x5c4) + 0x960) == 0 &&
       (*(int *)(*(int *)(*param_1 + 0x5c4) + 600) != 0)))))) {
    if ((*DAT_0003653c == 0) ||
       (pcVar1 = DAT_00036540 /* "ERROR %d M25_SMS_NOT_READY" */, *(int *)(*(int *)(*param_1 + 0x5c4) + 0x960) != 0)) {
      pcVar1 = DAT_00036544 /* "ERROR %d GSM_LOGOUT" */;
    }
    sprintf(param_2,pcVar1,param_3);
    __n = strlen(param_2);
    sVar3 = sendto(param_4,param_2,__n,0x40,(sockaddr *)&stack0x00000000,in_stack_00000010);
    if ((sVar3 < 0) && (*DAT_00036548 != 0)) {
      piVar4 = __errno_location();
      pcVar1 = strerror(*piVar4);
      FUN_0003e1e4(0,DAT_00036550 /* "check_gsm_status_and_reply" */,DAT_00036554 /* "smsudps.c" */,0x118,DAT_0003654c /* "sendto:%s" */,pcVar1);
    }
    for (iVar2 = param_1[0x15]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 100)) {
      if (param_3 == *(int *)(iVar2 + 8)) {
        if (iVar2 != 0) {
          FUN_00035db8(param_1);
        }
        break;
      }
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


