/* 00009e5c FUN_00009e5c */

undefined4 FUN_00009e5c(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (*param_2 == '@') {
LAB_00009fb4:
    uVar4 = 0xffffffff;
  }
  else {
    pcVar1 = strchr(param_2,0x2e);
    iVar3 = DAT_00009fc8;
    if (pcVar1 == (char *)0x0) {
      for (iVar5 = 0; iVar5 < *(int *)(param_1 + iVar3); iVar5 = iVar5 + 1) {
        iVar2 = strncmp((char *)(param_1 + iVar5 * 0x420 + 0x5a0),param_2,0x20);
        if (iVar2 == 0) {
          strncpy((char *)(param_1 + iVar5 * 0x420 + 0x5c0),param_3,0x400);
          return 0;
        }
      }
      iVar3 = FUN_0000cc44(param_2,param_3);
      if (iVar3 < 0) {
        fprintf((FILE *)*DAT_00009fd0,DAT_00009fe0 /* "%s:%s():%d: cannot set syscfg: %s=%s\n" */,DAT_00009fd8 /* "csp.c" */,DAT_00009fdc /* "csp_setvar" */,0x96,param_2,param_3);
      }
      else {
        iVar3 = strcmp(param_2,DAT_00009fe4 /* "LANG" */);
        if (iVar3 == 0) {
          setlocale(6,param_3);
          return 0;
        }
      }
      uVar4 = 0;
    }
    else {
      puVar7 = DAT_00009fcc;
      do {
        puVar6 = (undefined4 *)*puVar7;
        if (puVar6 == (undefined4 *)0x0) {
          fprintf((FILE *)*DAT_00009fd0,DAT_00009fd4 /* "%s:%s():%d: can not find module: %s" */,DAT_00009fd8 /* "csp.c" */,DAT_00009fdc /* "csp_setvar" */,0x8a,param_2);
          goto LAB_00009fb4;
        }
        iVar3 = strncmp(param_2,(char *)*puVar6,(int)pcVar1 - (int)param_2);
        puVar7 = puVar7 + 1;
      } while (iVar3 != 0);
      uVar4 = (*(code *)puVar6[3])(param_1,pcVar1 + 1,param_3);
    }
  }
  return uVar4;
}


