/* 0001d140 r5_hash */

int r5_hash(byte *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = *param_1;
  iVar2 = 0;
  if (bVar3 == 0) {
    return 0;
  }
  param_2 = param_2 + -1;
  if (param_2 == -1) {
    return 0;
  }
  do {
    uVar1 = (uint)bVar3;
    param_1 = param_1 + 1;
    bVar3 = *param_1;
    iVar2 = (iVar2 + ((int)(uVar1 << 0x18) >> 0x14) + ((int)(uVar1 << 0x18) >> 0x1c)) * 0xb;
    if (bVar3 == 0) {
      return iVar2;
    }
    param_2 = param_2 + -1;
  } while (param_2 != -1);
  return iVar2;
}


