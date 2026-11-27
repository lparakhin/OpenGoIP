/* 000453c0 FUN_000453c0 */

void FUN_000453c0(int *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_138 [256];
  char acStack_38 [32];
  
  if (param_1 != (int *)0x0) {
    thunk_FUN_00054f38(param_1[2]);
    iVar4 = *param_1;
    pcVar1 = (char *)FUN_00031390(DAT_0004548c /* "L%d_SIM_STRP_NUM" */,*(int *)(iVar4 + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      snprintf(acStack_38,0x20,DAT_00045490);
      uVar2 = FUN_00031390(DAT_00045494 /* "L%d_SIM_ID" */,*(int *)(iVar4 + 0x2ac) + 1);
      uVar3 = FUN_00058548(param_1[6],0x3c);
      snprintf(acStack_138,0x100,DAT_00045498 /* "%s have %d minutes to be expired!" */,uVar2,uVar3);
      iVar4 = *(int *)(iVar4 + 0x60c);
      FUN_0003202c(*(undefined4 *)(iVar4 + 0x10c),DAT_0004549c /* "SMS" */);
      (**(code **)(iVar4 + 0x980))(iVar4,acStack_38,acStack_138,0,0);
      param_1[8] = 1;
    }
  }
  return;
}


