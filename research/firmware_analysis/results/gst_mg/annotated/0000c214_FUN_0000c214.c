/* 0000c214 FUN_0000c214 */

uint FUN_0000c214(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  
  param_1 = param_1 >> 2;
  if (param_1 < 0) {
    param_1 = -param_1;
    uVar4 = 0x7f;
  }
  else {
    uVar4 = 0xff;
  }
  if (DAT_0000c294 <= param_1) {
    param_1 = DAT_0000c294;
  }
  iVar1 = (param_1 + 0x21) * 0x10000 >> 0x10;
  iVar3 = 0;
  psVar2 = DAT_0000c298;
  do {
    if (iVar1 <= *psVar2) {
      return ((iVar1 >> (((iVar3 << 0x10) >> 0x10) + 1U & 0xff) & 0xfU |
              (uint)(iVar3 << 0x10) >> 0xc) ^ uVar4) & 0xff;
    }
    iVar3 = iVar3 + 1;
    psVar2 = psVar2 + 1;
  } while (iVar3 != 8);
  return uVar4 ^ 0x7f;
}


