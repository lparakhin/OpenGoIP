/* 0001022c csp_setvar */

undefined4 csp_setvar(int param_1,char *param_2,char *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  FILE *pFVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  uVar2 = 0xffffffff;
  if (*param_2 != '@') {
    pcVar3 = strchr(param_2,0x2e);
    piVar1 = DAT_00010384;
    if (pcVar3 == (char *)0x0) {
      if (0 < *(int *)(param_1 + DAT_00010394)) {
        pcVar3 = (char *)(param_1 + 0x5a0);
        iVar6 = 0;
        do {
          iVar5 = strncmp(pcVar3,param_2,0x20);
          if (iVar5 == 0) {
            strncpy(pcVar3 + 0x20,param_3,0x100);
            goto LAB_000103bc;
          }
          pcVar3 = pcVar3 + 0x120;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + DAT_00010394));
      }
      iVar6 = setsyscfg(param_2,param_3);
      if (iVar6 < 0) {
        pFVar4 = (FILE *)_reent_stderr();
        fprintf(pFVar4,DAT_00010398 /* %s:%s():%d: cannot set syscfg: %s=%s\n */,DAT_0001038c /* csp.c */,DAT_00010390 /* csp_setvar */,0x96,param_2,param_3);
      }
      else {
        iVar6 = strcmp(param_2,DAT_000103c4 /* LANG */);
        if (iVar6 == 0) {
          setlocale(6,param_3);
        }
      }
LAB_000103bc:
      uVar2 = 0;
    }
    else {
      iVar6 = 0;
      iVar5 = *DAT_00010384;
      while (iVar5 != 0) {
        puVar7 = (undefined4 *)piVar1[iVar6];
        iVar5 = strncmp(param_2,(char *)*puVar7,(int)pcVar3 - (int)param_2);
        if (iVar5 == 0) {
          uVar2 = (*(code *)puVar7[3])(param_1,pcVar3 + 1,param_3);
          return uVar2;
        }
        iVar6 = iVar6 + 1;
        iVar5 = piVar1[iVar6];
      }
      pFVar4 = (FILE *)_reent_stderr();
      fprintf(pFVar4,DAT_00010388 /* %s:%s():%d: can not find module: %s */,DAT_0001038c /* csp.c */,DAT_00010390 /* csp_setvar */,0x8a,param_2);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


