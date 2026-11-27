/* 0000d320 FUN_0000d320 */

undefined4 FUN_0000d320(int param_1,short *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (0 < param_3 / 2) {
    iVar2 = 0;
    do {
      uVar1 = (uint)*param_2;
      iVar2 = iVar2 + 1;
      if ((int)uVar1 < 0) {
        uVar1 = -uVar1;
      }
      if (*(uint *)(param_1 + 0x10) < uVar1) {
        return 1;
      }
      param_2 = param_2 + 1;
    } while (iVar2 < param_3 / 2);
  }
  return 0;
}


