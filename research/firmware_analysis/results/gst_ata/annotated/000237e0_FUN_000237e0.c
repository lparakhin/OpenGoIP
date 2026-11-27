/* 000237e0 FUN_000237e0 */

undefined4 FUN_000237e0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < *(int *)(param_1 + 4) && -1 < param_2) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 4); iVar1 = iVar1 + 1) {
      if (iVar1 == param_2) {
        *param_3 = *(undefined4 *)(iVar2 + 4);
        return 0;
      }
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  return 0xffffffff;
}


