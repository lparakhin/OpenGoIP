/* 0001be84 handle_sms_dial */

void handle_sms_dial(int param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  int iVar3;
  char acStack_13c [32];
  char acStack_11c [256];
  
  iVar1 = is_sms_dial();
  memset(acStack_11c,0,0x100);
  if (iVar1 != 0) {
    iVar3 = param_2 + 0x6e;
    filt_plus(iVar3);
    if (iVar1 == 1) {
      sprintf(acStack_11c,DAT_0001bff8 /* PNUM %s */,param_2 + 0x10);
      sVar2 = strlen(acStack_11c);
      unix_write(param_1,acStack_11c,sVar2);
    }
    else if (iVar1 == 2) {
      sprintf(acStack_13c,DAT_0001bffc /* L%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_0001c000 /* T_FW_NUM_TO_PSTN */);
      setsyscfg(acStack_13c,param_2 + 0x10);
    }
    unix_write(param_1,DAT_0001c004,2);
    __s = (char *)getsyscfg(DAT_0001c008 /* SMS_PREFIX */);
    if ((__s == (char *)0x0) || (sVar2 = strlen(__s), sVar2 == 0)) {
      snprintf(acStack_11c,0x100,DAT_0001c010,iVar3);
    }
    else {
      snprintf(acStack_11c,0x100,DAT_0001c00c /* %s%s */,__s,iVar3);
    }
    if (iVar1 == 3) {
      sVar2 = strlen(acStack_11c);
      sprintf(acStack_11c + sVar2,DAT_0001c014 /* *%s */,param_2 + 0x10);
    }
    sVar2 = strlen(acStack_11c);
    unix_write(param_1,acStack_11c,sVar2);
    _ata_load_state(param_1,DAT_0001c018 /* FXO WAITING ANSWER STATE */,DAT_0001c01c,6,1,0);
  }
  return;
}


