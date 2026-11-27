/* 00013edc FUN_00013edc */

void FUN_00013edc(int param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  char acStack_13c [32];
  char acStack_11c [256];
  
  iVar1 = FUN_00013e20();
  memset(acStack_11c,0,0x100);
  if (iVar1 != 0) {
    iVar4 = param_2 + 0x6e;
    FUN_00013e58(iVar4);
    if (iVar1 == 1) {
      sprintf(acStack_11c,DAT_00014050 /* "PNUM %s" */,param_2 + 0x10);
      sVar2 = strlen(acStack_11c);
      FUN_0002512c(param_1,acStack_11c,sVar2);
    }
    else if (iVar1 == 2) {
      sprintf(acStack_13c,DAT_00014054 /* "L%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_00014058 /* "T_FW_NUM_TO_PSTN" */);
      FUN_00040f18(acStack_13c,param_2 + 0x10);
    }
    FUN_0002512c(param_1,DAT_0001405c,2);
    pcVar3 = (char *)FUN_00040e80(DAT_00014060 /* "SMS_PREFIX" */);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      snprintf(acStack_11c,0x100,DAT_00014068,iVar4);
    }
    else {
      snprintf(acStack_11c,0x100,DAT_00014064 /* "%s%s" */,pcVar3,iVar4);
    }
    if (iVar1 == 3) {
      sVar2 = strlen(acStack_11c);
      sprintf(acStack_11c + sVar2,DAT_0001406c /* "*%s" */,param_2 + 0x10);
    }
    sVar2 = strlen(acStack_11c);
    FUN_0002512c(param_1,acStack_11c,sVar2);
    FUN_0003b034(param_1,DAT_00014070 /* "FXO WAITING ANSWER STATE" */,DAT_00014074,6,1,0);
  }
  return;
}


