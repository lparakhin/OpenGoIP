/* 00012ee4 FUN_00012ee4 */

undefined4 FUN_00012ee4(void)

{
  FILE *pFVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *__s;
  char acStack_2e4 [32];
  char acStack_2c4 [31];
  char acStack_2a5 [653];
  
  iVar4 = 0x13;
  do {
    sprintf(acStack_2e4,DAT_000130a0 /* "L1_SMS%d" */,2);
    unsetenv(acStack_2e4);
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  sprintf(acStack_2c4,DAT_000130a4 /* "/dev/mtdblock/7" */);
  pFVar1 = fopen(acStack_2c4,DAT_000130a8);
  if (pFVar1 != (FILE *)0x0) {
    iVar4 = 1;
    do {
      __s = acStack_2a5 + 1;
      memset(__s,0,DAT_000130ac);
      pcVar2 = fgets(__s,DAT_000130ac,pFVar1);
      if (pcVar2 == (char *)0x0) break;
      sVar3 = strlen(__s);
      acStack_2a5[sVar3] = '\0';
      iVar5 = iVar4 + 1;
      sprintf(acStack_2e4,DAT_000130a0 /* "L1_SMS%d" */,iVar4);
      setenv(acStack_2e4,__s,1);
      iVar4 = iVar5;
    } while (iVar5 < 0x15);
    fclose(pFVar1);
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      sprintf(acStack_2e4,DAT_000130b0 /* "L1_SMSO%d" */,iVar4);
      unsetenv(acStack_2e4);
    } while (iVar4 < 0x14);
    pFVar1 = fopen(acStack_2c4,DAT_000130a8);
    if (pFVar1 != (FILE *)0x0) {
      fseek(pFVar1,0x8000,0);
      iVar4 = 1;
      do {
        memset(__s,0,DAT_000130ac);
        pcVar2 = fgets(__s,DAT_000130ac,pFVar1);
        if (pcVar2 == (char *)0x0) break;
        sVar3 = strlen(__s);
        acStack_2a5[sVar3] = '\0';
        iVar5 = iVar4 + 1;
        sprintf(acStack_2e4,DAT_000130b0 /* "L1_SMSO%d" */,iVar4);
        setenv(acStack_2e4,__s,1);
        iVar4 = iVar5;
      } while (iVar5 < 0x15);
      fclose(pFVar1);
      return 0;
    }
  }
  return 0xffffffff;
}


