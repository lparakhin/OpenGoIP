/* 00048ba0 FUN_00048ba0 */

undefined8 FUN_00048ba0(int *param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  socklen_t in_stack_00000010;
  
  piVar4 = param_1;
  pcVar5 = param_2;
  iVar7 = param_3;
  pcVar1 = (char *)FUN_00031390(DAT_00048cfc /* "LINE%d_GSM_STATUS" */,*(int *)(*param_1 + 0x2ac) + 1);
  if (((pcVar1 == (char *)0x0) || (iVar2 = strcasecmp(pcVar1,DAT_00048d00 /* "LOGOUT" */), iVar2 == 0)) ||
     ((*DAT_00048d04 != 0 &&
      ((*(int *)(*(int *)(*param_1 + 0x60c) + 0x9b0) == 0 &&
       (*(int *)(*(int *)(*param_1 + 0x60c) + 0x268) != 0)))))) {
    iVar2 = *DAT_00048d04;
    if ((iVar2 == 0) ||
       (iVar2 = *(int *)(*(int *)(*param_1 + 0x60c) + 0x9b0), pcVar1 = DAT_00048d08 /* "ERROR %d M25_SMS_NOT_READY" */, iVar2 != 0)) {
      pcVar1 = DAT_00048d0c /* "ERROR %d GSM_LOGOUT" */;
    }
    sprintf(param_2,pcVar1,param_3,iVar2,piVar4,pcVar5,iVar7);
    __n = strlen(param_2);
    sVar3 = sendto(param_4,param_2,__n,0x40,(sockaddr *)&stack0x00000000,in_stack_00000010);
    piVar4 = (int *)register0x00000054;
    if ((sVar3 < 0) && (*DAT_00048d10 != 0)) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      piVar4 = DAT_00048d14 /* "sendto:%s" */;
      FUN_000520dc(0,DAT_00048d18 /* "check_gsm_status_and_reply" */,DAT_00048d1c /* "smsudps.c" */,DAT_00048d20,DAT_00048d14 /* "sendto:%s" */,pcVar5);
    }
    for (iVar7 = param_1[0x15]; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x68)) {
      if (param_3 == *(int *)(iVar7 + 8)) {
        FUN_00047ee0(param_1);
        uVar6 = 0;
        goto LAB_00048cf8;
      }
    }
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
LAB_00048cf8:
  return CONCAT44(piVar4,uVar6);
}


