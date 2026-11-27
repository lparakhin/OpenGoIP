/* 00028194 have_183 */

int have_183(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  
  piVar1 = DAT_00028238;
  if (*DAT_00028238 != -1) goto LAB_0002822c;
  pcVar2 = (char *)getsyscfg(DAT_0002823c /* ENDPOINT_TYPE */);
  if (pcVar2 == (char *)0x0) {
LAB_00028224:
    iVar3 = 0;
  }
  else {
    iVar3 = strcmp(pcVar2,DAT_00028240 /* SIP */);
    if (iVar3 == 0) {
      pcVar2 = (char *)getsyscfg(DAT_00028244 /* SIP_183 */);
      if (((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) &&
         (iVar3 = atoi(pcVar2), 0 < iVar3)) {
        *piVar1 = 0;
        goto LAB_0002822c;
      }
    }
    else {
      iVar3 = strcmp(pcVar2,DAT_00028248 /* H323 */);
      if (iVar3 != 0) goto LAB_00028224;
    }
    iVar3 = 1;
  }
  *piVar1 = iVar3;
LAB_0002822c:
  return *DAT_00028238;
}


