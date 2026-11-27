/* 0004034c check_gsm_status_and_reply */

undefined4 check_gsm_status_and_reply(int *param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __n;
  ssize_t sVar4;
  int *piVar5;
  socklen_t in_stack_00000010;
  
  pcVar1 = (char *)get_syscfg(DAT_00040458 /* LINE%d_GSM_STATUS */,*(int *)(*param_1 + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcasecmp(pcVar1,DAT_0004045c /* LOGIN */), iVar2 != 0)) {
    sprintf(param_2,DAT_00040460 /* ERROR %d GSM_LOGOUT */,param_3);
    __n = strlen(param_2);
    sVar4 = sendto(param_4,param_2,__n,0x40,(sockaddr *)&stack0x00000000,in_stack_00000010);
    if ((sVar4 < 0) && (*DAT_00040464 != 0)) {
      piVar5 = __errno_location();
      pcVar1 = strerror(*piVar5);
      __debug_log(4,DAT_0004046c /* check_gsm_status_and_reply */,DAT_00040470 /* smsudps.c */,DAT_00040474,DAT_00040468 /* sendto:%s */,pcVar1);
    }
    for (iVar2 = param_1[0x15]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 100)) {
      if (param_3 == *(int *)(iVar2 + 8)) {
        if (iVar2 != 0) {
          FUN_0003fd34(param_1);
        }
        break;
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


