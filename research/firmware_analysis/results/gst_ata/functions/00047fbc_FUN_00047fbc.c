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
    sprintf(acStack_410,DAT_00048418,iVar6,param_1[4],param_1[3]);
    pcVar1 = (char *)FUN_00031390(DAT_0004841c,*(int *)(*param_1 + 0x2ac) + 1);
    if (pcVar1 != (char *)0x0) {
      if (*pcVar1 != '\0') {
        sVar2 = strlen(acStack_410);
        sprintf(acStack_410 + sVar2,DAT_00048420,pcVar1);
      }
      sVar2 = strlen(acStack_410);
      strcpy(acStack_410 + sVar2,DAT_00048424);
      pcVar1 = (char *)FUN_00031390(DAT_00048428,*(int *)(*param_1 + 0x2ac) + 1);
      if (pcVar1 != (char *)0x0) {
        sVar2 = strlen(acStack_410);
        strcpy(acStack_410 + sVar2,pcVar1);
        sVar2 = strlen(acStack_410);
        strcpy(acStack_410 + sVar2,DAT_0004842c);
        iVar6 = FUN_00031390(DAT_00048430,*(int *)(*param_1 + 0x2ac) + 1);
        if (iVar6 != 0) {
          sVar2 = strlen(acStack_410);
          sprintf(acStack_410 + sVar2,DAT_00048434,iVar6);
          iVar6 = FUN_00031390(DAT_00048438,*(undefined4 *)(*param_1 + 0x2ac));
          if (iVar6 != 0) {
            sVar2 = strlen(acStack_410);
            sprintf(acStack_410 + sVar2,DAT_0004843c,iVar6);
            iVar6 = FUN_00031390(DAT_00048440,*(int *)(*param_1 + 0x2ac) + 1);
            if (iVar6 != 0) {
              sVar2 = strlen(acStack_410);
              sprintf(acStack_410 + sVar2,DAT_00048444,iVar6);
              pcVar1 = (char *)FUN_00031390(DAT_00048448,*(int *)(*param_1 + 0x2ac) + 1);
              if (pcVar1 != (char *)0x0) {
                if ((*pcVar1 == '\0') || (iVar6 = strcmp(pcVar1,DAT_0004844c), iVar6 == 0)) {
                  iVar6 = -1;
                }
                else {
                  iVar6 = atoi(pcVar1);
                }
                sVar2 = strlen(acStack_410);
                sprintf(acStack_410 + sVar2,DAT_00048450,iVar6);
                iVar6 = FUN_00031390(DAT_00048454,*(int *)(*param_1 + 0x2ac) + 1);
                if (iVar6 != 0) {
                  sVar2 = strlen(acStack_410);
                  sprintf(acStack_410 + sVar2,DAT_00048458,iVar6);
                  iVar6 = FUN_00031390(DAT_0004845c,*(int *)(*param_1 + 0x2ac) + 1);
                  if (iVar6 != 0) {
                    sVar2 = strlen(acStack_410);
                    sprintf(acStack_410 + sVar2,DAT_00048460,iVar6);
                    iVar6 = FUN_00031390(DAT_00048464,*(int *)(*param_1 + 0x2ac) + 1);
                    if (iVar6 != 0) {
                      sVar2 = strlen(acStack_410);
                      sprintf(acStack_410 + sVar2,DAT_00048468,iVar6);
                      iVar6 = FUN_00031390(DAT_0004846c,*(int *)(*param_1 + 0x2ac) + 1);
                      if (iVar6 != 0) {
                        sVar2 = strlen(acStack_410);
                        sprintf(acStack_410 + sVar2,DAT_00048470,iVar6);
                        iVar6 = FUN_00031390(DAT_00048474,*(int *)(*param_1 + 0x2ac) + 1);
                        if (iVar6 != 0) {
                          sVar2 = strlen(acStack_410);
                          sprintf(acStack_410 + sVar2,DAT_00048478,iVar6);
                          sVar2 = strlen(acStack_410);
                          sprintf(acStack_410 + sVar2,DAT_0004847c,param_1[0x119]);
                          sVar2 = strlen(acStack_410);
                          uVar3 = FUN_00031390(DAT_00048480,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_410 + sVar2,DAT_00048484,uVar3);
                          sVar2 = strlen(acStack_410);
                          uVar3 = FUN_00031390(DAT_00048488,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_410 + sVar2,DAT_0004848c,uVar3);
                          sVar2 = strlen(acStack_410);
                          uVar3 = FUN_00031390(DAT_00048490,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_410 + sVar2,DAT_00048494,uVar3);
                          sVar2 = strlen(acStack_410);
                          uVar3 = FUN_00031390(DAT_00048498,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_410 + sVar2,DAT_0004849c,uVar3);
                          if (*DAT_000484a0 != 0) {
                            FUN_000520dc(0,DAT_000484a4,DAT_000484a8,DAT_000484ac,acStack_410);
                          }
                          sVar2 = strlen(acStack_410);
                          sVar4 = sendto(param_1[1],acStack_410,sVar2,0x40,(sockaddr *)(param_1 + 8)
                                         ,0x10);
                          if ((sVar4 < 0) && (*DAT_000484a0 != 0)) {
                            piVar5 = __errno_location();
                            pcVar1 = strerror(*piVar5);
                            FUN_000520dc(0,DAT_000484a4,DAT_000484a8,DAT_000484b4,DAT_000484b0,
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


