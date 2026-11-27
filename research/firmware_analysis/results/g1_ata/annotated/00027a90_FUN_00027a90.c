/* 00027a90 FUN_00027a90 */

void FUN_00027a90(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char *__s1;
  undefined4 uVar4;
  int iVar5;
  
  piVar1 = DAT_00027dac;
  if (*(int *)(param_1 + 0x1ac) == 0) {
    iVar5 = *DAT_00027dac;
    *(undefined4 *)(param_1 + 0x1ac) = 1;
    if ((iVar5 == 0) && (*DAT_00027db0 == 0)) {
      FUN_00009d30(param_1,DAT_00027db4 /* "AT+CSMS=1" */,0xffffffff);
    }
    FUN_00027a18(param_1);
    if ((*piVar1 == 0) && (*DAT_00027db0 == 0)) {
      FUN_00009d30(param_1,DAT_00027db8 /* "AT+CLCC=1" */,0xffffffff);
    }
    piVar3 = DAT_00027dbc;
    uVar4 = DAT_00027dc0 /* "AT+CALM=0,1" */;
    if ((*DAT_00027dbc != 0) || ((*piVar1 == 0 && (uVar4 = DAT_00027dc4 /* "AT+CALM=1" */, *DAT_00027db0 == 0)))) {
      FUN_00009d30(param_1,uVar4,0xffffffff);
    }
    if (*DAT_00027dc8 == 0) {
      __s1 = (char *)FUN_00040e80(DAT_00027dcc /* "GPRS_DISABLE" */);
      if ((__s1 != (char *)0x0) && (iVar5 = strcmp(__s1,DAT_00027dd0), iVar5 == 0)) {
        FUN_00009d30(param_1,DAT_00027dd4 /* "AT+CGATT=0" */,0xffffffff);
      }
      piVar1 = DAT_00027dd8;
      if (*DAT_00027dd8 == 0) {
        FUN_00009d30(param_1,DAT_00027ddc /* "AT+CMEE=1" */,0xffffffff);
      }
      piVar2 = DAT_00027dac;
      if (*DAT_00027dac == 0) {
        if (*DAT_00027db0 == 0) {
          FUN_00009d30(param_1,DAT_00027de0 /* "AT+CMGF=0" */,DAT_00027de4);
        }
        if ((*piVar2 == 0) && (*DAT_00027db0 == 0 && *piVar1 == 0)) {
          FUN_00009d30(param_1,DAT_00027de8 /* "AT+CLIP=1" */,0xffffffff);
        }
      }
      piVar1 = DAT_00027dd8;
      if (*DAT_00027dd8 == 0) {
        FUN_00009d30(param_1,DAT_00027dec /* "AT+CREG=2" */,0xffffffff);
      }
      if (*(char *)(param_1 + 0x262) == '\0') {
        FUN_00009d30(param_1,DAT_00027df8 /* "AT+COPS?" */,0xffffffff);
      }
      else {
        FUN_00009db4(param_1,DAT_00027df0 /* "AT+COPS=?" */,0xffffffff,DAT_00027df4 /* "+COPS" */,0);
      }
      if ((*piVar3 == 0) && (*piVar1 == 0)) {
        FUN_00009d30(param_1,DAT_00027dfc /* "AT+CSCA?" */,0xffffffff);
      }
      piVar1 = DAT_00027dd8;
      FUN_00028b7c(param_1);
      if (((*piVar1 != 0) || (FUN_00009d30(param_1,DAT_00027e00 /* "AT+CMGD=1,4" */,0xffffffff), *piVar1 != 0)) ||
         (*DAT_00027db0 == 0 || *piVar2 == 0)) {
        FUN_00009d30(param_1,DAT_00027e04 /* "AT+CUSD=1" */,0xffffffff);
      }
      FUN_00041600(*(undefined4 *)(param_1 + 300),0xffffffff);
      FUN_000429d4(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5c8));
      FUN_0000cb8c(param_1,1);
      FUN_0000c3fc(param_1);
      if (*piVar1 == 0) {
        FUN_00009db4(param_1,DAT_00027e08 /* "AT+CSSN=0,1" */,0xffffffff,DAT_00027e0c /* "CSSN" */,0);
      }
      *(undefined4 *)(param_1 + 0x1b8) = 1;
      FUN_000278c4(param_1);
      if (*(char *)(param_1 + 0x268) != '\0') {
        FUN_00009d30(param_1,DAT_00027e10 /* "AT+GTBCCH=1" */,0xffffffff);
      }
      piVar1 = DAT_00027db0;
      if (((*DAT_00027db0 != 0) && (FUN_00009d30(param_1,DAT_00027e14 /* "AT+QENG=1,1" */,0xffffffff), *piVar1 != 0)) &&
         (*DAT_00027dd8 == 0)) {
        FUN_00009d30(param_1,DAT_00027e18 /* "AT+CPMS=\"ME\",\"ME\",\"ME\"" */,0xffffffff);
        return;
      }
    }
  }
  return;
}


