/* 000260e8 get_out_interval */

int get_out_interval(int param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x80c) == -1) {
    pcVar1 = (char *)get_syscfg(DAT_00026248 /* LINE%d_O_SLEEP_MODE */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_0002624c), iVar2 != 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    *(undefined4 *)(param_1 + 0x80c) = uVar6;
  }
  if ((*(int *)(param_1 + 0x80c) == 0) && (*(int *)(param_1 + 0x50c) == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x810) == -1) {
    *(undefined4 *)(param_1 + 0x810) = 1;
    pcVar1 = (char *)get_syscfg(DAT_00026250 /* LINE%d_OUTX_S */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
      iVar2 = atoi(pcVar1);
      *(int *)(param_1 + 0x810) = iVar2;
    }
    *(undefined4 *)(param_1 + 0x814) = *(undefined4 *)(param_1 + 0x810);
  }
  if ((0 < *(int *)(param_1 + 0x810)) &&
     (iVar2 = *(int *)(param_1 + 0x814) + -1, *(int *)(param_1 + 0x814) = iVar2, iVar2 < 1)) {
    *(int *)(param_1 + 0x814) = *(int *)(param_1 + 0x810);
    pcVar1 = (char *)get_syscfg(DAT_00026254 /* LINE%d_OUT_INTERVAL */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
      iVar2 = atoi(pcVar1);
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar2 - 1U < 10) {
        lVar4 = random();
        iVar5 = 10;
      }
      else {
        if (iVar2 < 0xb) {
          return iVar2;
        }
        lVar4 = random();
        iVar5 = iVar2;
      }
      iVar5 = __modsi3(lVar4,iVar5);
      return iVar2 + iVar5;
    }
    return 0;
  }
  return 0;
}


