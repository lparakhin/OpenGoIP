/* 000282b8 FUN_000282b8 */

void FUN_000282b8(int param_1,void *param_2,uint param_3)

{
  void *__dest;
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *__src;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar1 = uVar3 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (uVar1 < uVar3) {
    iVar2 = *(int *)(param_1 + 0x14) + 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  uVar1 = uVar3 >> 3 & 0x3f;
  *(uint *)(param_1 + 0x14) = iVar2 + (param_3 >> 0x1d);
  if (uVar1 != 0) {
    uVar3 = 0x40 - uVar1;
    __dest = (void *)(param_1 + uVar1 + 0x18);
    if (param_3 < uVar3) goto LAB_00028384;
    memcpy(__dest,param_2,uVar3);
    FUN_000277f4(param_1,param_1 + 0x18);
    param_2 = (void *)((int)param_2 + uVar3);
    param_3 = param_3 - uVar3;
  }
  __dest = (void *)(param_1 + 0x18);
  __src = param_2;
  uVar1 = param_3;
  if (0x3f < param_3) {
    do {
      memcpy(__dest,__src,0x40);
      uVar1 = uVar1 - 0x40;
      FUN_000277f4(param_1,__dest);
      __src = (void *)((int)__src + 0x40);
    } while (0x3f < uVar1);
    param_2 = (void *)((int)param_2 + (param_3 - 0x40 & 0xffffffc0) + 0x40);
    param_3 = param_3 - 0x40 & 0x3f;
  }
LAB_00028384:
  memcpy(__dest,param_2,param_3);
  return;
}


