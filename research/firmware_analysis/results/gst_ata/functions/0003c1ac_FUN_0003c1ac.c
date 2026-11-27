/* 0003c1ac FUN_0003c1ac */

int FUN_0003c1ac(int param_1)

{
  int iVar1;
  
  if ((*(char *)(*(int *)(param_1 + 0x60c) + 0x270) == '\0') &&
     ((*(int *)(param_1 + 0x2a8) == 0 || (*(int *)(*(int *)(param_1 + 0x2a8) + 4) != 0)))) {
    if ((*(int *)(param_1 + 0x298) != 0) && (*(int *)(*(int *)(param_1 + 0x298) + 0x18) == 0)) {
      return 1;
    }
    iVar1 = *(int *)(param_1 + DAT_0003c210);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 1;
}


