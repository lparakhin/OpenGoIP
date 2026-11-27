/* 0003d610 FUN_0003d610 */

undefined4 FUN_0003d610(int param_1,int param_2,int param_3)

{
  int *piVar1;
  FILE *pFVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  size_t __size;
  int iVar6;
  undefined1 auStack_2acc [10240];
  char acStack_2cc [652];
  char acStack_40 [32];
  
  memset(auStack_2acc,0,0x2800);
  piVar1 = DAT_0003d7d4;
  if (param_1 == -1) {
    iVar5 = 1;
    for (iVar6 = 0; iVar6 < *piVar1; iVar6 = iVar6 + 1) {
      pcVar3 = DAT_0003d7d8 /* "/flash/SMS%d" */;
      if (param_3 != 0) {
        pcVar3 = DAT_0003d7dc /* "/flash/SMSO%d" */;
      }
      sprintf(acStack_40,pcVar3,iVar5);
      pFVar2 = fopen(acStack_40,DAT_0003d7e0);
      if (pFVar2 != (FILE *)0x0) {
        fwrite(auStack_2acc,0,1,pFVar2);
        fclose(pFVar2);
      }
      iVar5 = iVar5 + 1;
    }
  }
  else {
    pcVar3 = DAT_0003d7d8 /* "/flash/SMS%d" */;
    if (param_3 != 0) {
      pcVar3 = DAT_0003d7dc /* "/flash/SMSO%d" */;
    }
    sprintf(acStack_40,pcVar3,param_1);
    if (param_2 == -1) {
      __size = 0;
    }
    else {
      pFVar2 = fopen(acStack_40,DAT_0003d7e4);
      if (pFVar2 == (FILE *)0x0) {
        return 0xffffffff;
      }
      __size = 0;
      iVar5 = 0;
      do {
        memset(acStack_2cc,0,DAT_0003d7e8);
        pcVar3 = fgets(acStack_2cc,DAT_0003d7e8,pFVar2);
        if (pcVar3 == (char *)0x0) break;
        if ((iVar5 != param_2) && (sVar4 = strlen(acStack_2cc), sVar4 + __size < 0x2801)) {
          memcpy(auStack_2acc + __size,acStack_2cc,sVar4);
          sVar4 = strlen(acStack_2cc);
          __size = sVar4 + __size;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 100);
      fclose(pFVar2);
    }
    pFVar2 = fopen(acStack_40,DAT_0003d7e0);
    if (pFVar2 != (FILE *)0x0) {
      fwrite(auStack_2acc,__size,1,pFVar2);
      fclose(pFVar2);
    }
  }
  sync();
  return 0;
}


