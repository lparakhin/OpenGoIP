/* 00043c94 sms_cli_register */

void sms_cli_register(int *param_1)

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
    sprintf(acStack_414,DAT_00044128 /* req:%d;id:%.64s;pass:%.64s;num: */,iVar6,param_1[4],param_1[3]);
    pcVar1 = (char *)get_syscfg(DAT_0004412c /* L%d_GSM_NUMBER */,*(int *)(*param_1 + 0x2ac) + 1);
    if (pcVar1 != (char *)0x0) {
      sVar2 = strlen(pcVar1);
      if (sVar2 != 0) {
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_00044130 /* %.30s */,pcVar1);
      }
      sVar2 = strlen(acStack_414);
      sprintf(acStack_414 + sVar2,DAT_00044134 /* ;signal: */);
      iVar6 = get_syscfg(DAT_00044138 /* LINE%d_GSM_SIGNAL */,*(int *)(*param_1 + 0x2ac) + 1);
      if (iVar6 != 0) {
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_0004413c,iVar6);
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_00044140);
        iVar6 = get_syscfg(DAT_00044144 /* LINE%d_GSM_STATUS */,*(int *)(*param_1 + 0x2ac) + 1);
        if (iVar6 != 0) {
          sVar2 = strlen(acStack_414);
          sprintf(acStack_414 + sVar2,DAT_00044148 /* gsm_status:%.64s; */,iVar6);
          iVar6 = get_syscfg(DAT_0004414c /* STATUS_LINE%d */,*(undefined4 *)(*param_1 + 0x2ac));
          if (iVar6 != 0) {
            sVar2 = strlen(acStack_414);
            sprintf(acStack_414 + sVar2,DAT_00044150 /* voip_status:%.64s; */,iVar6);
            iVar6 = get_syscfg(DAT_00044154 /* LINE%d_STATE */,*(int *)(*param_1 + 0x2ac) + 1);
            if (iVar6 != 0) {
              sVar2 = strlen(acStack_414);
              sprintf(acStack_414 + sVar2,DAT_00044158 /* voip_state:%.64s; */,iVar6);
              pcVar1 = (char *)get_syscfg(DAT_0004415c /* LINE%d_SIM_REMAIN_M */,*(int *)(*param_1 + 0x2ac) + 1);
              if (pcVar1 != (char *)0x0) {
                sVar2 = strlen(pcVar1);
                if ((sVar2 != 0) && (iVar6 = strcmp(pcVar1,DAT_00044160 /* NO LIMIT */), iVar6 != 0)) {
                  iVar7 = atoi(pcVar1);
                }
                sVar2 = strlen(acStack_414);
                sprintf(acStack_414 + sVar2,DAT_00044164 /* remain_time:%d; */,iVar7);
                iVar7 = get_syscfg(DAT_00044168 /* LINE%d_GSM_IMEI */,*(int *)(*param_1 + 0x2ac) + 1);
                if (iVar7 != 0) {
                  sVar2 = strlen(acStack_414);
                  sprintf(acStack_414 + sVar2,DAT_0004416c /* imei:%s; */,iVar7);
                  iVar7 = get_syscfg(DAT_00044170 /* LINE%d_SIM_IMSI */,*(int *)(*param_1 + 0x2ac) + 1);
                  if (iVar7 != 0) {
                    sVar2 = strlen(acStack_414);
                    sprintf(acStack_414 + sVar2,DAT_00044174 /* imsi:%s; */,iVar7);
                    iVar7 = get_syscfg(DAT_00044178 /* LINE%d_SIM_ICCID */,*(int *)(*param_1 + 0x2ac) + 1);
                    if (iVar7 != 0) {
                      sVar2 = strlen(acStack_414);
                      sprintf(acStack_414 + sVar2,DAT_0004417c /* iccid:%s; */,iVar7);
                      iVar7 = get_syscfg(DAT_00044180 /* LINE%d_GSM_CUR_OPER */,*(int *)(*param_1 + 0x2ac) + 1);
                      if (iVar7 != 0) {
                        sVar2 = strlen(acStack_414);
                        sprintf(acStack_414 + sVar2,DAT_00044184 /* pro:%s; */,iVar7);
                        iVar7 = get_syscfg(DAT_00044188 /* LINE%d_NOCALL_T */,*(int *)(*param_1 + 0x2ac) + 1);
                        if (iVar7 != 0) {
                          sVar2 = strlen(acStack_414);
                          sprintf(acStack_414 + sVar2,DAT_0004418c /* idle:%s; */,iVar7);
                          sVar2 = strlen(acStack_414);
                          sprintf(acStack_414 + sVar2,DAT_00044190 /* disable_status:%d; */,param_1[0x119]);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_00044194 /* LINE%d_SMS_LOGIN */,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_414 + sVar2,DAT_00044198 /* SMS_LOGIN:%s; */,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_0004419c /* LINE%d_SMB_LOGIN */,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_414 + sVar2,DAT_000441a0 /* SMB_LOGIN:%s; */,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_000441a4 /* LINE%d_LAC */,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_414 + sVar2,DAT_000441a8 /* CELLINFO:%s; */,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_000441ac /* LINE%d_GPRS_ATT */,*(int *)(*param_1 + 0x2ac) + 1);
                          piVar5 = DAT_000441b0;
                          sprintf(acStack_414 + sVar2,DAT_000441b4 /* CGATT:%s; */,uVar3);
                          if (*piVar5 != 0) {
                            __debug_log(4,DAT_000441b8 /* sms_cli_register */,DAT_000441bc /* smsudps.c */,DAT_000441c0,acStack_414);
                          }
                          sVar2 = strlen(acStack_414);
                          sVar4 = sendto(param_1[1],acStack_414,sVar2,0x40,(sockaddr *)(param_1 + 8)
                                         ,0x10);
                          if ((sVar4 < 0) && (*piVar5 != 0)) {
                            piVar5 = __errno_location();
                            pcVar1 = strerror(*piVar5);
                            __debug_log(4,DAT_000441b8 /* sms_cli_register */,DAT_000441bc /* smsudps.c */,DAT_000441c8,DAT_000441c4 /* sendto:%s */,pcVar1
                                       );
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


