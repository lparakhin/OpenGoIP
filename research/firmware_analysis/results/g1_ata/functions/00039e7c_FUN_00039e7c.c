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
    sprintf(acStack_414,DAT_0003a30c,iVar6,param_1[4],param_1[3]);
    pcVar1 = (char *)FUN_0002540c(DAT_0003a310,*(int *)(*param_1 + 0x2a4) + 1);
    if (pcVar1 != (char *)0x0) {
      if (*pcVar1 != '\0') {
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_0003a314,pcVar1);
      }
      sVar2 = strlen(acStack_414);
      sprintf(acStack_414 + sVar2,DAT_0003a318);
      iVar6 = FUN_0002540c(DAT_0003a31c,*(int *)(*param_1 + 0x2a4) + 1);
      if (iVar6 != 0) {
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_0003a320,iVar6);
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_0003a324);
        iVar6 = FUN_0002540c(DAT_0003a328,*(int *)(*param_1 + 0x2a4) + 1);
        if (iVar6 != 0) {
          sVar2 = strlen(acStack_414);
          sprintf(acStack_414 + sVar2,DAT_0003a32c,iVar6);
          iVar6 = FUN_0002540c(DAT_0003a330,*(undefined4 *)(*param_1 + 0x2a4));
          if (iVar6 != 0) {
            sVar2 = strlen(acStack_414);
            sprintf(acStack_414 + sVar2,DAT_0003a334,iVar6);
            iVar6 = FUN_0002540c(DAT_0003a338,*(int *)(*param_1 + 0x2a4) + 1);
            if (iVar6 != 0) {
              sVar2 = strlen(acStack_414);
              sprintf(acStack_414 + sVar2,DAT_0003a33c,iVar6);
              pcVar1 = (char *)FUN_0002540c(DAT_0003a340,*(int *)(*param_1 + 0x2a4) + 1);
              if (pcVar1 != (char *)0x0) {
                if ((*pcVar1 != '\0') && (iVar6 = strcmp(pcVar1,DAT_0003a344), iVar6 != 0)) {
                  iVar7 = atoi(pcVar1);
                }
                sVar2 = strlen(acStack_414);
                sprintf(acStack_414 + sVar2,DAT_0003a348,iVar7);
                iVar7 = FUN_0002540c(DAT_0003a34c,*(int *)(*param_1 + 0x2a4) + 1);
                if (iVar7 != 0) {
                  sVar2 = strlen(acStack_414);
                  sprintf(acStack_414 + sVar2,DAT_0003a350,iVar7);
                  iVar7 = FUN_0002540c(DAT_0003a354,*(int *)(*param_1 + 0x2a4) + 1);
                  if (iVar7 != 0) {
                    sVar2 = strlen(acStack_414);
                    sprintf(acStack_414 + sVar2,DAT_0003a358,iVar7);
                    iVar7 = FUN_0002540c(DAT_0003a35c,*(int *)(*param_1 + 0x2a4) + 1);
                    if (iVar7 != 0) {
                      sVar2 = strlen(acStack_414);
                      sprintf(acStack_414 + sVar2,DAT_0003a360,iVar7);
                      iVar7 = FUN_0002540c(DAT_0003a364,*(int *)(*param_1 + 0x2a4) + 1);
                      if (iVar7 != 0) {
                        sVar2 = strlen(acStack_414);
                        sprintf(acStack_414 + sVar2,DAT_0003a368,iVar7);
                        iVar7 = FUN_0002540c(DAT_0003a36c,*(int *)(*param_1 + 0x2a4) + 1);
                        if (iVar7 != 0) {
                          sVar2 = strlen(acStack_414);
                          sprintf(acStack_414 + sVar2,DAT_0003a370,iVar7);
                          sVar2 = strlen(acStack_414);
                          sprintf(acStack_414 + sVar2,DAT_0003a374,param_1[0x119]);
                          sVar2 = strlen(acStack_414);
                          uVar3 = FUN_0002540c(DAT_0003a378,*(int *)(*param_1 + 0x2a4) + 1);
                          sprintf(acStack_414 + sVar2,DAT_0003a37c,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = FUN_0002540c(DAT_0003a380,*(int *)(*param_1 + 0x2a4) + 1);
                          sprintf(acStack_414 + sVar2,DAT_0003a384,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = FUN_0002540c(DAT_0003a388,*(int *)(*param_1 + 0x2a4) + 1);
                          sprintf(acStack_414 + sVar2,DAT_0003a38c,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = FUN_0002540c(DAT_0003a390,*(int *)(*param_1 + 0x2a4) + 1);
                          piVar5 = DAT_0003a394;
                          sprintf(acStack_414 + sVar2,DAT_0003a398,uVar3);
                          if (*piVar5 != 0) {
                            FUN_0003e1e4(0,DAT_0003a39c,DAT_0003a3a0,DAT_0003a3a4,acStack_414);
                          }
                          sVar2 = strlen(acStack_414);
                          sVar4 = sendto(param_1[1],acStack_414,sVar2,0x40,(sockaddr *)(param_1 + 8)
                                         ,0x10);
                          if ((sVar4 < 0) && (*piVar5 != 0)) {
                            piVar5 = __errno_location();
                            pcVar1 = strerror(*piVar5);
                            FUN_0003e1e4(0,DAT_0003a39c,DAT_0003a3a0,DAT_0003a3ac,DAT_0003a3a8,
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


