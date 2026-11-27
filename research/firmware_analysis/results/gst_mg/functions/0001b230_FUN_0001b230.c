/* 0001b230 FUN_0001b230 */

void FUN_0001b230(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *param_1;
  uVar1 = param_1[1];
  uVar4 = (uVar2 ^ (uVar2 >> 0x10 | uVar2 << 0x10)) >> 8 & 0xffff00ff ^ (uVar2 >> 8 | uVar2 << 0x18)
  ;
  uVar2 = (uVar1 ^ (uVar1 >> 0x10 | uVar1 << 0x10)) >> 8 & 0xffff00ff ^ (uVar1 >> 8 | uVar1 << 0x18)
  ;
  uVar1 = DAT_0001b2f4;
  if (param_4 != 0) {
    do {
      uVar3 = uVar1 + 0x61c88647;
      uVar2 = uVar2 - (uVar1 + *(int *)(param_3 + (uVar1 >> 0xb & 3) * 4) ^
                      (uVar4 << 4 ^ uVar4 >> 5) + uVar4);
      param_4 = param_4 + -1;
      uVar4 = uVar4 - (uVar3 + *(int *)(param_3 + (uVar3 & 3) * 4) ^
                      (uVar2 * 0x10 ^ uVar2 >> 5) + uVar2);
      uVar1 = uVar3;
    } while (param_4 != 0);
  }
  *param_2 = (uVar4 ^ (uVar4 >> 0x10 | uVar4 << 0x10)) >> 8 & 0xffff00ff ^
             (uVar4 >> 8 | uVar4 << 0x18);
  param_2[1] = (uVar2 ^ (uVar2 >> 0x10 | uVar2 << 0x10)) >> 8 & 0xffff00ff ^
               (uVar2 >> 8 | uVar2 << 0x18);
  return;
}


