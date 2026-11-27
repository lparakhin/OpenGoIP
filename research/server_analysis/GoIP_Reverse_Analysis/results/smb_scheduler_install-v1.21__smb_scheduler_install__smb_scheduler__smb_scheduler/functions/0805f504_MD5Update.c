/* FUNCTION MD5Update @ 0805f504 */

void MD5Update(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  void *__dest;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = param_3 * 8 + uVar1;
  if (*(uint *)(param_1 + 0x10) < uVar1) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = (param_3 >> 0x1d) + *(int *)(param_1 + 0x14);
  uVar1 = uVar1 >> 3 & 0x3f;
  if (uVar1 != 0) {
    __dest = (void *)(uVar1 + param_1 + 0x18);
    uVar1 = 0x40 - uVar1;
    if (param_3 < uVar1) {
      memcpy(__dest,param_2,param_3);
      return;
    }
    memcpy(__dest,param_2,uVar1);
    MD5Transform(param_1,param_1 + 0x18);
    param_2 = (void *)((int)param_2 + uVar1);
    param_3 = param_3 - uVar1;
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    memcpy((void *)(param_1 + 0x18),param_2,0x40);
    MD5Transform(param_1,param_1 + 0x18);
    param_2 = (void *)((int)param_2 + 0x40);
  }
  memcpy((void *)(param_1 + 0x18),param_2,param_3);
  return;
}



