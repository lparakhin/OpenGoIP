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
    sprintf(acStack_414,DAT_00044128,iVar6,param_1[4],param_1[3]);
    pcVar1 = (char *)get_syscfg(DAT_0004412c,*(int *)(*param_1 + 0x2ac) + 1);
    if (pcVar1 != (char *)0x0) {
      sVar2 = strlen(pcVar1);
      if (sVar2 != 0) {
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_00044130,pcVar1);
      }
      sVar2 = strlen(acStack_414);
      sprintf(acStack_414 + sVar2,DAT_00044134);
      iVar6 = get_syscfg(DAT_00044138,*(int *)(*param_1 + 0x2ac) + 1);
      if (iVar6 != 0) {
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_0004413c,iVar6);
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_00044140);
        iVar6 = get_syscfg(DAT_00044144,*(int *)(*param_1 + 0x2ac) + 1);
        if (iVar6 != 0) {
          sVar2 = strlen(acStack_414);
          sprintf(acStack_414 + sVar2,DAT_00044148,iVar6);
          iVar6 = get_syscfg(DAT_0004414c,*(undefined4 *)(*param_1 + 0x2ac));
          if (iVar6 != 0) {
            sVar2 = strlen(acStack_414);
            sprintf(acStack_414 + sVar2,DAT_00044150,iVar6);
            iVar6 = get_syscfg(DAT_00044154,*(int *)(*param_1 + 0x2ac) + 1);
            if (iVar6 != 0) {
              sVar2 = strlen(acStack_414);
              sprintf(acStack_414 + sVar2,DAT_00044158,iVar6);
              pcVar1 = (char *)get_syscfg(DAT_0004415c,*(int *)(*param_1 + 0x2ac) + 1);
              if (pcVar1 != (char *)0x0) {
                sVar2 = strlen(pcVar1);
                if ((sVar2 != 0) && (iVar6 = strcmp(pcVar1,DAT_00044160), iVar6 != 0)) {
                  iVar7 = atoi(pcVar1);
                }
                sVar2 = strlen(acStack_414);
                sprintf(acStack_414 + sVar2,DAT_00044164,iVar7);
                iVar7 = get_syscfg(DAT_00044168,*(int *)(*param_1 + 0x2ac) + 1);
                if (iVar7 != 0) {
                  sVar2 = strlen(acStack_414);
                  sprintf(acStack_414 + sVar2,DAT_0004416c,iVar7);
                  iVar7 = get_syscfg(DAT_00044170,*(int *)(*param_1 + 0x2ac) + 1);
                  if (iVar7 != 0) {
                    sVar2 = strlen(acStack_414);
                    sprintf(acStack_414 + sVar2,DAT_00044174,iVar7);
                    iVar7 = get_syscfg(DAT_00044178,*(int *)(*param_1 + 0x2ac) + 1);
                    if (iVar7 != 0) {
                      sVar2 = strlen(acStack_414);
                      sprintf(acStack_414 + sVar2,DAT_0004417c,iVar7);
                      iVar7 = get_syscfg(DAT_00044180,*(int *)(*param_1 + 0x2ac) + 1);
                      if (iVar7 != 0) {
                        sVar2 = strlen(acStack_414);
                        sprintf(acStack_414 + sVar2,DAT_00044184,iVar7);
                        iVar7 = get_syscfg(DAT_00044188,*(int *)(*param_1 + 0x2ac) + 1);
                        if (iVar7 != 0) {
                          sVar2 = strlen(acStack_414);
                          sprintf(acStack_414 + sVar2,DAT_0004418c,iVar7);
                          sVar2 = strlen(acStack_414);
                          sprintf(acStack_414 + sVar2,DAT_00044190,param_1[0x119]);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_00044194,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_414 + sVar2,DAT_00044198,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_0004419c,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_414 + sVar2,DAT_000441a0,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_000441a4,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_414 + sVar2,DAT_000441a8,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_000441ac,*(int *)(*param_1 + 0x2ac) + 1);
                          piVar5 = DAT_000441b0;
                          sprintf(acStack_414 + sVar2,DAT_000441b4,uVar3);
                          if (*piVar5 != 0) {
                            __debug_log(4,DAT_000441b8,DAT_000441bc,DAT_000441c0,acStack_414);
                          }
                          sVar2 = strlen(acStack_414);
                          sVar4 = sendto(param_1[1],acStack_414,sVar2,0x40,(sockaddr *)(param_1 + 8)
                                         ,0x10);
                          if ((sVar4 < 0) && (*piVar5 != 0)) {
                            piVar5 = __errno_location();
                            pcVar1 = strerror(*piVar5);
                            __debug_log(4,DAT_000441b8,DAT_000441bc,DAT_000441c8,DAT_000441c4,pcVar1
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


