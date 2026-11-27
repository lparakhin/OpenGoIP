/* 00011b90 FUN_00011b90 */

void FUN_00011b90(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 == 1) {
    return;
  }
  for (param_2 = param_2 >> 2; param_2 != 0; param_2 = param_2 - 1) {
    uVar1 = (*param_1 & 0xff00ff) << 8 | (*param_1 & 0xff00ffff) >> 8;
    *param_1 = uVar1 >> 0x10 | uVar1 << 0x10;
    param_1 = param_1 + 1;
  }
  return;
}


