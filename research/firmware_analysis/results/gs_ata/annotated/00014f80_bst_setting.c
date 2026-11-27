/* 00014f80 bst_setting */

void bst_setting(int *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char acStack_90 [128];
  
  iVar4 = *param_1;
  stop_timer(param_1[4]);
  if (param_1[0x27] == 0) {
    pcVar1 = DAT_000150bc /* AT+GTBCCH=0 */;
    if (*DAT_000150b4 != 0) {
      pcVar1 = DAT_000150b8 /* AT+QLOCKF=0 */;
    }
  }
  else {
    pcVar1 = DAT_000150c0 /* AT+QLOCKF=1,2,%d */;
    if (*DAT_000150b4 == 0) {
      pcVar1 = DAT_000150c4 /* AT+GTBCCH=1,%d */;
    }
    sprintf(acStack_90,pcVar1);
    pcVar1 = acStack_90;
  }
  gsm_push_command(iVar4,pcVar1,2000);
  if (param_1[0x27] != 0) {
    start_timer(param_1[2],0xffffffff);
    smb_log(*(undefined4 *)(iVar4 + 0x10c),DAT_000150c8 /* BCCH %s */,acStack_90);
    pcVar1 = (char *)getsyscfg(DAT_000150cc /* GPRS_DISABLE */);
    if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_000150d0), iVar2 == 0)) {
      gsm_push_command(iVar4,DAT_000150d4 /* AT+CGATT=0 */,1000);
    }
    if (((*(char *)(iVar4 + 0x22a) != '\0') &&
        (pcVar1 = (char *)get_syscfg(DAT_000150d8 /* L%d_GSM_OPERATOR */,*(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1),
        pcVar1 != (char *)0x0)) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
      sprintf(acStack_90,DAT_000150dc /* AT+COPS=1,2,"%s" */,pcVar1);
      gsm_push_command2(iVar4,acStack_90,0xffffffff,DAT_000150e0 /* AT+COPS */,0);
      stop_timer(*(undefined4 *)(iVar4 + 0x164));
    }
  }
  return;
}


