/* 0000fdb4 FUN_0000fdb4 */

undefined4 FUN_0000fdb4(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *__s;
  
  iVar2 = FUN_0000fa94(DAT_0000fe84 /* "%list" */,5,param_3,param_4,param_4);
  pcVar1 = DAT_0000fe88;
  if (-1 < iVar2) {
    iVar2 = 0;
    while (iVar3 = FUN_0000fc1c(DAT_0000fe8c), -1 < iVar3) {
      pcVar1[iVar3] = '\0';
      iVar3 = strcmp(DAT_0000fe90 /* "!OK" */,DAT_0000fe88);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*pcVar1 == '>') && (iVar2 == 0)) {
        pcVar4 = strchr(DAT_0000fe94,0x3d);
        if (pcVar4 == (char *)0x0) {
          return 0xffffffff;
        }
        __s = pcVar4 + 1;
        *pcVar4 = '\0';
        if (pcVar4[1] == '\"') {
          __s = pcVar4 + 2;
          pcVar4 = strchr(__s,0x22);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
        }
        iVar2 = (*param_1)(param_2,DAT_0000fe94,__s);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
      }
    }
  }
  return 0xffffffff;
}


