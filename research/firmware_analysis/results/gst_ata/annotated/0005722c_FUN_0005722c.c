/* 0005722c FUN_0005722c */

void FUN_0005722c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  
  pcVar1 = (char *)FUN_00031390(DAT_000572ec /* "L%d_GROUP_MODE" */,*(int *)(param_1 + 0x2ac) + 1,param_3,param_4,param_4);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_000572f0 /* "SVR" */), iVar2 == 0)) {
    iVar2 = *(int *)(param_1 + 0x610);
    if (iVar2 == 0) {
      uVar3 = FUN_000570ac(*(undefined4 *)(param_1 + 0x60c),*(undefined4 *)(param_1 + 0x2ac));
      *(undefined4 *)(param_1 + 0x610) = uVar3;
      return;
    }
    uVar3 = extraout_r2;
    if (*(void **)(iVar2 + 0x214) != (void *)0x0) {
      free(*(void **)(iVar2 + 0x214));
      uVar3 = extraout_r2_00;
    }
    *(undefined4 *)(iVar2 + 0x214) = 0;
    pcVar1 = (char *)FUN_00031390(DAT_000572f4 /* "L%d_GSM_NUMBER" */,*(int *)(param_1 + 0x2ac) + 1,uVar3,0,param_4);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      pcVar1 = strdup(pcVar1);
      *(char **)(iVar2 + 0x214) = pcVar1;
    }
    uVar3 = FUN_000581fc(iVar2);
    *(undefined4 *)(iVar2 + 0x230) = uVar3;
    return;
  }
  if (*(int *)(param_1 + 0x610) != 0) {
    FUN_00056ffc();
  }
  *(undefined4 *)(param_1 + 0x610) = 0;
  return;
}


