/* 00030b0c inband_dtmf */

int inband_dtmf(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = DAT_00030b94;
  if (*DAT_00030b94 != -1) goto LAB_00030b88;
  pcVar2 = (char *)getsyscfg(DAT_00030b98 /* ENDPOINT_TYPE */);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_00030b9c /* SIP */), iVar3 != 0)) {
    pcVar2 = (char *)getsyscfg(DAT_00030ba8 /* H323_INBAND_DTMF */);
    if (pcVar2 != (char *)0x0) {
      iVar3 = strcmp(pcVar2,DAT_00030ba4);
      goto LAB_00030b74;
    }
LAB_00030b80:
    iVar3 = 0;
  }
  else {
    pcVar2 = (char *)getsyscfg(DAT_00030ba0 /* INBAND_DTMF */);
    if (pcVar2 == (char *)0x0) goto LAB_00030b80;
    iVar3 = strcmp(pcVar2,DAT_00030ba4);
LAB_00030b74:
    if (iVar3 != 0) goto LAB_00030b80;
    iVar3 = 1;
  }
  *piVar1 = iVar3;
LAB_00030b88:
  return *DAT_00030b94;
}


