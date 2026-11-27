/* 000259ec FUN_000259ec */

int FUN_000259ec(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = DAT_00025a90;
  if (*DAT_00025a90 != -1 && param_1 != 1) {
    return *DAT_00025a90;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_00025a94 /* "ENDPOINT_TYPE" */);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_00025a98 /* "H323" */), iVar3 != 0)) {
    pcVar2 = (char *)FUN_00054aa0(DAT_00025aa4 /* "SIP_CID_FW_MODE" */);
    if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00025aa8), iVar3 == 0)) {
      *DAT_00025a90 = 0;
      goto LAB_00025a80;
    }
  }
  else {
    pcVar2 = (char *)FUN_00054aa0(DAT_00025a9c /* "H323_CID_FW" */);
    if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00025aa0), iVar3 == 0)) {
      *piVar1 = 0;
      goto LAB_00025a80;
    }
  }
  *DAT_00025a90 = 1;
LAB_00025a80:
  return *DAT_00025a90;
}


