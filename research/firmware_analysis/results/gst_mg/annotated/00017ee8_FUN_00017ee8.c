/* 00017ee8 FUN_00017ee8 */

void FUN_00017ee8(int param_1,undefined2 *param_2,short *param_3)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  uint in_r12;
  bool bVar6;
  
  if (param_1 < 0x10) {
    uVar3 = 0;
  }
  else {
    in_r12 = (param_1 >> 3) - 1U & 0xffff;
    uVar3 = (in_r12 << 0x13) >> 0x10;
  }
  if (param_1 < 0x10) {
    in_r12 = uVar3;
  }
  uVar3 = param_1 - uVar3 & 0xffff;
  bVar6 = uVar3 == 0;
  if (bVar6) {
    in_r12 = DAT_00017f6c;
  }
  uVar5 = (undefined2)in_r12;
  if (bVar6) {
    uVar3 = 7;
  }
  sVar1 = (short)uVar3;
  if (!bVar6) {
    iVar4 = uVar3 * 0x10000;
    if (uVar3 == 7 || iVar4 < 0x70000) {
      do {
        uVar2 = iVar4 << 1 | 0x10000;
        uVar3 = uVar2 >> 0x10;
        sVar1 = (short)(uVar2 >> 0x10);
        uVar2 = in_r12 - 1;
        iVar4 = uVar3 * 0x10000;
        in_r12 = uVar2 & 0xffff;
        uVar5 = (undefined2)uVar2;
      } while (uVar3 == 7 || iVar4 < 0x70000);
    }
    sVar1 = sVar1 + -8;
  }
  *param_2 = uVar5;
  *param_3 = sVar1;
  return;
}


