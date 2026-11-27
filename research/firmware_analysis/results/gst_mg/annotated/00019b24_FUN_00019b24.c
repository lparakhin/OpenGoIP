/* 00019b24 FUN_00019b24 */

int FUN_00019b24(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    iVar4 = 0xf;
    uVar3 = 0;
    uVar5 = param_1;
    do {
      uVar1 = uVar5 * 2;
      iVar2 = uVar5 * -2;
      param_1 = (uVar3 << 0x11) >> 0x10;
      uVar5 = uVar1;
      if (param_2 == uVar1 || (int)(param_2 + iVar2) < 0 != SBORROW4(param_2,uVar1)) {
        uVar5 = uVar1 - param_2;
        param_1 = param_1 + 1 & 0xffff;
      }
      iVar4 = iVar4 + -1;
      uVar3 = param_1;
    } while (iVar4 != 0);
  }
  return (int)(short)param_1;
}


