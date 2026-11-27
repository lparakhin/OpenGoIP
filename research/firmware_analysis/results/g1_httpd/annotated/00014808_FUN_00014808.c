/* 00014808 FUN_00014808 */

int FUN_00014808(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = 0;
  pcVar1 = (char *)FUN_0000d388(DAT_0001490c);
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  cVar3 = *pcVar1;
  if ((cVar3 == '+') || (cVar3 == '-')) {
    iVar2 = atoi(pcVar1 + 1);
    pcVar1 = strchr(pcVar1 + 1,0x3a);
    if (pcVar1 == (char *)0x0) goto LAB_000148d8;
    iVar4 = atoi(pcVar1 + 1);
  }
  else {
    iVar2 = strncmp(DAT_00014910 /* "GMT" */,pcVar1,3);
    if (iVar2 != 0) {
      return 0;
    }
    cVar3 = pcVar1[3];
    if ((cVar3 != '+') && (cVar3 != '-')) {
      return 0;
    }
    iVar2 = atoi(pcVar1 + 4);
    pcVar1 = strchr(pcVar1 + 4,0x3a);
    if (pcVar1 == (char *)0x0) goto LAB_000148d8;
    iVar4 = atoi(pcVar1 + 1);
  }
  iVar4 = iVar4 * 0x3c;
LAB_000148d8:
  if (cVar3 == '-') {
    iVar2 = -iVar2;
  }
  if (iVar2 + 0x18U < 0x31) {
    iVar4 = iVar4 + iVar2 * 0xe10;
  }
  return iVar4;
}


