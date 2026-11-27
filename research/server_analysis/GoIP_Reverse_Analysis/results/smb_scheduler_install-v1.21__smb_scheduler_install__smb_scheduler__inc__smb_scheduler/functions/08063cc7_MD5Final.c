/* FUNCTION MD5Final @ 08063cc7 */

void MD5Final(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  puVar4 = (undefined1 *)((int)param_2 + uVar1 + 0x18);
  *puVar4 = 0x80;
  puVar4 = puVar4 + 1;
  iVar2 = -uVar1;
  uVar1 = iVar2 + 0x3f;
  if (uVar1 < 8) {
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    MD5Transform(param_2,param_2 + 6);
    puVar3 = param_2 + 6;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    for (iVar2 = iVar2 + 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  MD5Transform(param_2,param_2 + 6);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *param_2 = 0;
  return;
}



