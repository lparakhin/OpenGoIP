/* 0000adc8 FUN_0000adc8 */

bool FUN_0000adc8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  char *__nptr;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xfd4);
  iVar3 = iVar2;
  if (param_3 != -1) {
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xd08)) {
      if (*(int *)(iVar3 + 0xcf0) == param_3) {
        return true;
      }
    }
  }
  if (param_2 == 0) {
    iVar3 = 0;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar3 = iVar3 + 1;
      }
    }
    if (*DAT_0000af60 != 0) {
      FUN_0000dba4(0,DAT_0000af68 /* "check_sms_count" */,DAT_0000af6c /* "smsc.c" */,0x8b,DAT_0000af70 /* "now count:%d" */,iVar3);
    }
    __nptr = (char *)FUN_00010964(DAT_0000af74 /* "SMPP_CLI_SMS_LIST_LIMIT" */);
    if (*DAT_0000af60 != 0) {
      FUN_0000dd24(0,DAT_0000af68 /* "check_sms_count" */,DAT_0000af6c /* "smsc.c" */,0x8e);
    }
    if (__nptr == (char *)0x0) {
      iVar2 = 100;
    }
    else {
      iVar2 = atoi(__nptr);
      if (iVar2 < 1) {
        iVar2 = 100;
      }
    }
    if (*DAT_0000af60 != 0) {
      FUN_0000dba4(0,DAT_0000af68 /* "check_sms_count" */,DAT_0000af6c /* "smsc.c" */,0x91,DAT_0000af78 /* "now limit:%d" */,iVar2);
    }
    bVar1 = iVar3 < iVar2;
  }
  else {
    iVar3 = 0;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar3 = iVar3 + 1;
      }
    }
    if (*DAT_0000af60 != 0) {
      FUN_0000dba4(0,DAT_0000af68 /* "check_sms_count" */,DAT_0000af6c /* "smsc.c" */,0x84,DAT_0000af64 /* "line %d now count:%d" */,param_2,iVar3);
    }
    bVar1 = iVar3 < 10;
  }
  return bVar1;
}


