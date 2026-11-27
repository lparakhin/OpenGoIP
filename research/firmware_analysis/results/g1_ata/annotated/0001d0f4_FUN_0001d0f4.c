/* 0001d0f4 FUN_0001d0f4 */

int FUN_0001d0f4(int param_1)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  
  pcVar1 = (char *)FUN_0002540c(DAT_0001d248 /* "LINE%d_O_SLEEP_MODE" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_0001d24c), iVar2 != 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined4 *)(param_1 + 0x820) = uVar4;
  if ((*(int *)(param_1 + 0x820) == 0) && (*(int *)(param_1 + 0x500) == 0)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x824) = 1;
  pcVar1 = (char *)FUN_0002540c(DAT_0001d250 /* "LINE%d_OUTX_S" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *(int *)(param_1 + 0x824) = iVar2;
  }
  if (*(int *)(param_1 + 0x828) < 1) {
    *(undefined4 *)(param_1 + 0x828) = *(undefined4 *)(param_1 + 0x824);
  }
  if ((0 < *(int *)(param_1 + 0x824)) &&
     (iVar2 = *(int *)(param_1 + 0x828) + -1, *(int *)(param_1 + 0x828) = iVar2, iVar2 < 1)) {
    pcVar1 = (char *)FUN_0002540c(DAT_0001d254 /* "LINE%d_OUT_INTERVAL" */,*(int *)(param_1 + 0x2a4) + 1);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      iVar2 = 0;
    }
    else {
      iVar2 = atoi(pcVar1);
    }
    pcVar1 = (char *)FUN_0002540c(DAT_0001d258 /* "LINE%d_OUT_INTERVAL2" */,*(int *)(param_1 + 0x2a4) + 1);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      iVar5 = 0;
    }
    else {
      iVar5 = atoi(pcVar1);
    }
    if (iVar5 != 0 && iVar2 != iVar5) {
      lVar3 = random();
      iVar5 = FUN_000446dc(lVar3,iVar5 - iVar2);
      iVar2 = iVar2 + iVar5;
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      return iVar2;
    }
    return iVar2;
  }
  return 0;
}


