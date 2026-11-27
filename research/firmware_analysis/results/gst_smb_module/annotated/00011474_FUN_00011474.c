/* 00011474 FUN_00011474 */

void FUN_00011474(int param_1,void *param_2,size_t param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  void *__src;
  bool bVar3;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar1 = uVar2 + param_3 * 8;
  bVar3 = uVar1 < uVar2;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (bVar3) {
    uVar1 = *(uint *)(param_1 + 0x14);
  }
  if (bVar3) {
    *(uint *)(param_1 + 0x14) = uVar1 + 1;
  }
  uVar1 = uVar2 >> 3 & 0x3f;
  *(size_t *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if (uVar1 != 0) {
    uVar2 = 0x40 - uVar1;
    __dest = (void *)(param_1 + uVar1 + 0x18);
    if (param_3 < uVar2) goto LAB_00011540;
    memcpy(__dest,param_2,uVar2);
    FUN_000109dc(param_1,param_1 + 0x18);
    param_2 = (void *)((int)param_2 + uVar2);
    param_3 = param_3 - uVar2;
  }
  __dest = (void *)(param_1 + 0x18);
  __src = param_2;
  for (uVar1 = param_3; 0x3f < uVar1; uVar1 = uVar1 - 0x40) {
    memcpy(__dest,__src,0x40);
    FUN_000109dc(param_1,__dest);
    __src = (void *)((int)__src + 0x40);
  }
  param_2 = (void *)((int)param_2 + (param_3 & 0xffffffc0));
  param_3 = param_3 & 0x3f;
LAB_00011540:
  memcpy(__dest,param_2,param_3);
  return;
}


