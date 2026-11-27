/* 0000c1ac FUN_0000c1ac */

void FUN_0000c1ac(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  FILE *pFVar4;
  int *piVar5;
  char acStack_98 [128];
  
  piVar5 = param_1;
  if (*param_1 != 0) {
    do {
      piVar1 = piVar5;
      if (piVar5[3] == 0x7f) break;
      piVar5 = piVar5 + 5;
      piVar1 = (int *)0x0;
    } while (*piVar5 != 0);
    if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0000c380(*piVar1,1,0), iVar2 != 0)) {
      iVar2 = 0;
      while( true ) {
        pcVar3 = (char *)FUN_0000c380(*piVar1,1,iVar2);
        iVar2 = iVar2 + 1;
        if (pcVar3 == (char *)0x0) break;
        pFVar4 = fopen(pcVar3,DAT_0000c2e8);
        if (pFVar4 != (FILE *)0x0) {
          FUN_0000c03c(param_1);
          fclose(pFVar4);
        }
      }
      return;
    }
  }
  pcVar3 = getenv(DAT_0000c2ec /* "HOME" */);
  sprintf(acStack_98,DAT_0000c2f0 /* "%s/.%src" */,pcVar3,param_2);
  pFVar4 = fopen(acStack_98,DAT_0000c2e8);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0000c03c(param_1,pFVar4);
    fclose(pFVar4);
  }
  sprintf(acStack_98,DAT_0000c2f4 /* "/etc/%s.conf" */,param_2);
  pFVar4 = fopen(acStack_98,DAT_0000c2e8);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0000c03c(param_1,pFVar4);
    fclose(pFVar4);
  }
  return;
}


