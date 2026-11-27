/* 0002e060 FUN_0002e060 */

int FUN_0002e060(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_4 < 1) || (uVar2 = param_1 - 0xc, uVar2 < param_2)) {
    iVar1 = 0;
  }
  else {
    *param_3 = *(undefined4 *)(param_1 + -4);
    uVar3 = *(uint *)(param_1 + -0xc);
    if (((uVar3 == 0) || (uVar3 < uVar2)) || (0x100000 < uVar3 - uVar2)) {
      iVar1 = 1;
    }
    else {
      iVar1 = 1;
      while ((uVar2 = uVar3 - 0xc, iVar1 < param_4 && (param_2 <= uVar2))) {
        iVar1 = iVar1 + 1;
        param_3 = param_3 + 1;
        *param_3 = *(undefined4 *)(uVar3 - 4);
        uVar3 = *(uint *)(uVar3 - 0xc);
        if (uVar3 == 0) {
          return iVar1;
        }
        if (uVar3 < uVar2) {
          return iVar1;
        }
        if (0x100000 < uVar3 - uVar2) {
          return iVar1;
        }
      }
    }
  }
  return iVar1;
}


