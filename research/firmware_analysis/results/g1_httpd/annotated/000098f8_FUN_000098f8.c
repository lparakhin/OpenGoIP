/* 000098f8 FUN_000098f8 */

undefined4 FUN_000098f8(int param_1,char *param_2,char *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (*param_2 != '@') {
    pcVar2 = strchr(param_2,0x2e);
    piVar1 = DAT_00009a88;
    if (pcVar2 == (char *)0x0) {
      if (0 < *(int *)(param_1 + DAT_00009a9c)) {
        pcVar2 = (char *)(param_1 + 0x5a0);
        iVar6 = 0;
        iVar5 = param_1;
        do {
          iVar3 = strncmp(pcVar2,param_2,0x20);
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar2 + 0x2ac;
          if (iVar3 == 0) {
            strncpy((char *)(iVar5 + 0x5c0),param_3,DAT_00009aa4);
            return 0;
          }
          iVar5 = iVar5 + 0x2ac;
        } while (iVar6 < *(int *)(param_1 + DAT_00009a9c));
      }
      iVar6 = FUN_0000d4b0(param_2,param_3);
      if (iVar6 < 0) {
        fprintf((FILE *)*DAT_00009a8c,DAT_00009aa0 /* "%s:%s():%d: cannot set syscfg: %s=%s\n" */,DAT_00009a94 /* "csp.c" */,DAT_00009a98 /* "csp_setvar" */,0x97,param_2,param_3);
      }
      else {
        iVar6 = strcmp(param_2,DAT_00009aa8 /* "LANG" */);
        if (iVar6 == 0) {
          setlocale(6,param_3);
        }
      }
      return 0;
    }
    iVar6 = 0;
    iVar5 = *DAT_00009a88;
    while (iVar5 != 0) {
      puVar7 = (undefined4 *)piVar1[iVar6];
      iVar5 = strncmp(param_2,(char *)*puVar7,(int)pcVar2 - (int)param_2);
      iVar6 = iVar6 + 1;
      if (iVar5 == 0) {
        uVar4 = (*(code *)puVar7[3])(param_1,pcVar2 + 1,param_3);
        return uVar4;
      }
      iVar5 = piVar1[iVar6];
    }
    fprintf((FILE *)*DAT_00009a8c,DAT_00009a90 /* "%s:%s():%d: can not find module: %s" */,DAT_00009a94 /* "csp.c" */,DAT_00009a98 /* "csp_setvar" */,0x8b,param_2);
  }
  return 0xffffffff;
}


