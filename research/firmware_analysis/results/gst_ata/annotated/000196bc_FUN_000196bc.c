/* 000196bc FUN_000196bc */

void FUN_000196bc(int param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  char acStack_138 [256];
  char acStack_38 [32];
  
  iVar1 = FUN_00019610();
  memset(acStack_138,0,0x100);
  if (iVar1 != 0) {
    iVar4 = param_2 + 0x6e;
    FUN_00019644(iVar4);
    if (iVar1 == 1) {
      sprintf(acStack_138,DAT_00019824 /* "PNUM %s" */,param_2 + 0x10);
      sVar2 = strlen(acStack_138);
      FUN_000310d4(param_1,acStack_138,sVar2);
    }
    else if (iVar1 == 2) {
      sprintf(acStack_38,DAT_00019828 /* "L%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_0001982c /* "T_FW_NUM_TO_PSTN" */);
      FUN_00054b2c(acStack_38,param_2 + 0x10);
    }
    FUN_000310d4(param_1,DAT_00019830,2);
    pcVar3 = (char *)FUN_00054aa0(DAT_00019834 /* "SMS_PREFIX" */);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      snprintf(acStack_138,0x100,DAT_0001983c,iVar4);
    }
    else {
      snprintf(acStack_138,0x100,DAT_00019838 /* "%s%s" */,pcVar3,iVar4);
    }
    if (iVar1 == 3) {
      sVar2 = strlen(acStack_138);
      sprintf(acStack_138 + sVar2,DAT_00019840 /* "*%s" */,param_2 + 0x10);
    }
    sVar2 = strlen(acStack_138);
    FUN_000310d4(param_1,acStack_138,sVar2);
    FUN_0004dd9c(param_1,DAT_00019844 /* "FXO WAITING ANSWER STATE" */,DAT_00019848,6,1,0);
  }
  return;
}


