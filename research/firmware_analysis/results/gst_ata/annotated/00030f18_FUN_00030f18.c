/* 00030f18 FUN_00030f18 */

int FUN_00030f18(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = DAT_00030fb4;
  if (*DAT_00030fb4 != -1) goto LAB_00030fa8;
  pcVar2 = (char *)FUN_00054aa0(DAT_00030fb8 /* "ENDPOINT_TYPE" */);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_00030fbc /* "SIP" */), iVar3 != 0)) {
    pcVar2 = (char *)FUN_00054aa0(DAT_00030fc8 /* "H323_INBAND_DTMF" */);
    if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_00030fc4), iVar3 != 0))
    goto LAB_00030f9c;
    iVar3 = 1;
  }
  else {
    pcVar2 = (char *)FUN_00054aa0(DAT_00030fc0 /* "INBAND_DTMF" */);
    if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00030fc4), iVar3 == 0)) {
      *piVar1 = 1;
      goto LAB_00030fa8;
    }
LAB_00030f9c:
    iVar3 = 0;
  }
  *DAT_00030fb4 = iVar3;
LAB_00030fa8:
  return *DAT_00030fb4;
}


