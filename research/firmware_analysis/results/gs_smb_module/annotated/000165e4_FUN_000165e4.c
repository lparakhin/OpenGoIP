/* 000165e4 FUN_000165e4 */

void FUN_000165e4(int *param_1,undefined4 param_2)

{
  int *piVar1;
  FILE *pFVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char acStack_a4 [128];
  
  piVar6 = (int *)0x0;
  if (*param_1 != 0) {
    iVar4 = param_1[3];
    piVar1 = param_1;
    while ((piVar6 = piVar1, iVar4 != 0x7f && (piVar6 = (int *)0x0, piVar1[5] != 0))) {
      iVar4 = piVar1[8];
      piVar1 = piVar1 + 5;
    }
  }
  if ((piVar6 == (int *)0x0) || (iVar4 = app_getopt(*piVar6,1,0), iVar4 == 0)) {
    pcVar3 = getenv(DAT_00016734 /* HOME */);
    sprintf(acStack_a4,DAT_00016738 /* %s/.%src */,pcVar3,param_2);
    pcVar3 = DAT_0001673c;
    pFVar2 = fopen(acStack_a4,DAT_0001673c);
    if (pFVar2 != (FILE *)0x0) {
      FUN_000164b0(param_1,pFVar2);
      fclose(pFVar2);
    }
    sprintf(acStack_a4,DAT_00016740 /* /etc/%s.conf */,param_2);
    pFVar2 = fopen(acStack_a4,pcVar3);
    if (pFVar2 != (FILE *)0x0) {
      FUN_000164b0(param_1,pFVar2);
      fclose(pFVar2);
    }
  }
  else {
    iVar4 = 0;
    while( true ) {
      iVar5 = iVar4 + 1;
      pcVar3 = (char *)app_getopt(*piVar6,1,iVar4);
      if (pcVar3 == (char *)0x0) break;
      pFVar2 = fopen(pcVar3,DAT_000166a8);
      iVar4 = iVar5;
      if (pFVar2 != (FILE *)0x0) {
        FUN_000164b0(param_1,pFVar2);
        fclose(pFVar2);
      }
    }
  }
  return;
}


