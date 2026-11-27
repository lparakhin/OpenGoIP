/* 0002c1ec FUN_0002c1ec */

undefined4 FUN_0002c1ec(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar2 = FUN_0002beac(DAT_0002c2ec /* "%list" */,5,param_3,param_4,param_4);
  pcVar1 = DAT_0002c2f0;
  if (-1 < iVar2) {
    iVar2 = 0;
    while (iVar3 = FUN_0002c04c(DAT_0002c2f4), pcVar5 = DAT_0002c2f8 /* "!OK" */, pcVar4 = DAT_0002c2f0,
          -1 < iVar3) {
      pcVar1[iVar3] = '\0';
      iVar3 = strcmp(pcVar5,pcVar4);
      if (iVar3 == 0) {
        return 0;
      }
      while ((*pcVar1 == '>' && (iVar2 == 0))) {
        pcVar4 = strchr(DAT_0002c2fc,0x3d);
        if (pcVar4 == (char *)0x0) {
          return 0xffffffff;
        }
        pcVar5 = pcVar4 + 1;
        *pcVar4 = '\0';
        if (pcVar4[1] == '\"') {
          pcVar5 = pcVar4 + 2;
          pcVar4 = strchr(pcVar5,0x22);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
        }
        iVar2 = (*param_1)(param_2,DAT_0002c2fc,pcVar5);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        iVar3 = FUN_0002c04c(DAT_0002c2f4);
        pcVar5 = DAT_0002c2f8 /* "!OK" */;
        pcVar4 = DAT_0002c2f0;
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        pcVar1[iVar3] = '\0';
        iVar3 = strcmp(pcVar5,pcVar4);
        if (iVar3 == 0) {
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}


