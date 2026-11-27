/* 00033004 set_imei */

void set_imei(int param_1,int param_2)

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
  
  pcVar1 = (char *)getsyscfg(DAT_000331d8 /* IMEI_RANDOM */);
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
  if ((uVar7 != 0) && (iVar2 = strcmp(pcVar1,DAT_000331dc), iVar2 == 0)) {
    set_random_imei(param_1,0);
    goto LAB_00033164;
  }
  pcVar6 = (char *)get_syscfg(DAT_000331e0 /* LINE%d_GSM_IMEI */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar6 == (char *)0x0) || (sVar3 = strlen(pcVar6), sVar3 != 0xf)) goto LAB_00033164;
  memset(acStack_58,0,0x40);
  iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_000331e4 /* G610 */,4);
  pcVar1 = DAT_000331ec /* AT+GTSET="GTIMEI","%.14s" */;
  pcVar5 = pcVar6;
  if (((iVar2 == 0) || (pcVar1 = DAT_000331ec /* AT+GTSET="GTIMEI","%.14s" */, *DAT_000331e8 != 0)) ||
     (iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_000331f0 /* MTK */,3), pcVar1 = DAT_000331f4 /* AT+EGMR=1,7,"%s" */, iVar2 == 0))
  {
LAB_00033130:
    sprintf(acStack_58,pcVar1,pcVar5);
  }
  else if (*DAT_000331f8 != 0) {
    memset(acStack_68,0,0x10);
    IMEICal(pcVar6,acStack_68);
    pcVar1 = DAT_000331f4 /* AT+EGMR=1,7,"%s" */;
    pcVar5 = acStack_68;
    goto LAB_00033130;
  }
  gsm_push_command(param_1,acStack_58,0xffffffff);
  __ptr = *(void **)(*(int *)(param_1 + 0x10c) + 0x678);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  iVar2 = *(int *)(param_1 + 0x10c);
  pcVar6 = strdup(pcVar6);
  *(char **)(iVar2 + 0x678) = pcVar6;
LAB_00033164:
  iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_000331e4 /* G610 */,4);
  uVar4 = DAT_000331fc /* AT+GSN */;
  if (((iVar2 == 0) || (*DAT_000331e8 != 0)) ||
     ((*DAT_000331f8 != 0 ||
      (iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_000331f0 /* MTK */,3), uVar4 = DAT_00033200 /* AT+EGMR=0,7 */, iVar2 == 0))
     )) {
    gsm_push_command(param_1,uVar4,0xffffffff);
  }
  return;
}


