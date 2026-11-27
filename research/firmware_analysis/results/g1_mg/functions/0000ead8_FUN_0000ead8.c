/* 0000ead8 FUN_0000ead8 */

void FUN_0000ead8(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  uVar2 = *param_1;
  uVar4 = param_1[1];
  uVar3 = (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  uVar4 = (uVar4 & 0xff0000) >> 8 | uVar4 >> 0x18 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  iVar5 = param_4 + -1;
  uVar2 = DAT_0000ebc0;
  if (param_4 != 0) {
    do {
      uVar1 = uVar2 + *(int *)(param_3 + (uVar2 >> 0xb & 3) * 4);
      uVar2 = uVar2 + 0x61c88647;
      uVar4 = uVar4 - ((uVar3 >> 5 ^ uVar3 << 4) + uVar3 ^ uVar1);
      bVar6 = iVar5 != 0;
      uVar3 = uVar3 - ((uVar4 >> 5 ^ uVar4 * 0x10) + uVar4 ^
                      uVar2 + *(int *)(param_3 + (uVar2 & 3) * 4));
      iVar5 = iVar5 + -1;
    } while (bVar6);
  }
  *param_2 = (uVar3 & 0xff0000) >> 8 | uVar3 >> 0x18 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  param_2[1] = (uVar4 & 0xff0000) >> 8 | uVar4 >> 0x18 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  return;
}


