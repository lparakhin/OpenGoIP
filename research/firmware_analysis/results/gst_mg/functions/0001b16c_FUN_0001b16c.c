/* 0001b16c FUN_0001b16c */

void FUN_0001b16c(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *param_1;
  uVar1 = param_1[1];
  uVar2 = (uVar2 ^ (uVar2 >> 0x10 | uVar2 << 0x10)) >> 8 & 0xffff00ff ^ (uVar2 >> 8 | uVar2 << 0x18)
  ;
  uVar1 = (uVar1 ^ (uVar1 >> 0x10 | uVar1 << 0x10)) >> 8 & 0xffff00ff ^ (uVar1 >> 8 | uVar1 << 0x18)
  ;
  if (param_4 != 0) {
    uVar4 = 0;
    do {
      uVar3 = uVar4 + *(int *)(param_3 + (uVar4 & 3) * 4);
      uVar4 = uVar4 + 0x9e3779b9;
      uVar2 = uVar2 + (uVar3 ^ (uVar1 << 4 ^ uVar1 >> 5) + uVar1);
      param_4 = param_4 + -1;
      uVar1 = uVar1 + ((uVar2 * 0x10 ^ uVar2 >> 5) + uVar2 ^
                      uVar4 + *(int *)(param_3 + (uVar4 >> 0xb & 3) * 4));
    } while (param_4 != 0);
  }
  *param_2 = (uVar2 ^ (uVar2 >> 0x10 | uVar2 << 0x10)) >> 8 & 0xffff00ff ^
             (uVar2 >> 8 | uVar2 << 0x18);
  param_2[1] = (uVar1 ^ (uVar1 >> 0x10 | uVar1 << 0x10)) >> 8 & 0xffff00ff ^
               (uVar1 >> 8 | uVar1 << 0x18);
  return;
}


