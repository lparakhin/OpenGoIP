/* 00010080 FUN_00010080 */

undefined4 FUN_00010080(void)

{
  char *__s1;
  int *piVar1;
  int iVar2;
  FILE *pFVar3;
  int iVar4;
  ssize_t sVar5;
  char *pcVar6;
  void *__src;
  size_t sVar7;
  char *__s;
  uint __n;
  int iVar8;
  undefined4 *puVar9;
  undefined2 local_38;
  undefined2 local_36;
  in_addr aiStack_34 [4];
  
  iVar2 = FUN_000115e8(DAT_000104f4,&local_38,0x10);
  if (iVar2 < 0) {
    local_38 = 2;
    inet_aton(DAT_000104f8,aiStack_34);
  }
  local_36 = 0x1900;
  iVar2 = FUN_00011668(0xffffffff,&local_38,0x10);
  if (iVar2 < 0) {
    pFVar3 = (FILE *)*DAT_000104fc;
    pcVar6 = DAT_00010500;
  }
  else {
    iVar4 = FUN_0000ffe0(iVar2,0x50);
    pcVar6 = DAT_00010508;
    if (iVar4 < 0) {
      pFVar3 = (FILE *)*DAT_000104fc;
      pcVar6 = DAT_00010504;
    }
    else {
      DAT_00010508[iVar4] = '\0';
      iVar4 = strncmp(pcVar6,DAT_0001050c,3);
      if (iVar4 != 0) {
        pFVar3 = (FILE *)*DAT_000104fc;
        goto LAB_000104b8;
      }
      sVar5 = write(iVar2,DAT_00010514,0x13);
      if (sVar5 < 0) {
        pFVar3 = (FILE *)*DAT_000104fc;
        pcVar6 = DAT_00010504;
      }
      else {
        iVar4 = FUN_0000ffe0(iVar2,0x61);
        if (iVar4 < 0) {
          pFVar3 = (FILE *)*DAT_000104fc;
          pcVar6 = DAT_00010504;
        }
        else {
          pcVar6[iVar4] = '\0';
          iVar4 = strncmp(pcVar6,DAT_00010518,3);
          if (iVar4 != 0) {
            pFVar3 = (FILE *)*DAT_000104fc;
            goto LAB_000104b8;
          }
          sVar5 = write(iVar2,DAT_0001051c,0x1e);
          if (sVar5 < 0) {
            pFVar3 = (FILE *)*DAT_000104fc;
            pcVar6 = DAT_00010504;
          }
          else {
            iVar4 = FUN_0000ffe0(iVar2,0x72);
            if (iVar4 < 0) {
              pFVar3 = (FILE *)*DAT_000104fc;
              pcVar6 = DAT_00010504;
            }
            else {
              pcVar6[iVar4] = '\0';
              iVar4 = strncmp(pcVar6,DAT_00010518,3);
              if (iVar4 != 0) {
                pFVar3 = (FILE *)*DAT_000104fc;
                goto LAB_000104b8;
              }
              sVar5 = write(iVar2,DAT_00010520,0x1c);
              if (sVar5 < 0) {
                pFVar3 = (FILE *)*DAT_000104fc;
                pcVar6 = DAT_00010504;
              }
              else {
                iVar4 = FUN_0000ffe0(iVar2,0x83);
                pcVar6 = DAT_00010508;
                if (iVar4 < 0) {
                  pFVar3 = (FILE *)*DAT_000104fc;
                  pcVar6 = DAT_00010504;
                }
                else {
                  DAT_00010508[iVar4] = '\0';
                  iVar4 = strncmp(pcVar6,DAT_00010518,3);
                  if (iVar4 != 0) {
                    pFVar3 = (FILE *)*DAT_000104fc;
                    goto LAB_000104b8;
                  }
                  sVar5 = write(iVar2,DAT_00010524,6);
                  if (sVar5 < 0) {
                    pFVar3 = (FILE *)*DAT_000104fc;
                    pcVar6 = DAT_00010504;
                  }
                  else {
                    iVar4 = FUN_0000ffe0(iVar2,0x94);
                    if (iVar4 < 0) {
                      pFVar3 = (FILE *)*DAT_000104fc;
                      pcVar6 = DAT_00010504;
                    }
                    else {
                      pcVar6[iVar4] = '\0';
                      iVar4 = strncmp(pcVar6,DAT_00010528,3);
                      if (iVar4 != 0) {
                        pFVar3 = (FILE *)*DAT_000104fc;
LAB_000104b8:
                        fprintf(pFVar3,DAT_00010510);
                        return 0xffffffff;
                      }
                      __n = *(uint *)(DAT_0001052c + 8);
                      __src = (void *)(DAT_0001052c + 0xc);
                      if (__n < 0x1001) {
                        memcpy(pcVar6,__src,__n);
                      }
                      else {
                        sVar7 = (~(__n - 0x1000) & 0xfff) + 1;
                        *(uint *)(DAT_0001052c + 8) = __n - 0x1000;
                        memcpy(pcVar6,(void *)((int)__src + (__n & 0xfff)),sVar7);
                        memcpy(pcVar6 + sVar7,__src,0x1000 - sVar7);
                        __n = 0x1000;
                      }
                      pcVar6 = DAT_00010508;
                      DAT_00010508[__n] = '\n';
                      pcVar6[__n + 1] = '\n';
                      piVar1 = DAT_00010530;
                      iVar4 = 0;
                      iVar8 = __n + 2;
                      while( true ) {
                        __s1 = DAT_00010508;
                        __s = *(char **)(*piVar1 + iVar4);
                        puVar9 = (undefined4 *)(*piVar1 + iVar4);
                        iVar4 = iVar4 + 4;
                        if (__s == (char *)0x0) break;
                        sVar7 = strlen(__s);
                        memcpy(pcVar6 + iVar8,__s,sVar7);
                        sVar7 = strlen((char *)*puVar9);
                        pcVar6[sVar7 + iVar8] = '\n';
                        iVar8 = sVar7 + iVar8 + 1;
                      }
                      DAT_00010508[iVar8] = '\n';
                      puVar9 = DAT_000104fc;
                      __s1[iVar8 + 1] = '\n';
                      memcpy(__s1 + iVar8 + 2,DAT_00010534,3);
                      fwrite(__s1,iVar8 + 5U,1,(FILE *)*puVar9);
                      sVar5 = write(iVar2,__s1,iVar8 + 5U);
                      if (sVar5 < 0) {
                        pFVar3 = (FILE *)*puVar9;
                        pcVar6 = DAT_00010504;
                      }
                      else {
                        iVar4 = FUN_0000ffe0(iVar2,0xc1);
                        if (-1 < iVar4) {
                          __s1[iVar4] = '\0';
                          iVar4 = strncmp(__s1,DAT_00010518,3);
                          if (iVar4 == 0) {
                            write(iVar2,DAT_00010538,7);
                            FUN_0000ffe0(iVar2,0xcd);
                            close(iVar2);
                            return 0;
                          }
                          pFVar3 = (FILE *)*puVar9;
                          goto LAB_000104b8;
                        }
                        pFVar3 = (FILE *)*puVar9;
                        pcVar6 = DAT_00010504;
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
  fprintf(pFVar3,pcVar6);
  return 0xffffffff;
}


