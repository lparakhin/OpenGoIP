/* 00018ed0 FUN_00018ed0 */

void FUN_00018ed0(int *param_1,undefined4 param_2)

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
    if ((piVar1 != (int *)0x0) && (iVar2 = FUN_000190b0(*piVar1,1,0), iVar2 != 0)) {
      iVar2 = 0;
      while( true ) {
        pcVar3 = (char *)FUN_000190b0(*piVar1,1,iVar2);
        iVar2 = iVar2 + 1;
        if (pcVar3 == (char *)0x0) break;
        pFVar4 = fopen(pcVar3,DAT_00019010);
        if (pFVar4 != (FILE *)0x0) {
          FUN_00018d54(param_1);
          fclose(pFVar4);
        }
      }
      return;
    }
  }
  pcVar3 = getenv(DAT_00019008 /* "HOME" */);
  sprintf(acStack_98,DAT_0001900c /* "%s/.%src" */,pcVar3,param_2);
  pFVar4 = fopen(acStack_98,DAT_00019010);
  if (pFVar4 != (FILE *)0x0) {
    FUN_00018d54(param_1,pFVar4);
    fclose(pFVar4);
  }
  sprintf(acStack_98,DAT_00019014 /* "/etc/%s.conf" */,param_2);
  pFVar4 = fopen(acStack_98,DAT_00019010);
  if (pFVar4 != (FILE *)0x0) {
    FUN_00018d54(param_1,pFVar4);
    fclose(pFVar4);
  }
  return;
}


