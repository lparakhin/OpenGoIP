/* 0001b91c get_timezone2 */

int get_timezone2(void)

{
  char *__s2;
  int iVar1;
  char *pcVar2;
  char *__s1;
  int iVar3;
  char *__s2_00;
  int iVar4;
  
  iVar4 = 0;
  __s2 = (char *)getsyscfg(DAT_0001ba70);
  pcVar2 = DAT_0001ba74;
  if (__s2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strncmp(DAT_0001ba74,__s2,1);
  __s1 = DAT_0001ba78;
  if ((iVar1 == 0) || (iVar1 = strncmp(DAT_0001ba78,__s2,1), iVar1 == 0)) {
    iVar1 = atoi(__s2 + 1);
    pcVar2 = strchr(__s2 + 1,0x3a);
    __s1 = DAT_0001ba78;
    __s2_00 = __s2;
    if (pcVar2 != (char *)0x0) {
      iVar4 = atoi(pcVar2 + 1);
      iVar4 = iVar4 * 0x3c;
      __s1 = DAT_0001ba78;
    }
  }
  else {
    iVar1 = strncmp(DAT_0001ba7c /* GMT */,__s2,3);
    if (iVar1 != 0) {
      return 0;
    }
    __s2_00 = __s2 + 3;
    iVar1 = strncmp(pcVar2,__s2_00,1);
    if ((iVar1 != 0) && (iVar1 = strncmp(__s1,__s2_00,1), iVar1 != 0)) {
      return 0;
    }
    iVar1 = atoi(__s2 + 4);
    pcVar2 = strchr(__s2 + 4,0x3a);
    if (pcVar2 != (char *)0x0) {
      iVar4 = atoi(pcVar2 + 1);
      iVar4 = iVar4 * 0x3c;
    }
  }
  iVar3 = strncmp(__s1,__s2_00,1);
  if (iVar3 == 0) {
    iVar1 = -iVar1;
  }
  if (iVar1 + 0x18U < 0x31) {
    iVar4 = iVar4 + iVar1 * 0xe10;
  }
  return iVar4;
}


