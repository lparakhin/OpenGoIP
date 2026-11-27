/* 00013fc0 FUN_00013fc0 */

char * FUN_00013fc0(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  pcVar1 = (char *)FUN_0000cb38(DAT_00014078);
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  cVar4 = *pcVar1;
  if ((cVar4 == '+') || (cVar4 == '-')) {
    pcVar1 = pcVar1 + 1;
  }
  else {
    iVar2 = strncmp(DAT_0001407c /* "GMT" */,pcVar1,3);
    if (iVar2 != 0) {
      return (char *)0x0;
    }
    cVar4 = pcVar1[3];
    if ((cVar4 != '+') && (cVar4 != '-')) {
      return (char *)0x0;
    }
    pcVar1 = pcVar1 + 4;
  }
  iVar2 = atoi(pcVar1);
  pcVar1 = strchr(pcVar1,0x3a);
  if (pcVar1 != (char *)0x0) {
    iVar3 = atoi(pcVar1 + 1);
    pcVar1 = (char *)(iVar3 * 0x3c);
  }
  if (cVar4 == '-') {
    iVar2 = -iVar2;
  }
  if (iVar2 + 0x18U < 0x31) {
    pcVar1 = pcVar1 + iVar2 * 0xe10;
  }
  return pcVar1;
}


