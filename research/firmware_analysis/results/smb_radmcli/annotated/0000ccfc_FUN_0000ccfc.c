/* 0000ccfc FUN_0000ccfc */

undefined4 FUN_0000ccfc(void)

{
  int *piVar1;
  undefined4 *puVar2;
  size_t *psVar3;
  void *__src;
  int iVar4;
  FILE *pFVar5;
  int iVar6;
  ssize_t sVar7;
  char *pcVar8;
  void *__src_00;
  undefined4 uVar9;
  size_t sVar10;
  int iVar11;
  char *pcVar12;
  size_t __n;
  int iVar13;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  in_addr aiStack_2c [3];
  
  iVar13 = 0;
  iVar4 = FUN_0000d70c(DAT_0000d1f4 /* "fspipsev.net" */,&local_30,0x10);
  if (iVar4 < 0) {
    local_30 = 2;
    local_2f = 0;
    inet_aton(DAT_0000d1f8 /* "61.141.247.7" */,aiStack_2c);
  }
  local_2e = 0;
  local_2d = 0x19;
  iVar4 = FUN_0000d79c(0xffffffff,&local_30,0x10);
  pcVar8 = DAT_0000d204;
  if (iVar4 < 0) {
    pFVar5 = (FILE *)*DAT_0000d1fc;
    pcVar8 = DAT_0000d200 /* "bugreport: E%.03d cannot connect to server!\n" */;
  }
  else {
    iVar6 = FUN_0000cc64(iVar4,DAT_0000d204,DAT_0000d208,0x50);
    if (iVar6 < 0) {
      pFVar5 = (FILE *)*DAT_0000d1fc;
      pcVar8 = DAT_0000d20c /* "bugreport: E%.03d: connection error\n" */;
    }
    else {
      pcVar8[iVar6] = '\0';
      iVar6 = strncmp(pcVar8,DAT_0000d210 /* "220" */,3);
      if (iVar6 != 0) {
        pFVar5 = (FILE *)*DAT_0000d1fc;
        uVar9 = 0x57;
        goto LAB_0000d1b0;
      }
      sVar7 = write(iVar4,DAT_0000d218 /* "HELO fspipsev.net\r\n" */,0x13);
      if (sVar7 < 0) {
        pFVar5 = (FILE *)*DAT_0000d1fc;
        pcVar8 = DAT_0000d20c /* "bugreport: E%.03d: connection error\n" */;
      }
      else {
        iVar6 = FUN_0000cc64(iVar4,pcVar8,DAT_0000d208,0x61);
        if (iVar6 < 0) {
          pFVar5 = (FILE *)*DAT_0000d1fc;
          pcVar8 = DAT_0000d20c /* "bugreport: E%.03d: connection error\n" */;
        }
        else {
          pcVar8[iVar6] = '\0';
          iVar6 = strncmp(pcVar8,DAT_0000d21c /* "250" */,3);
          if (iVar6 != 0) {
            pFVar5 = (FILE *)*DAT_0000d1fc;
            uVar9 = 0x68;
            goto LAB_0000d1b0;
          }
          sVar7 = write(iVar4,DAT_0000d220 /* "MAIL FROM:<bug@fspipsev.net>\r\n" */,0x1e);
          if (sVar7 < 0) {
            pFVar5 = (FILE *)*DAT_0000d1fc;
            pcVar8 = DAT_0000d20c /* "bugreport: E%.03d: connection error\n" */;
          }
          else {
            iVar6 = FUN_0000cc64(iVar4,pcVar8,DAT_0000d208,0x72);
            if (iVar6 < 0) {
              pFVar5 = (FILE *)*DAT_0000d1fc;
              pcVar8 = DAT_0000d20c /* "bugreport: E%.03d: connection error\n" */;
            }
            else {
              pcVar8[iVar6] = '\0';
              iVar6 = strncmp(pcVar8,DAT_0000d21c /* "250" */,3);
              if (iVar6 != 0) {
                pFVar5 = (FILE *)*DAT_0000d1fc;
                uVar9 = 0x79;
                goto LAB_0000d1b0;
              }
              sVar7 = write(iVar4,DAT_0000d224 /* "RCPT TO:<bug@fspipsev.net>\r\n" */,0x1c);
              if (sVar7 < 0) {
                pFVar5 = (FILE *)*DAT_0000d1fc;
                pcVar8 = DAT_0000d20c /* "bugreport: E%.03d: connection error\n" */;
              }
              else {
                iVar6 = FUN_0000cc64(iVar4,pcVar8,DAT_0000d208,0x83);
                if (iVar6 < 0) {
                  pFVar5 = (FILE *)*DAT_0000d1fc;
                  pcVar8 = DAT_0000d20c /* "bugreport: E%.03d: connection error\n" */;
                }
                else {
                  pcVar8[iVar6] = '\0';
                  iVar6 = strncmp(pcVar8,DAT_0000d21c /* "250" */,3);
                  if (iVar6 != 0) {
                    pFVar5 = (FILE *)*DAT_0000d1fc;
                    uVar9 = 0x8a;
                    goto LAB_0000d1b0;
                  }
                  sVar7 = write(iVar4,DAT_0000d228 /* "DATA\r\n" */,6);
                  if (sVar7 < 0) {
                    pFVar5 = (FILE *)*DAT_0000d1fc;
                    pcVar8 = DAT_0000d20c /* "bugreport: E%.03d: connection error\n" */;
                  }
                  else {
                    iVar6 = FUN_0000cc64(iVar4,pcVar8,DAT_0000d208,0x94);
                    if (iVar6 < 0) {
                      pFVar5 = (FILE *)*DAT_0000d1fc;
                      pcVar8 = DAT_0000d20c /* "bugreport: E%.03d: connection error\n" */;
                    }
                    else {
                      pcVar8[iVar6] = '\0';
                      iVar6 = strncmp(pcVar8,DAT_0000d22c /* "354" */,3);
                      __src = DAT_0000d234;
                      psVar3 = DAT_0000d230;
                      if (iVar6 != 0) {
                        pFVar5 = (FILE *)*DAT_0000d1fc;
                        uVar9 = 0x9b;
LAB_0000d1b0:
                        fprintf(pFVar5,DAT_0000d214 /* "bugreport: E%.03d: server error: %s\n" */,uVar9,pcVar8);
                        return 0xffffffff;
                      }
                      sVar10 = *DAT_0000d230;
                      if (sVar10 < 0x1001) {
                        memcpy(pcVar8,DAT_0000d234,sVar10);
                        sVar10 = *psVar3;
                      }
                      else {
                        __n = (~(sVar10 - 0x1000) & 0xfff) + 1;
                        __src_00 = (void *)((sVar10 & 0xfff) + (int)DAT_0000d234);
                        *DAT_0000d230 = sVar10 - 0x1000;
                        memcpy(pcVar8,__src_00,__n);
                        memcpy(pcVar8 + __n,__src,0x1000 - __n);
                        sVar10 = 0x1000;
                      }
                      pcVar8[sVar10] = '\n';
                      pcVar8[sVar10 + 1] = '\n';
                      iVar6 = sVar10 + 2;
                      pcVar12 = DAT_0000d204;
                      piVar1 = DAT_0000d238;
                      for (iVar11 = *(int *)*DAT_0000d238; DAT_0000d204 = pcVar12,
                          DAT_0000d238 = piVar1, iVar11 != 0; iVar11 = *(int *)(iVar11 + iVar13 * 4)
                          ) {
                        pcVar12 = *(char **)(*piVar1 + iVar13 * 4);
                        sVar10 = strlen(pcVar12);
                        memcpy(pcVar8 + iVar6,pcVar12,sVar10);
                        iVar11 = *piVar1;
                        sVar10 = strlen(*(char **)(iVar11 + iVar13 * 4));
                        pcVar8[iVar6 + sVar10] = '\n';
                        iVar13 = iVar13 + 1;
                        iVar6 = iVar6 + sVar10 + 1;
                        pcVar12 = DAT_0000d204;
                        piVar1 = DAT_0000d238;
                      }
                      pcVar12[iVar6] = '\n';
                      pcVar12[iVar6 + 1] = '\n';
                      puVar2 = DAT_0000d1fc;
                      memcpy(pcVar12 + iVar6 + 2,DAT_0000d23c /* ".\r\n" */,3);
                      fwrite(pcVar12,iVar6 + 5U,1,(FILE *)*puVar2);
                      sVar7 = write(iVar4,pcVar12,iVar6 + 5U);
                      if (sVar7 < 0) {
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_0000d20c /* "bugreport: E%.03d: connection error\n" */;
                      }
                      else {
                        iVar13 = FUN_0000cc64(iVar4,pcVar12,DAT_0000d208,0xc1);
                        if (-1 < iVar13) {
                          pcVar12[iVar13] = '\0';
                          iVar13 = strncmp(pcVar12,DAT_0000d21c /* "250" */,3);
                          if (iVar13 == 0) {
                            write(iVar4,DAT_0000d240 /* "QUIT\r\n" */,7);
                            FUN_0000cc64(iVar4,pcVar12,DAT_0000d208,0xcd);
                            close(iVar4);
                            return 0;
                          }
                          pFVar5 = (FILE *)*puVar2;
                          uVar9 = 200;
                          pcVar8 = pcVar12;
                          goto LAB_0000d1b0;
                        }
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_0000d20c /* "bugreport: E%.03d: connection error\n" */;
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
  fprintf(pFVar5,pcVar8);
  return 0xffffffff;
}


