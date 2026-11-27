/* 00037d34 FUN_00037d34 */

void FUN_00037d34(int param_1,undefined4 param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x130));
  __s1 = (char *)FUN_00054aa0(DAT_00038038 /* "GSM_DFUPDATE_IGN" */);
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_0003803c), iVar1 == 0)) {
    return;
  }
  if ((*(int *)(param_1 + 0x1ac) == 1) &&
     ((((*DAT_00038040 != 0 || (*DAT_00038044 != 0)) || (*DAT_00038048 != 0)) ||
      (*DAT_0003804c != 0)))) {
    *(undefined4 *)(param_1 + 0x26c) = 1;
    if (*DAT_00038050 != 0) {
      FUN_00009d44(param_1,DAT_00038054 /* "AT^DSCI=1" */,0xffffffff,*DAT_00038050,iVar3,param_2);
    }
    if (((*DAT_00038048 == 0) && (*DAT_0003804c == 0)) && (*DAT_00038058 == 0)) {
      FUN_00009d44(param_1,DAT_0003805c /* "AT+CLIP=1" */,0xffffffff,0,iVar3,param_2);
      if (*DAT_00038060 == 0) {
        FUN_00009d44(param_1,DAT_00038064 /* "AT+CLCC=1" */,0xffffffff);
        FUN_00009d44(param_1,DAT_00038068 /* "ATS94=0" */,0xffffffff);
        FUN_00009d44(param_1,DAT_0003806c /* "ATS96=0" */,0xffffffff);
        FUN_00009d44(param_1,DAT_00038070 /* "AT+VTA=0" */,0xffffffff);
      }
      uVar2 = DAT_00038074 /* "AT+VTD=0" */;
      if (*DAT_00038060 != 0) {
        uVar2 = DAT_00038078 /* "AT+VTD=0,1" */;
      }
      FUN_00009d44(param_1,uVar2,0xffffffff);
    }
    if ((*DAT_00038048 == 0) && (*DAT_0003804c == 0)) {
      FUN_00009d44(param_1,DAT_0003807c /* "AT+CSMS=1" */,0xffffffff);
    }
    FUN_00035564(param_1);
    if (*DAT_00038058 == 0) {
      FUN_00009d44(param_1,DAT_00038080 /* "AT+CMEE=1" */,0xffffffff);
    }
    if ((*DAT_00038048 == 0) && (*DAT_0003804c == 0)) {
      FUN_00009d44(param_1,DAT_00038084 /* "AT+CMGF=0" */,DAT_00038088);
    }
    if ((*DAT_00038060 == 0) && (*DAT_00038058 == 0)) {
      FUN_00009da8(param_1,DAT_0003808c /* "AT+CSSN=0,1" */,0xffffffff,DAT_00038090 /* "CSSN" */,0,0xffffffff);
    }
    if ((*DAT_00038060 == 0) && (*DAT_00038058 == 0)) {
      FUN_00009d44(param_1,DAT_00038094 /* "AT+CREG=2" */,0xffffffff);
    }
    if (*DAT_00038060 != 0) {
      FUN_00009d44(param_1,DAT_00038098 /* "AT+DDET=1" */,0xffffffff);
    }
    FUN_00037cd0(param_1);
    if ((*DAT_0003809c == 0) && (*(int *)(param_1 + 0x160) != 0)) {
      FUN_00009d44(param_1,DAT_000380a0 /* "AT+CMGL=4" */,0xffffffff);
    }
    if (*DAT_00038058 == 0) {
      FUN_00009d44(param_1,DAT_000380a4 /* "AT+CMGD=1,4" */,0xffffffff);
    }
    FUN_00037364(param_1);
    if (*(char *)(param_1 + 0x278) != '\0') {
      FUN_00009d44(param_1,DAT_000380a8 /* "AT+GTBCCH=1" */,0xffffffff);
    }
  }
  FUN_00055218(*(undefined4 *)(param_1 + 0x130),0xffffffff);
  return;
}


