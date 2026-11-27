/* 00036b78 FUN_00036b78 */

void FUN_00036b78(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  void *__ptr;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_68 [64];
  char acStack_28 [16];
  
  pcVar1 = (char *)FUN_00054aa0(DAT_00036ce0 /* "IMEI_RANDOM" */);
  pcVar6 = pcVar1;
  if (pcVar1 != (char *)0x0) {
    pcVar6 = (char *)0x1;
  }
  if (param_2 != 0) {
    pcVar6 = (char *)0x0;
  }
  if ((pcVar6 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_00036ce4), iVar2 != 0)) {
    pcVar6 = (char *)FUN_00031390(DAT_00036ce8 /* "LINE%d_GSM_IMEI" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    if ((pcVar6 != (char *)0x0) && ((*DAT_00036cec == 0 && (sVar3 = strlen(pcVar6), sVar3 == 0xf))))
    {
      memset(acStack_68,0,0x40);
      pcVar1 = DAT_00036cf8 /* "AT+GTSET=\"GTIMEI\",\"%.14s\"" */;
      pcVar5 = pcVar6;
      if (*DAT_00036cf0 != 0) {
        memset(acStack_28,0,0x10);
        FUN_000323c0(pcVar6,acStack_28);
        pcVar1 = DAT_00036cf4 /* "AT+EGMR=1,7,\"%s\"" */;
        pcVar5 = acStack_28;
      }
      sprintf(acStack_68,pcVar1,pcVar5);
      FUN_00009d44(param_1,acStack_68,0xffffffff);
      __ptr = *(void **)(*(int *)(param_1 + 0x10c) + 0x6dc);
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      iVar2 = *(int *)(param_1 + 0x10c);
      pcVar6 = strdup(pcVar6);
      *(char **)(iVar2 + 0x6dc) = pcVar6;
    }
  }
  else {
    FUN_000100d8(param_1);
  }
  uVar4 = DAT_00036d00 /* "AT+GSN" */;
  if (*DAT_00036cfc != 0) {
    uVar4 = DAT_00036d04 /* "AT+QGSN" */;
  }
  FUN_00009d44(param_1,uVar4,0xffffffff);
  if (*DAT_00036d08 != 0) {
    FUN_00009d44(param_1,DAT_00036d0c /* "AT+EGMR=0,8" */,0xffffffff);
  }
  return;
}


