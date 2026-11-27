/* 0001a488 FUN_0001a488 */

char * FUN_0001a488(void)

{
  char *pcVar1;
  char *__s2;
  int iVar2;
  char *__src;
  
  __s2 = (char *)getsyscfg(DAT_0001a53c);
  pcVar1 = DAT_0001a540;
  if ((__s2 != (char *)0x0) && (iVar2 = strncmp(DAT_0001a540,__s2,0x14), iVar2 != 0)) {
    strncpy(pcVar1,__s2,0x14);
    pcVar1 = DAT_0001a544;
    iVar2 = FUN_0001a3d4(__s2,DAT_0001a544,0x14);
    if (iVar2 < 0) {
      iVar2 = strcmp(__s2,DAT_0001a548);
      __src = DAT_0001a54c;
      if ((iVar2 == 0) || (iVar2 = strcmp(__s2,DAT_0001a550), __src = DAT_0001a554, iVar2 == 0)) {
        strcpy(pcVar1,__src);
      }
      else {
        strcpy(pcVar1,DAT_0001a558);
      }
    }
  }
  return DAT_0001a544;
}


