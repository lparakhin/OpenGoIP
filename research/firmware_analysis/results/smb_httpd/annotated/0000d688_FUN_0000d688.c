/* 0000d688 FUN_0000d688 */

undefined4 FUN_0000d688(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  
  bVar1 = false;
  iVar2 = FUN_0000d1e4(DAT_0000d760 /* "%list" */,5);
  if (-1 < iVar2) {
    while (pcVar3 = DAT_0000d764, iVar2 = FUN_0000d2d8(DAT_0000d764,DAT_0000d768), -1 < iVar2) {
      pcVar3[iVar2] = '\0';
      iVar2 = strcmp(DAT_0000d76c /* "!OK" */,pcVar3);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*pcVar3 == '>') && (!bVar1)) {
        pcVar3 = strchr(pcVar3 + 1,0x3d);
        if (pcVar3 == (char *)0x0) {
          return 0xffffffff;
        }
        __s = pcVar3 + 1;
        *pcVar3 = bVar1;
        if (pcVar3[1] == '\"') {
          __s = pcVar3 + 2;
          pcVar3 = strchr(__s,0x22);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = bVar1;
          }
        }
        iVar2 = (*param_1)(param_2,DAT_0000d770,__s);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}


