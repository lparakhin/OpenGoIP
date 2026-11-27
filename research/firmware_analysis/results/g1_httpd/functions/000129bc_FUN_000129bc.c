/* 000129bc FUN_000129bc */

void FUN_000129bc(uint *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 1) {
    return;
  }
  iVar1 = (param_2 >> 2) - 1;
  if (iVar1 != -1) {
    do {
      uVar2 = (*param_1 & 0xff00ff) << 8 | (*param_1 & 0xff00ffff) >> 8;
      iVar1 = iVar1 + -1;
      *param_1 = uVar2 >> 0x10 | uVar2 << 0x10;
      param_1 = param_1 + 1;
    } while (iVar1 != -1);
    return;
  }
  return;
}


