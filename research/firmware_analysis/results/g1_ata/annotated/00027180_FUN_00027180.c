/* 00027180 FUN_00027180 */

void FUN_00027180(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  void *__ptr;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char acStack_68 [16];
  char acStack_58 [64];
  
  pcVar1 = (char *)FUN_00040e80(DAT_000272cc /* "IMEI_RANDOM" */);
  pcVar6 = pcVar1;
  if (pcVar1 != (char *)0x0) {
    pcVar6 = (char *)0x1;
  }
  if (param_2 == 0) {
    uVar7 = (uint)pcVar6 & 1;
  }
  else {
    uVar7 = 0;
  }
  if ((uVar7 == 0) || (iVar2 = strcmp(pcVar1,DAT_000272d0), iVar2 != 0)) {
    pcVar6 = (char *)FUN_0002540c(DAT_000272d4 /* "LINE%d_GSM_IMEI" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    if ((pcVar6 != (char *)0x0) && ((*DAT_000272d8 == 0 && (sVar3 = strlen(pcVar6), sVar3 == 0xf))))
    {
      memset(acStack_58,0,0x40);
      pcVar1 = DAT_000272e0 /* "AT+GTSET=\"GTIMEI\",\"%.14s\"" */;
      pcVar5 = pcVar6;
      if (*DAT_000272dc != 0) {
        memset(acStack_68,0,0x10);
        FUN_000260b0(pcVar6,acStack_68);
        pcVar1 = DAT_000272e4 /* "AT+EGMR=1,7,\"%s\"" */;
        pcVar5 = acStack_68;
      }
      sprintf(acStack_58,pcVar1,pcVar5);
      FUN_00009d30(param_1,acStack_58,0xffffffff);
      __ptr = *(void **)(*(int *)(param_1 + 0x10c) + 0x690);
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      iVar2 = *(int *)(param_1 + 0x10c);
      pcVar6 = strdup(pcVar6);
      *(char **)(iVar2 + 0x690) = pcVar6;
    }
  }
  else {
    FUN_0000eb0c(param_1,0);
  }
  uVar4 = DAT_000272f0 /* "AT+GSN" */;
  if (*DAT_000272e8 != 0) {
    uVar4 = DAT_000272ec /* "AT+QGSN" */;
  }
  FUN_00009d30(param_1,uVar4,1000);
  return;
}


