/* 0003b3a4 FUN_0003b3a4 */

uint FUN_0003b3a4(uint param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = ((param_1 << 0x10) >> 0x18) - 0x4e & 0xffff;
  uVar2 = (param_1 & 0xff) >> 6;
  iVar1 = (uVar2 + uVar5 * 4) * 2;
  uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar1 + DAT_0003b470 + 1),
                         *(undefined1 *)(iVar1 + DAT_0003b470));
  pbVar3 = (byte *)(uVar2 * 8 + uVar5 * 0x20 + DAT_0003b474);
  for (param_1 = param_1 & 0x3f; 7 < param_1; param_1 = param_1 - 8 & 0xffff) {
    uVar4 = uVar4 + *(byte *)(DAT_0003b478 + (uint)*pbVar3) & 0xffff;
    pbVar3 = pbVar3 + 1;
  }
  uVar5 = (uint)*pbVar3;
  if (((int)uVar5 >> (param_1 & 0xff) & 1U) != 0) {
    if (param_1 != 0) {
      do {
        if ((uVar5 & 1) != 0) {
          uVar4 = uVar4 + 1 & 0xffff;
        }
        param_1 = param_1 - 1 & 0xffff;
        uVar5 = uVar5 >> 1;
      } while (param_1 != 0);
      return uVar4;
    }
    return uVar4;
  }
  return DAT_0003b47c;
}


