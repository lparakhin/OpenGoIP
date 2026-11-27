/* 000239b4 FUN_000239b4 */

int FUN_000239b4(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char acStack_110 [260];
  
  memset(acStack_110,0,0x100);
  strcpy(acStack_110,param_1);
  pcVar1 = strchr(acStack_110,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  pcVar1 = strchr(acStack_110,0x78);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = strchr(acStack_110,0x58);
    iVar2 = 1 - (int)pcVar1;
    if ((char *)0x1 < pcVar1) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


