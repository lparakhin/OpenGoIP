/* 00012df4 auth_httpd_dir */

undefined4 auth_httpd_dir(byte *param_1,uint *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  byte *__s;
  
  *param_2 = 0;
  while (iVar1 = isspace((uint)*param_1), iVar1 != 0) {
    param_1 = param_1 + 1;
  }
  pcVar2 = strchr((char *)param_1,0x3d);
  if (pcVar2 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar4 = pcVar2 + 1;
  *pcVar2 = '\0';
  iVar1 = strncmp((char *)param_1,DAT_00012f78 /* type */,4);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  pcVar2 = strchr(pcVar4,0x20);
  if (pcVar2 != (char *)0x0) {
    __s = (byte *)(pcVar2 + 1);
    *pcVar2 = '\0';
    iVar1 = strncmp(pcVar4,DAT_00012f7c /* static */,6);
    if (iVar1 == 0) {
      *param_2 = *param_2 | 2;
    }
    else {
      iVar1 = strncmp(pcVar4,DAT_00012f80 /* dynamic */,7);
      if (iVar1 == 0) {
        *param_2 = *param_2 | 4;
      }
    }
    while (iVar1 = isspace((uint)*__s), iVar1 != 0) {
      __s = __s + 1;
    }
    pcVar2 = strchr((char *)__s,0x3d);
    if (pcVar2 != (char *)0x0) {
      pcVar4 = pcVar2 + 1;
      *pcVar2 = '\0';
      iVar1 = strncmp((char *)__s,DAT_00012f84 /* localonly */,9);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      pcVar2 = strchr(pcVar4,10);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      iVar1 = strncmp(pcVar4,DAT_00012f88 /* yes */,3);
      if (iVar1 == 0) {
        uVar3 = *param_2 | 1;
      }
      else {
        iVar1 = strncmp(pcVar4,DAT_00012f8c,2);
        if (iVar1 != 0) {
          return 0;
        }
        uVar3 = *param_2 & 0xfffffffe;
      }
      *param_2 = uVar3;
      return 0;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


