/* 0000cec0 FUN_0000cec0 */

int FUN_0000cec0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0000ce9c(&stack0xffffffdc + param_2 * -4);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      iVar2 = FUN_0000ccb8(*(undefined4 *)(&stack0xffffffdc + iVar3 * 4 + param_2 * -4));
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + iVar3 * 4) = DAT_0000cf2c /* "????" */;
      }
      else {
        *(int *)(param_1 + iVar3 * 4) = iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar1;
}


