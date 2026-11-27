/* 00056428 FUN_00056428 */

void FUN_00056428(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)FUN_00031390(DAT_00056514 /* "L%d_GROUP_MODE" */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_00056518 /* "CLI" */), iVar2 != 0)) {
    iVar2 = *(int *)(param_1 + 0x614);
    if (iVar2 == 0) goto LAB_000564b0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x614);
    if (iVar2 == 0) {
      uVar3 = FUN_00056278(param_1);
      *(undefined4 *)(param_1 + 0x614) = uVar3;
      return;
    }
    pcVar1 = (char *)FUN_00031390(DAT_0005651c /* "L%d_GSM_NUMBER" */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      if (*(void **)(iVar2 + 0x210) != (void *)0x0) {
        free(*(void **)(iVar2 + 0x210));
      }
      pcVar1 = strdup(pcVar1);
      *(char **)(iVar2 + 0x210) = pcVar1;
      pcVar1 = (char *)FUN_00031390(DAT_00056520 /* "L%d_GROUP_SVR" */,*(int *)(param_1 + 0x2ac) + 1);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        FUN_00055f68(iVar2);
        return;
      }
      FUN_00055dac(iVar2);
      return;
    }
    iVar2 = *(int *)(param_1 + 0x614);
  }
  FUN_00056204(iVar2);
LAB_000564b0:
  *(undefined4 *)(param_1 + 0x614) = 0;
  return;
}


