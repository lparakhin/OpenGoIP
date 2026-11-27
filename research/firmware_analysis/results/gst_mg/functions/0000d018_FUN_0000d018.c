/* 0000d018 FUN_0000d018 */

byte * FUN_0000d018(int param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *__n;
  byte *__dest;
  
  iVar3 = *(int *)(param_2 + 0x30);
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x28) + iVar3;
  iVar2 = FUN_0000cec8(param_1,*(undefined4 *)(param_2 + 0x24),*(int *)(param_2 + 0x28),param_4,
                       param_4);
  if ((iVar2 == 0) &&
     (iVar2 = *(int *)(param_1 + 0x14), *(int *)(param_1 + 0x14) = iVar2 + 1, iVar2 - 8U < 0x5b)) {
    return (byte *)0x0;
  }
  bVar1 = *param_3;
  param_3[1] = param_3[1] & 0x80 | 8;
  if (8 < *(int *)(param_1 + 0x14)) {
    param_3[1] = 0x88;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  param_3[5] = (byte)((uint)iVar3 >> 0x10);
  param_3[7] = (byte)iVar3;
  param_3[4] = (byte)((uint)iVar3 >> 0x18);
  param_3[6] = (byte)((uint)iVar3 >> 8);
  __dest = param_3 + ((bVar1 & 0xf) + 3) * 4;
  __n = param_3 + (param_4 - (int)__dest);
  if ((int)*(byte **)(param_2 + 0x28) <= (int)(param_3 + (param_4 - (int)__dest))) {
    __n = *(byte **)(param_2 + 0x28);
  }
  memcpy(__dest,*(void **)(param_2 + 0x24),(size_t)__n);
  return __dest + ((int)__n - (int)param_3);
}


