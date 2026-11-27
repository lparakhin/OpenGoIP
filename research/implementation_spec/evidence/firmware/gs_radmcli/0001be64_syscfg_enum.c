/* 0001be64 syscfg_enum */

undefined4 syscfg_enum(code *param_1,undefined4 param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *local_20;
  
  bVar1 = false;
  iVar3 = FUN_0001baf4(DAT_0001c018 /* %list */,5);
  if (-1 < iVar3) {
    while (iVar3 = FUN_0001bbfc(DAT_0001c01c,0x1ff), -1 < iVar3) {
      DAT_0001c01c[iVar3] = '\0';
      iVar3 = strcmp(DAT_0001c020 /* !OK */,DAT_0001c01c);
      pcVar2 = DAT_0001c024;
      if (iVar3 == 0) {
        return 0;
      }
      if ((*DAT_0001c01c == '>') && (!bVar1)) {
        pcVar4 = strchr(DAT_0001c024,0x3d);
        if (pcVar4 == (char *)0x0) {
          return 0xffffffff;
        }
        *pcVar4 = '\0';
        local_20 = pcVar4 + 1;
        if (*local_20 == '\"') {
          local_20 = pcVar4 + 2;
          pcVar4 = strchr(local_20,0x22);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
        }
        iVar3 = (*param_1)(param_2,pcVar2,local_20);
        if (iVar3 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}


