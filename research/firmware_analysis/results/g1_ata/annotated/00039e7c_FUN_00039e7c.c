/* 00039e7c FUN_00039e7c */

void FUN_00039e7c(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  ssize_t sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char acStack_414 [1024];
  
  iVar7 = -1;
  if (param_1 != (int *)0x0) {
    iVar6 = param_1[6];
    param_1[6] = iVar6 + 1;
    sprintf(acStack_414,DAT_0003a30c /* "req:%d;id:%.64s;pass:%.64s;num:" */,iVar6,param_1[4],param_1[3]);
    pcVar1 = (char *)FUN_0002540c(DAT_0003a310 /* "L%d_GSM_NUMBER" */,*(int *)(*param_1 + 0x2a4) + 1);
    if (pcVar1 != (char *)0x0) {
      if (*pcVar1 != '\0') {
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_0003a314 /* "%.30s" */,pcVar1);
      }
      sVar2 = strlen(acStack_414);
      sprintf(acStack_414 + sVar2,DAT_0003a318 /* ";signal:" */);
      iVar6 = FUN_0002540c(DAT_0003a31c /* "LINE%d_GSM_SIGNAL" */,*(int *)(*param_1 + 0x2a4) + 1);
      if (iVar6 != 0) {
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_0003a320,iVar6);
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_0003a324);
        iVar6 = FUN_0002540c(DAT_0003a328 /* "LINE%d_GSM_STATUS" */,*(int *)(*param_1 + 0x2a4) + 1);
        if (iVar6 != 0) {
          sVar2 = strlen(acStack_414);
          sprintf(acStack_414 + sVar2,DAT_0003a32c /* "gsm_status:%.64s;" */,iVar6);
          iVar6 = FUN_0002540c(DAT_0003a330 /* "STATUS_LINE%d" */,*(undefined4 *)(*param_1 + 0x2a4));
          if (iVar6 != 0) {
            sVar2 = strlen(acStack_414);
            sprintf(acStack_414 + sVar2,DAT_0003a334 /* "voip_status:%.64s;" */,iVar6);
            iVar6 = FUN_0002540c(DAT_0003a338 /* "LINE%d_STATE" */,*(int *)(*param_1 + 0x2a4) + 1);
            if (iVar6 != 0) {
              sVar2 = strlen(acStack_414);
              sprintf(acStack_414 + sVar2,DAT_0003a33c /* "voip_state:%.64s;" */,iVar6);
              pcVar1 = (char *)FUN_0002540c(DAT_0003a340 /* "LINE%d_SIM_REMAIN_M" */,*(int *)(*param_1 + 0x2a4) + 1);
              if (pcVar1 != (char *)0x0) {
                if ((*pcVar1 != '\0') && (iVar6 = strcmp(pcVar1,DAT_0003a344 /* "NO LIMIT" */), iVar6 != 0)) {
                  iVar7 = atoi(pcVar1);
                }
                sVar2 = strlen(acStack_414);
                sprintf(acStack_414 + sVar2,DAT_0003a348 /* "remain_time:%d;" */,iVar7);
                iVar7 = FUN_0002540c(DAT_0003a34c /* "LINE%d_GSM_IMEI" */,*(int *)(*param_1 + 0x2a4) + 1);
                if (iVar7 != 0) {
                  sVar2 = strlen(acStack_414);
                  sprintf(acStack_414 + sVar2,DAT_0003a350 /* "imei:%s;" */,iVar7);
                  iVar7 = FUN_0002540c(DAT_0003a354 /* "LINE%d_SIM_IMSI" */,*(int *)(*param_1 + 0x2a4) + 1);
                  if (iVar7 != 0) {
                    sVar2 = strlen(acStack_414);
                    sprintf(acStack_414 + sVar2,DAT_0003a358 /* "imsi:%s;" */,iVar7);
                    iVar7 = FUN_0002540c(DAT_0003a35c /* "LINE%d_SIM_ICCID" */,*(int *)(*param_1 + 0x2a4) + 1);
                    if (iVar7 != 0) {
                      sVar2 = strlen(acStack_414);
                      sprintf(acStack_414 + sVar2,DAT_0003a360 /* "iccid:%s;" */,iVar7);
                      iVar7 = FUN_0002540c(DAT_0003a364 /* "LINE%d_GSM_CUR_OPER" */,*(int *)(*param_1 + 0x2a4) + 1);
                      if (iVar7 != 0) {
                        sVar2 = strlen(acStack_414);
                        sprintf(acStack_414 + sVar2,DAT_0003a368 /* "pro:%s;" */,iVar7);
                        iVar7 = FUN_0002540c(DAT_0003a36c /* "LINE%d_NOCALL_T" */,*(int *)(*param_1 + 0x2a4) + 1);
                        if (iVar7 != 0) {
                          sVar2 = strlen(acStack_414);
                          sprintf(acStack_414 + sVar2,DAT_0003a370 /* "idle:%s;" */,iVar7);
                          sVar2 = strlen(acStack_414);
                          sprintf(acStack_414 + sVar2,DAT_0003a374 /* "disable_status:%d;" */,param_1[0x119]);
                          sVar2 = strlen(acStack_414);
                          uVar3 = FUN_0002540c(DAT_0003a378 /* "LINE%d_SMS_LOGIN" */,*(int *)(*param_1 + 0x2a4) + 1);
                          sprintf(acStack_414 + sVar2,DAT_0003a37c /* "SMS_LOGIN:%s;" */,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = FUN_0002540c(DAT_0003a380 /* "LINE%d_SMB_LOGIN" */,*(int *)(*param_1 + 0x2a4) + 1);
                          sprintf(acStack_414 + sVar2,DAT_0003a384 /* "SMB_LOGIN:%s;" */,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = FUN_0002540c(DAT_0003a388 /* "LINE%d_LAC" */,*(int *)(*param_1 + 0x2a4) + 1);
                          sprintf(acStack_414 + sVar2,DAT_0003a38c /* "CELLINFO:%s;" */,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = FUN_0002540c(DAT_0003a390 /* "LINE%d_GPRS_ATT" */,*(int *)(*param_1 + 0x2a4) + 1);
                          piVar5 = DAT_0003a394;
                          sprintf(acStack_414 + sVar2,DAT_0003a398 /* "CGATT:%s;" */,uVar3);
                          if (*piVar5 != 0) {
                            FUN_0003e1e4(0,DAT_0003a39c /* "sms_cli_register" */,DAT_0003a3a0 /* "smsudps.c" */,DAT_0003a3a4,acStack_414);
                          }
                          sVar2 = strlen(acStack_414);
                          sVar4 = sendto(param_1[1],acStack_414,sVar2,0x40,(sockaddr *)(param_1 + 8)
                                         ,0x10);
                          if ((sVar4 < 0) && (*piVar5 != 0)) {
                            piVar5 = __errno_location();
                            pcVar1 = strerror(*piVar5);
                            FUN_0003e1e4(0,DAT_0003a39c /* "sms_cli_register" */,DAT_0003a3a0 /* "smsudps.c" */,DAT_0003a3ac,DAT_0003a3a8 /* "sendto:%s" */,
                                         pcVar1);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


