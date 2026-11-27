/* 000131e0 FUN_000131e0 */

char * FUN_000131e0(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  FILE *__stream;
  size_t sVar3;
  char *__src;
  uint uVar4;
  char *__dest;
  char acStack_4c [60];
  
  iVar1 = strcmp(param_2,DAT_0001345c);
  if (iVar1 == 0) {
    uVar4 = *(int *)(*(int *)(param_1 + 0x14) + DAT_00013460) - 1;
    __dest = (char *)0x0;
    if (uVar4 < 2) {
      __dest = *(char **)(DAT_00013464 + uVar4 * 4);
    }
  }
  else {
    iVar1 = strcmp(param_2,DAT_00013468);
    if (iVar1 == 0) {
      sprintf(DAT_00013470,DAT_00013474,*(undefined4 *)(*(int *)(param_1 + 0x14) + DAT_0001346c));
      __dest = DAT_00013470;
    }
    else {
      iVar1 = strcmp(param_2,DAT_00013478);
      if (iVar1 == 0) {
        __dest = (char *)(*(int *)(param_1 + 0x14) + 0x2840);
      }
      else {
        iVar1 = strcmp(param_2,DAT_0001347c);
        if (iVar1 == 0) {
          __dest = (char *)(*(int *)(param_1 + 0x14) + 0x1840);
        }
        else {
          iVar1 = strcmp(param_2,DAT_00013480);
          if (iVar1 == 0) {
            __dest = (char *)(*(int *)(param_1 + 0x14) + 0x1c40);
          }
          else {
            iVar1 = strcmp(param_2,DAT_00013484);
            if (iVar1 == 0) {
              __dest = (char *)(*(int *)(param_1 + 0x14) + 0x1440);
            }
            else {
              iVar1 = strcmp(param_2,DAT_00013488);
              if (iVar1 == 0) {
                __dest = (char *)(*(int *)(param_1 + 0x14) + 0x2c40);
              }
              else {
                iVar1 = strcmp(param_2,DAT_0001348c);
                if (iVar1 == 0) {
                  __dest = (char *)(*(int *)(param_1 + 0x14) + 0x2cc0);
                }
                else {
                  iVar1 = strcmp(param_2,DAT_00013490);
                  if (iVar1 == 0) {
                    __dest = (char *)(*(int *)(param_1 + 0x14) + 0x14);
                  }
                  else {
                    iVar1 = strcmp(param_2,DAT_00013494);
                    if (iVar1 == 0) {
                      pcVar2 = (char *)FUN_0000cb38(DAT_00013498);
                      __dest = DAT_0001349c;
                      if ((pcVar2 != (char *)0x0) &&
                         (iVar1 = strncmp(DAT_0001349c + 0x14,pcVar2,0x14), iVar1 != 0)) {
                        strncpy(__dest + 0x14,pcVar2,0x14);
                        snprintf(acStack_4c,0x3c,DAT_000134a0,pcVar2);
                        __stream = fopen(acStack_4c,DAT_000134a4);
                        if (__stream == (FILE *)0x0) {
                          iVar1 = strcmp(pcVar2,DAT_000134ac);
                          __src = DAT_000134b0;
                          if ((iVar1 != 0) &&
                             (iVar1 = strcmp(pcVar2,DAT_000134b4), __src = DAT_000134b8, iVar1 != 0)
                             ) {
                            __src = DAT_000134bc;
                          }
                          strcpy(__dest,__src);
                        }
                        else {
                          memset(__dest,0,0x14);
                          fgets(__dest,0x13,__stream);
                          fclose(__stream);
                          if (*__dest != '\0') {
                            sVar3 = strlen(__dest);
                            pcVar2 = __dest + sVar3;
                            iVar1 = *DAT_000134a8;
                            while (__dest = DAT_0001349c,
                                  (*(ushort *)(iVar1 + (uint)(byte)pcVar2[-1] * 2) & 0x20) != 0) {
                              pcVar2 = pcVar2 + -1;
                              *pcVar2 = '\0';
                            }
                          }
                        }
                      }
                    }
                    else {
                      __dest = (char *)0x0;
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
  return __dest;
}


