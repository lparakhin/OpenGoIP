/* 0004fa04 FUN_0004fa04 */

uint FUN_0004fa04(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  uVar3 = (param_1 & 0xff) << 0x10;
  uVar2 = uVar3 >> 0x16;
  uVar1 = (param_1 >> 8) - 0x4e & 0xffff;
  uVar3 = uVar3 & 0x3f0000;
  pbVar6 = (byte *)(DAT_0004fad0 + 0x290 + uVar1 * 0x20 + uVar2 * 8);
  uVar1 = (uint)*(ushort *)(DAT_0004fad0 + (uVar2 + uVar1 * 4) * 2);
  uVar4 = uVar3 >> 0x10;
  pbVar5 = pbVar6;
  for (uVar2 = uVar4; 7 < uVar2; uVar2 = uVar2 - 8 & 0xffff) {
    uVar1 = uVar1 + *(byte *)(DAT_0004fad0 + (uint)*pbVar5 + 0xcd0) & 0xffff;
    pbVar5 = pbVar5 + 1;
  }
  uVar4 = uVar4 & 7;
  uVar3 = (uint)pbVar6[uVar3 >> 0x13];
  if (((int)uVar3 >> uVar4 & 1U) != 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1 & 0xffff) {
      bVar7 = (uVar3 & 1) != 0;
      if (bVar7) {
        uVar1 = uVar1 + 1;
      }
      if (bVar7) {
        uVar1 = uVar1 & 0xffff;
      }
      uVar3 = uVar3 >> 1;
    }
    return uVar1;
  }
  return DAT_0004fad4;
}


