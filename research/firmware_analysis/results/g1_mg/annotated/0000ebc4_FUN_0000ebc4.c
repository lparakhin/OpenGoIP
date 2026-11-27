/* 0000ebc4 FUN_0000ebc4 */

undefined4 FUN_0000ebc4(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((param_2 & 7) != 0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    do {
      iVar1 = param_1 + uVar3;
      iVar2 = param_3 + uVar3;
      uVar3 = uVar3 + 8;
      FUN_0000e9ec(iVar1,iVar2,DAT_0000ec18);
    } while (uVar3 < param_2);
  }
  return 0;
}


