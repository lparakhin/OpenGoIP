/* 0001c3f0 syscfg_enum */

undefined4 syscfg_enum(code *param_1,undefined4 param_2)

{
  bool bVar1;
  char *__s2;
  int iVar2;
  char *pcVar3;
  char *__s;
  
  bVar1 = false;
  iVar2 = FUN_0001c12c(DAT_0001c4dc /* %list */,5);
  if (-1 < iVar2) {
    while( true ) {
      do {
        __s2 = DAT_0001c4e0;
        iVar2 = FUN_0001c1f8(DAT_0001c4e0,DAT_0001c4e4);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        __s2[iVar2] = '\0';
        iVar2 = strcmp(DAT_0001c4e8 /* !OK */,__s2);
        if (iVar2 == 0) {
          return 0;
        }
      } while ((*__s2 != '>') || (bVar1));
      pcVar3 = strchr(__s2 + 1,0x3d);
      if (pcVar3 == (char *)0x0) break;
      *pcVar3 = bVar1;
      __s = pcVar3 + 1;
      if (*__s == '\"') {
        __s = pcVar3 + 2;
        pcVar3 = strchr(__s,0x22);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = bVar1;
        }
      }
      iVar2 = (*param_1)(param_2,__s2 + 1,__s);
      if (iVar2 != 0) {
        bVar1 = true;
      }
    }
  }
  return 0xffffffff;
}


