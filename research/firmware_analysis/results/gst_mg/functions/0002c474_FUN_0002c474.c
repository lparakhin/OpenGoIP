/* 0002c474 FUN_0002c474 */

void FUN_0002c474(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_0002c51c;
  iVar4 = *DAT_0002c51c;
  if (iVar4 != 0) {
    iVar2 = *(int *)(param_1 + 8) - *(int *)(iVar4 + 8);
    if (-1 < ((int)((longlong)DAT_0002c520 * (longlong)iVar2 >> 0x26) - (iVar2 >> 0x1f)) +
             (*(int *)(param_1 + 4) - *(int *)(iVar4 + 4)) * 1000) {
      do {
        iVar2 = iVar4;
        iVar4 = *(int *)(iVar2 + 0x10);
        if (iVar4 == 0) break;
        iVar3 = *(int *)(param_1 + 8) - *(int *)(iVar4 + 8);
      } while (-1 < ((int)((longlong)DAT_0002c520 * (longlong)iVar3 >> 0x26) - (iVar3 >> 0x1f)) +
                    (*(int *)(param_1 + 4) - *(int *)(iVar4 + 4)) * 1000);
      *(int *)(param_1 + 0x10) = iVar4;
      *(int *)(iVar2 + 0x10) = param_1;
      return;
    }
  }
  *(int *)(param_1 + 0x10) = iVar4;
  *piVar1 = param_1;
  return;
}


