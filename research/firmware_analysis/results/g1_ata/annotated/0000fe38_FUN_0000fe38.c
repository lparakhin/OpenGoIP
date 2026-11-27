/* 0000fe38 FUN_0000fe38 */

void FUN_0000fe38(int param_1)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char acStack_90 [128];
  
  if (*(int *)(param_1 + 0x690) != 0) {
    snprintf(acStack_90,0x80,DAT_0000ff98 /* "IMEI%s" */);
    sVar1 = strlen(acStack_90);
    FUN_000252f8(param_1,acStack_90,sVar1);
  }
  pcVar2 = (char *)FUN_0002540c(DAT_0000ff9c /* "L%d_SMS_SENDER" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0000ffa0), iVar3 == 0)) &&
      (pcVar2 = (char *)FUN_0002540c(DAT_0000ffa4 /* "L%d_SMS_CLI_ID" */,*(int *)(param_1 + 0x2a4) + 1),
      pcVar2 != (char *)0x0)) && (*pcVar2 != '\0')) {
    snprintf(acStack_90,0x80,DAT_0000ffa8 /* "SMSID%s" */,pcVar2);
    sVar1 = strlen(acStack_90);
    FUN_000252f8(param_1,acStack_90,sVar1);
    snprintf(acStack_90,0x80,DAT_0000ffa8 /* "SMSID%s" */,pcVar2);
    sVar1 = strlen(acStack_90);
    FUN_000252f8(param_1,acStack_90,sVar1);
    pcVar2 = (char *)FUN_0002540c(DAT_0000ffac /* "L%d_GSM_NUMBER" */,*(int *)(param_1 + 0x2a4) + 1);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      FUN_00025d08(param_1,DAT_0000ffb0 /* "GSM NUM %s" */,pcVar2);
    }
    pcVar2 = (char *)FUN_0002540c(DAT_0000ffb4 /* "LINE%d_SIM_ICCID" */,*(int *)(param_1 + 0x2a4) + 1);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      FUN_00025d08(param_1,DAT_0000ffb8 /* "CCID %s" */,pcVar2);
    }
  }
  return;
}


