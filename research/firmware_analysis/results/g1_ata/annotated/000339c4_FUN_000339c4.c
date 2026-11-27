/* 000339c4 FUN_000339c4 */

void FUN_000339c4(int *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_138 [256];
  char acStack_38 [32];
  
  if (param_1 != (int *)0x0) {
    thunk_FUN_0004137c(param_1[2]);
    iVar4 = *param_1;
    pcVar1 = (char *)FUN_0002540c(DAT_00033a80 /* "L%d_SIM_STRP_NUM" */,*(int *)(iVar4 + 0x2a4) + 1);
    if (pcVar1 != (char *)0x0) {
      if (*pcVar1 != '\0') {
        snprintf(acStack_38,0x20,DAT_00033a84,pcVar1);
        uVar2 = FUN_0002540c(DAT_00033a88 /* "L%d_SIM_ID" */,*(int *)(iVar4 + 0x2a4) + 1);
        uVar3 = FUN_0004456c(param_1[6],0x3c);
        snprintf(acStack_138,0x100,DAT_00033a8c /* "%s have %d minutes to be expired!" */,uVar2,uVar3);
        FUN_0000ae80(*(undefined4 *)(iVar4 + 0x5c4),acStack_38,acStack_138);
        param_1[8] = 1;
      }
    }
  }
  return;
}


