/* 0001c764 FUN_0001c764 */

undefined4 FUN_0001c764(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_0001c7ec;
  iVar2 = *DAT_0001c7ec;
  if ((iVar2 != 0) &&
     (iVar2 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8)), 0 < iVar2)) {
    iVar2 = *piVar1;
    while ((iVar3 = *(int *)(iVar2 + 0x10), iVar3 != 0 &&
           (iVar3 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8)), 0 < iVar3))) {
      iVar2 = *(int *)(iVar2 + 0x10);
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    *(int *)(iVar2 + 0x10) = param_1;
    return 0;
  }
  *(int *)(param_1 + 0x10) = *piVar1;
  *piVar1 = param_1;
  return 0;
}


