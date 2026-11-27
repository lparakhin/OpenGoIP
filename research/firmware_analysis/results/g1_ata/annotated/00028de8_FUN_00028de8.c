/* 00028de8 FUN_00028de8 */

void FUN_00028de8(int param_1)

{
  int *piVar1;
  int *piVar2;
  char *__s1;
  int iVar3;
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x130));
  __s1 = (char *)FUN_00040e80(DAT_00029038 /* "GSM_DFUPDATE_IGN" */);
  if ((__s1 != (char *)0x0) && (iVar3 = strcmp(__s1,DAT_0002903c), iVar3 == 0)) {
    return;
  }
  if ((*(int *)(param_1 + 0x1a4) == 1) &&
     (((iVar3 = strncmp((char *)(param_1 + 0x210),DAT_00029040 /* "G610" */,4), piVar1 = DAT_0002904c, iVar3 == 0
       || (*DAT_00029044 != 0)) || (*DAT_00029048 != 0)))) {
    iVar3 = *DAT_0002904c;
    *(undefined4 *)(param_1 + 0x25c) = 1;
    piVar2 = DAT_00029050;
    if (iVar3 == 0) {
      if (*DAT_00029048 == 0) {
        if ((*DAT_00029050 == 0) && (FUN_00009d30(param_1,DAT_00029054 /* "AT+CLCC=1" */,0xffffffff), *piVar2 == 0)) {
          FUN_00009d30(param_1,DAT_00029058 /* "AT+CLIP=1" */,0xffffffff);
        }
        FUN_00009d30(param_1,DAT_0002905c /* "ATS94=0" */,0xffffffff);
        FUN_00009d30(param_1,DAT_00029060 /* "ATS96=0" */,0xffffffff);
        FUN_00009d30(param_1,DAT_00029064 /* "AT+VTD=0" */,1000);
        FUN_00009d30(param_1,DAT_00029068 /* "AT+VTA=0" */,1000);
      }
      if ((*piVar1 == 0) && (*DAT_00029048 == 0)) {
        FUN_00009d30(param_1,DAT_0002906c /* "AT+CSMS=1" */,0xffffffff);
      }
    }
    piVar2 = DAT_00029050;
    FUN_00027a18(param_1);
    if (*piVar2 == 0) {
      FUN_00009d30(param_1,DAT_00029070 /* "AT+CMEE=1" */,0xffffffff);
    }
    if ((*piVar1 == 0) && (*DAT_00029048 == 0)) {
      FUN_00009d30(param_1,DAT_00029074 /* "AT+CMGF=0" */,DAT_00029078);
    }
    if (*piVar2 == 0) {
      FUN_00009db4(param_1,DAT_0002907c /* "AT+CSSN=0,1" */,0xffffffff,DAT_00029080 /* "CSSN" */,0);
    }
    if (*DAT_00029050 == 0) {
      FUN_00009d30(param_1,DAT_00029084 /* "AT+CREG=2" */,0xffffffff);
    }
    FUN_00028b7c(param_1);
    if ((*DAT_00029088 == 0) && (*(int *)(param_1 + 0x16c) != 0)) {
      FUN_00009d30(param_1,DAT_0002908c /* "AT+CMGL=4" */,0xffffffff);
    }
    if (*piVar2 == 0) {
      FUN_00009d30(param_1,DAT_00029090 /* "AT+CMGD=1,4" */,0xffffffff);
    }
    FUN_00027478(param_1);
    if (*(char *)(param_1 + 0x268) != '\0') {
      FUN_00009d30(param_1,DAT_00029094 /* "AT+GTBCCH=1" */,0xffffffff);
    }
  }
  FUN_00041600(*(undefined4 *)(param_1 + 0x130),0xffffffff);
  return;
}


