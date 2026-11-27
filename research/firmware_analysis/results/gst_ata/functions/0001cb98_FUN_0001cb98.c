/* 0001cb98 FUN_0001cb98 */

void FUN_0001cb98(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char acStack_88 [64];
  char acStack_48 [32];
  char acStack_28 [16];
  
  pcVar1 = (char *)FUN_00054aa0(DAT_0001cd3c);
  FUN_000520dc(0,DAT_0001cd44,DAT_0001cd48,DAT_0001cd4c,DAT_0001cd40,*(int *)(param_1 + 0x2ac) + 1,
               pcVar1,param_2);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    while (pcVar2 = strchr(pcVar1,0x7c), pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      if (pcVar1 != pcVar2) {
        iVar3 = FUN_0001cb40(param_2);
        if (iVar3 == 0) {
          pcVar1 = strstr(param_2,pcVar1);
          if (pcVar1 != (char *)0x0) goto LAB_0001cc90;
        }
        else {
          iVar3 = strcmp(param_2,pcVar1);
          if (iVar3 == 0) goto LAB_0001cc90;
        }
      }
      pcVar1 = pcVar2 + 1;
    }
    iVar3 = FUN_0001cb40(param_2);
    if (iVar3 == 0) {
      pcVar1 = strstr(param_2,pcVar1);
      if (pcVar1 == (char *)0x0) {
        return;
      }
    }
    else {
      iVar3 = strcmp(param_2,pcVar1);
      if (iVar3 != 0) {
        return;
      }
    }
LAB_0001cc90:
    sprintf(acStack_48,DAT_0001cd50,*(int *)(param_1 + 0x2ac) + 1);
    FUN_00054b2c(acStack_48,DAT_0001cd54);
    FUN_0004de34(*(undefined4 *)(param_1 + 0x60c),DAT_0001cd58,0);
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    snprintf(acStack_28,0x10,DAT_0001cd5c,*(undefined4 *)(param_1 + 0x2ac));
    FUN_00054b2c(acStack_28,DAT_0001cd60);
    sprintf(acStack_88,DAT_0001cd64,param_2);
    FUN_000520dc(0,DAT_0001cd44,DAT_0001cd48,DAT_0001cd68,acStack_88);
  }
  return;
}


