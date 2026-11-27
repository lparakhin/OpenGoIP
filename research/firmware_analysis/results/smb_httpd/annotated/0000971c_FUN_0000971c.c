/* 0000971c FUN_0000971c */

char * FUN_0000971c(int param_1,char *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (*param_2 == '@') {
    pcVar2 = (char *)FUN_0000d35c(param_2);
    return pcVar2;
  }
  pcVar2 = strchr(param_2,0x2e);
  piVar1 = DAT_000098b0;
  if (pcVar2 == (char *)0x0) {
    if (0 < *(int *)(param_1 + DAT_000098c4)) {
      pcVar2 = (char *)(param_1 + 0x5a0);
      iVar6 = 0;
      iVar4 = param_1;
      do {
        iVar3 = strncmp(pcVar2,param_2,0x20);
        iVar6 = iVar6 + 1;
        pcVar2 = pcVar2 + 0x2ac;
        if (iVar3 == 0) {
          return (char *)(iVar4 + 0x5c0);
        }
        iVar4 = iVar4 + 0x2ac;
      } while (iVar6 < *(int *)(param_1 + DAT_000098c4));
    }
    iVar6 = FUN_0000dae0(*(undefined4 *)(param_1 + 0x14),param_2);
    if (iVar6 == 0) {
      pcVar2 = (char *)FUN_0000d35c(param_2);
      if ((pcVar2 == (char *)0x0) && (pcVar2 = getenv(param_2), pcVar2 != (char *)0x0)) {
        fprintf((FILE *)*DAT_000098b4,DAT_000098c8 /* "%s:%s():%d: get env %s=%s\n" */,DAT_000098bc /* "csp.c" */,DAT_000098c0 /* "csp_getvar" */,0x6d,param_2,pcVar2);
      }
    }
    else {
      pcVar2 = *(char **)(iVar6 + 4);
    }
  }
  else {
    iVar6 = 0;
    iVar4 = *DAT_000098b0;
    while (iVar4 != 0) {
      puVar5 = (undefined4 *)piVar1[iVar6];
      iVar4 = strncmp(param_2,(char *)*puVar5,(int)pcVar2 - (int)param_2);
      iVar6 = iVar6 + 1;
      if (iVar4 == 0) {
        pcVar2 = (char *)(*(code *)puVar5[2])(param_1,pcVar2 + 1);
        return pcVar2;
      }
      iVar4 = piVar1[iVar6];
    }
    fprintf((FILE *)*DAT_000098b4,DAT_000098b8 /* "%s:%s():%d: can not find module: %s\n" */,DAT_000098bc /* "csp.c" */,DAT_000098c0 /* "csp_getvar" */,0x5a,param_2);
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


