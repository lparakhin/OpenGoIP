/* 0000c150 FUN_0000c150 */

uint FUN_0000c150(int param_1)

{
  uint uVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = param_1 >> 3;
  if ((int)uVar2 < 0) {
    uVar2 = ~uVar2;
    uVar5 = 0x55;
  }
  else {
    uVar5 = 0xd5;
  }
  iVar4 = 0;
  psVar3 = DAT_0000c1c0;
  do {
    if ((int)uVar2 <= (int)*psVar3) {
      uVar1 = (uint)(short)iVar4;
      if (uVar1 != 8) {
        if (1 < (int)uVar1) {
          uVar2 = (int)uVar2 >> (uVar1 & 0xff);
        }
        if ((int)uVar1 < 2) {
          uVar2 = (uVar2 << 0x1b) >> 0x1c;
        }
        else {
          uVar2 = uVar2 & 0xf;
        }
        return ((uVar1 & 0xf) << 4 | uVar2) ^ uVar5;
      }
      break;
    }
    iVar4 = iVar4 + 1;
    psVar3 = psVar3 + 1;
  } while (iVar4 != 8);
  return uVar5 ^ 0x7f;
}


