/* 0002557c FUN_0002557c */

int FUN_0002557c(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + *(int *)(param_1 + DAT_000255d0) * 0x20c) != 0) {
    iVar1 = *(int *)(param_1 + (*(int *)(param_1 + DAT_000255d0) * 0x83 +
                               *(int *)(param_1 + DAT_000255d4)) * 4 + 0xc);
    if (iVar1 != 0) {
      *(int *)(param_1 + DAT_000255d4) = *(int *)(param_1 + DAT_000255d4) + 1;
    }
    return iVar1;
  }
  return 0;
}


