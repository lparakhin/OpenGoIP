/* 0001c594 FUN_0001c594 */

char * FUN_0001c594(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *__s2;
  int iVar3;
  void *pvVar4;
  char *__s1;
  char *__dest;
  
  __dest = (char *)0x0;
  pcVar2 = (char *)FUN_0001bfac(param_1,0x12);
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((*param_2 & 0xffff) == 2) {
    __s2 = (char *)FUN_0001c420(param_2);
    __s1 = pcVar2;
    pcVar1 = __s2;
    while (pcVar1 != (char *)0x0) {
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 == 0) {
        __dest = (char *)malloc(0x30);
        if (__dest != (char *)0x0) {
          __dest[0] = '\0';
          __dest[1] = '\0';
          __dest[2] = '\0';
          __dest[3] = '\0';
          __dest[4] = '\0';
          __dest[5] = '\0';
          __dest[6] = '\0';
          __dest[7] = '\0';
          __dest[8] = '\0';
          __dest[9] = '\0';
          __dest[10] = '\0';
          __dest[0xb] = '\0';
          __dest[0xc] = '\0';
          __dest[0xd] = '\0';
          __dest[0xe] = '\0';
          __dest[0xf] = '\0';
          __dest[0x10] = '\0';
          __dest[0x11] = '\0';
          __dest[0x12] = '\0';
          __dest[0x13] = '\0';
          __dest[0x14] = '\0';
          __dest[0x15] = '\0';
          __dest[0x16] = '\0';
          __dest[0x17] = '\0';
          __dest[0x18] = '\0';
          __dest[0x19] = '\0';
          __dest[0x1a] = '\0';
          __dest[0x1b] = '\0';
          __dest[0x1c] = '\0';
          __dest[0x1d] = '\0';
          __dest[0x1e] = '\0';
          __dest[0x1f] = '\0';
          __dest[0x20] = '\0';
          __dest[0x21] = '\0';
          __dest[0x22] = '\0';
          __dest[0x23] = '\0';
          __dest[0x24] = '\0';
          __dest[0x25] = '\0';
          __dest[0x26] = '\0';
          __dest[0x27] = '\0';
          __dest[0x28] = '\0';
          __dest[0x29] = '\0';
          __dest[0x2a] = '\0';
          __dest[0x2b] = '\0';
          __dest[0x2c] = '\0';
          __dest[0x2d] = '\0';
          __dest[0x2e] = '\0';
          __dest[0x2f] = '\0';
          strcpy(__dest,__s1);
          pvVar4 = malloc(0x10);
          *(void **)(__dest + 0x1c) = pvVar4;
          FUN_0001d430(pvVar4,*(undefined4 *)(__s1 + 0x1c));
        }
        break;
      }
      __s1 = *(char **)(__s1 + 0x2c);
      pcVar1 = __s1;
    }
  }
  FUN_0001c2c0(pcVar2);
  return __dest;
}


