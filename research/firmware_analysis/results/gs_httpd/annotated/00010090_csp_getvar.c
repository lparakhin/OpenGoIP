/* 00010090 csp_getvar */

char * csp_getvar(int param_1,char *param_2)

{
  int *piVar1;
  char *pcVar2;
  FILE *pFVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (*param_2 == '@') {
    pcVar2 = (char *)getsyscfg(param_2);
  }
  else {
    pcVar2 = strchr(param_2,0x2e);
    piVar1 = DAT_000101c0;
    if (pcVar2 == (char *)0x0) {
      if (0 < *(int *)(param_1 + DAT_000101d0)) {
        pcVar2 = (char *)(param_1 + 0x5a0);
        iVar5 = 0;
        do {
          iVar4 = strncmp(pcVar2,param_2,0x20);
          if (iVar4 == 0) {
            return pcVar2 + 0x20;
          }
          pcVar2 = pcVar2 + 0x120;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + DAT_000101d0));
      }
      iVar5 = httpdGetVariableByName(*(undefined4 *)(param_1 + 0x14),param_2);
      if (iVar5 == 0) {
        pcVar2 = (char *)getsyscfg(param_2);
        if ((pcVar2 == (char *)0x0) && (pcVar2 = getenv(param_2), pcVar2 != (char *)0x0)) {
          pFVar3 = (FILE *)_reent_stderr();
          fprintf(pFVar3,DAT_0001021c /* %s:%s():%d: get env %s=%s\n */,DAT_00010220 /* csp.c */,DAT_00010224 /* csp_getvar */,0x6c,param_2,pcVar2);
        }
      }
      else {
        pcVar2 = *(char **)(iVar5 + 4);
      }
    }
    else {
      iVar5 = 0;
      iVar4 = *DAT_000101c0;
      while (iVar4 != 0) {
        puVar6 = (undefined4 *)piVar1[iVar5];
        iVar4 = strncmp(param_2,(char *)*puVar6,(int)pcVar2 - (int)param_2);
        if (iVar4 == 0) {
          pcVar2 = (char *)(*(code *)puVar6[2])(param_1,pcVar2 + 1);
          return pcVar2;
        }
        iVar5 = iVar5 + 1;
        iVar4 = piVar1[iVar5];
      }
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_000101c4 /* %s:%s():%d: can not find module: %s\n */,DAT_000101c8 /* csp.c */,DAT_000101cc /* csp_getvar */,0x59,param_2);
      pcVar2 = (char *)0x0;
    }
  }
  return pcVar2;
}


