/* 00012290 FUN_00012290 */

undefined4 FUN_00012290(void)

{
  FILE *pFVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_469 [1025];
  char acStack_68 [32];
  char acStack_48 [36];
  
  FUN_000121cc();
  iVar4 = 0;
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    sprintf(acStack_48,DAT_0001244c /* "/flash/SMS%d" */,iVar5);
    pFVar1 = fopen(acStack_48,DAT_00012450);
    if (pFVar1 != (FILE *)0x0) {
      iVar6 = 1;
      do {
        memset(acStack_469 + 1,0,0x400);
        pcVar2 = fgets(acStack_469 + 1,0x400,pFVar1);
        if (pcVar2 == (char *)0x0) break;
        sVar3 = strlen(acStack_469 + 1);
        acStack_469[sVar3] = '\0';
        sprintf(acStack_68,DAT_00012454 /* "L%d_SMS%d" */,iVar5,iVar6);
        iVar6 = iVar6 + 1;
        FUN_0001222c(acStack_68,acStack_469 + 1,iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar6 != 0x15);
      fclose(pFVar1);
    }
  } while (iVar5 != 0x20);
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    sprintf(acStack_48,DAT_00012458 /* "/flash/SMSO%d" */,iVar5);
    pFVar1 = fopen(acStack_48,DAT_00012450);
    if (pFVar1 != (FILE *)0x0) {
      iVar6 = 1;
      do {
        memset(acStack_469 + 1,0,0x400);
        pcVar2 = fgets(acStack_469 + 1,0x400,pFVar1);
        if (pcVar2 == (char *)0x0) break;
        sVar3 = strlen(acStack_469 + 1);
        acStack_469[sVar3] = '\0';
        sprintf(acStack_68,DAT_0001245c /* "L%d_SMSO%d" */,iVar5,iVar6);
        iVar6 = iVar6 + 1;
        FUN_0001222c(acStack_68,acStack_469 + 1,iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar6 != 0x15);
      fclose(pFVar1);
    }
    if (iVar5 == 0x20) {
      return 0;
    }
  } while( true );
}


