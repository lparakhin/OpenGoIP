/* 0001f5a8 FUN_0001f5a8 */

undefined4 FUN_0001f5a8(code *param_1,undefined4 param_2)

{
  bool bVar1;
  char *__s2;
  int iVar2;
  char *pcVar3;
  char *__s;
  
  bVar1 = false;
  iVar2 = FUN_0001f314(DAT_0001f688 /* "%list" */,5);
  __s2 = DAT_0001f68c;
  if (-1 < iVar2) {
    while (iVar2 = FUN_0001f3f0(__s2,0x1ff), -1 < iVar2) {
      __s2[iVar2] = '\0';
      iVar2 = strcmp(DAT_0001f690 /* "!OK" */,__s2);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*__s2 == '>') && (!bVar1)) {
        pcVar3 = strchr(__s2 + 1,0x3d);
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
        iVar2 = (*param_1)(param_2,DAT_0001f694,__s);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}


