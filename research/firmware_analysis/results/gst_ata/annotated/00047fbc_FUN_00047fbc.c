/* 00047fbc FUN_00047fbc */

void FUN_00047fbc(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  ssize_t sVar4;
  int *piVar5;
  int iVar6;
  char acStack_410 [1024];
  
  if (param_1 != (int *)0x0) {
    iVar6 = param_1[6];
    param_1[6] = iVar6 + 1;
    sprintf(acStack_410,DAT_00048418 /* "req:%d;id:%.64s;pass:%.64s;num:" */,iVar6,param_1[4],param_1[3]);
    pcVar1 = (char *)FUN_00031390(DAT_0004841c /* "L%d_GSM_NUMBER" */,*(int *)(*param_1 + 0x2ac) + 1);
    if (pcVar1 != (char *)0x0) {
      if (*pcVar1 != '\0') {
        sVar2 = strlen(acStack_410);
        sprintf(acStack_410 + sVar2,DAT_00048420 /* "%.30s" */,pcVar1);
      }
      sVar2 = strlen(acStack_410);
      strcpy(acStack_410 + sVar2,DAT_00048424 /* ";signal:" */);
      pcVar1 = (char *)FUN_00031390(DAT_00048428 /* "LINE%d_GSM_SIGNAL" */,*(int *)(*param_1 + 0x2ac) + 1);
      if (pcVar1 != (char *)0x0) {
        sVar2 = strlen(acStack_410);
        strcpy(acStack_410 + sVar2,pcVar1);
        sVar2 = strlen(acStack_410);
        strcpy(acStack_410 + sVar2,DAT_0004842c);
        iVar6 = FUN_00031390(DAT_00048430 /* "LINE%d_GSM_STATUS" */,*(int *)(*param_1 + 0x2ac) + 1);
        if (iVar6 != 0) {
          sVar2 = strlen(acStack_410);
          sprintf(acStack_410 + sVar2,DAT_00048434 /* "gsm_status:%.64s;" */,iVar6);
          iVar6 = FUN_00031390(DAT_00048438 /* "STATUS_LINE%d" */,*(undefined4 *)(*param_1 + 0x2ac));
          if (iVar6 != 0) {
            sVar2 = strlen(acStack_410);
            sprintf(acStack_410 + sVar2,DAT_0004843c /* "voip_status:%.64s;" */,iVar6);
            iVar6 = FUN_00031390(DAT_00048440 /* "LINE%d_STATE" */,*(int *)(*param_1 + 0x2ac) + 1);
            if (iVar6 != 0) {
              sVar2 = strlen(acStack_410);
              sprintf(acStack_410 + sVar2,DAT_00048444 /* "voip_state:%.64s;" */,iVar6);
              pcVar1 = (char *)FUN_00031390(DAT_00048448 /* "LINE%d_SIM_REMAIN_M" */,*(int *)(*param_1 + 0x2ac) + 1);
              if (pcVar1 != (char *)0x0) {
                if ((*pcVar1 == '\0') || (iVar6 = strcmp(pcVar1,DAT_0004844c /* "NO LIMIT" */), iVar6 == 0)) {
                  iVar6 = -1;
                }
                else {
                  iVar6 = atoi(pcVar1);
                }
                sVar2 = strlen(acStack_410);
                sprintf(acStack_410 + sVar2,DAT_00048450 /* "remain_time:%d;" */,iVar6);
                iVar6 = FUN_00031390(DAT_00048454 /* "LINE%d_GSM_IMEI" */,*(int *)(*param_1 + 0x2ac) + 1);
                if (iVar6 != 0) {
                  sVar2 = strlen(acStack_410);
                  sprintf(acStack_410 + sVar2,DAT_00048458 /* "imei:%s;" */,iVar6);
                  iVar6 = FUN_00031390(DAT_0004845c /* "LINE%d_SIM_IMSI" */,*(int *)(*param_1 + 0x2ac) + 1);
                  if (iVar6 != 0) {
                    sVar2 = strlen(acStack_410);
                    sprintf(acStack_410 + sVar2,DAT_00048460 /* "imsi:%s;" */,iVar6);
                    iVar6 = FUN_00031390(DAT_00048464 /* "LINE%d_SIM_ICCID" */,*(int *)(*param_1 + 0x2ac) + 1);
                    if (iVar6 != 0) {
                      sVar2 = strlen(acStack_410);
                      sprintf(acStack_410 + sVar2,DAT_00048468 /* "iccid:%s;" */,iVar6);
                      iVar6 = FUN_00031390(DAT_0004846c /* "LINE%d_GSM_CUR_OPER" */,*(int *)(*param_1 + 0x2ac) + 1);
                      if (iVar6 != 0) {
                        sVar2 = strlen(acStack_410);
                        sprintf(acStack_410 + sVar2,DAT_00048470 /* "pro:%s;" */,iVar6);
                        iVar6 = FUN_00031390(DAT_00048474 /* "LINE%d_NOCALL_T" */,*(int *)(*param_1 + 0x2ac) + 1);
                        if (iVar6 != 0) {
                          sVar2 = strlen(acStack_410);
                          sprintf(acStack_410 + sVar2,DAT_00048478 /* "idle:%s;" */,iVar6);
                          sVar2 = strlen(acStack_410);
                          sprintf(acStack_410 + sVar2,DAT_0004847c /* "disable_status:%d;" */,param_1[0x119]);
                          sVar2 = strlen(acStack_410);
                          uVar3 = FUN_00031390(DAT_00048480 /* "LINE%d_SMS_LOGIN" */,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_410 + sVar2,DAT_00048484 /* "SMS_LOGIN:%s;" */,uVar3);
                          sVar2 = strlen(acStack_410);
                          uVar3 = FUN_00031390(DAT_00048488 /* "LINE%d_SMB_LOGIN" */,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_410 + sVar2,DAT_0004848c /* "SMB_LOGIN:%s;" */,uVar3);
                          sVar2 = strlen(acStack_410);
                          uVar3 = FUN_00031390(DAT_00048490 /* "LINE%d_LAC" */,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_410 + sVar2,DAT_00048494 /* "CELLINFO:%s;" */,uVar3);
                          sVar2 = strlen(acStack_410);
                          uVar3 = FUN_00031390(DAT_00048498 /* "LINE%d_GPRS_ATT" */,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_410 + sVar2,DAT_0004849c /* "CGATT:%s;" */,uVar3);
                          if (*DAT_000484a0 != 0) {
                            FUN_000520dc(0,DAT_000484a4 /* "sms_cli_register" */,DAT_000484a8 /* "smsudps.c" */,DAT_000484ac,acStack_410);
                          }
                          sVar2 = strlen(acStack_410);
                          sVar4 = sendto(param_1[1],acStack_410,sVar2,0x40,(sockaddr *)(param_1 + 8)
                                         ,0x10);
                          if ((sVar4 < 0) && (*DAT_000484a0 != 0)) {
                            piVar5 = __errno_location();
                            pcVar1 = strerror(*piVar5);
                            FUN_000520dc(0,DAT_000484a4 /* "sms_cli_register" */,DAT_000484a8 /* "smsudps.c" */,DAT_000484b4,DAT_000484b0 /* "sendto:%s" */,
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


