/* 0000c744 FUN_0000c744 */

undefined4 FUN_0000c744(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x8c);
  iVar3 = 0;
  if (0 < *piVar1) {
    do {
      piVar2 = (int *)(param_1 + 0x5c);
      param_1 = param_1 + 4;
      iVar3 = iVar3 + 1;
      if (param_2 == *piVar2) {
        return 1;
      }
    } while (iVar3 < *piVar1);
  }
  return 0;
}


