/* 000452d0 ucs2_to_gb2312 */

undefined1 * ucs2_to_gb2312(ushort param_1,undefined1 *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  puVar5 = param_2;
  if (param_1 < 0x80) {
    puVar5 = param_2 + 1;
    *param_2 = (char)param_1;
  }
  sVar2 = (short)DAT_000453c0;
  if (param_1 < 0x80) {
    return puVar5;
  }
  if (DAT_000453c4 < (ushort)(param_1 + 0xb200)) {
    uVar4 = 0;
    do {
      if (CONCAT11(*(undefined1 *)(uVar4 * 2 + DAT_000453cc + 1),
                   *(undefined1 *)(uVar4 * 2 + DAT_000453cc)) == param_1) {
        sVar2 = __udivsi3(uVar4,0x5e);
        sVar3 = __umodsi3(uVar4,0x5e);
        sVar2 = (sVar2 + 0xa0) * 0x100 + sVar3 + 0xa1;
        break;
      }
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar4 < 0x5e0);
  }
  else {
    uVar1 = FUN_000451f4(param_1);
    if (uVar1 != 0xffff) {
      sVar2 = CONCAT11(*(undefined1 *)((uint)uVar1 * 2 + DAT_000453c8 + 1),
                       *(undefined1 *)((uint)uVar1 * 2 + DAT_000453c8));
    }
  }
  *puVar5 = (char)((ushort)sVar2 >> 8);
  puVar5[1] = (char)sVar2;
  return puVar5 + 2;
}


