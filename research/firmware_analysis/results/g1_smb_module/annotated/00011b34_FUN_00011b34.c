/* 00011b34 FUN_00011b34 */

void FUN_00011b34(int param_1,void *param_2,uint param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar1 = uVar2 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (uVar1 < uVar2) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  uVar1 = uVar2 >> 3 & 0x3f;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if (uVar1 != 0) {
    uVar2 = 0x40 - uVar1;
    __dest = (void *)(param_1 + uVar1 + 0x18);
    if (param_3 < uVar2) goto LAB_00011bec;
    memcpy(__dest,param_2,uVar2);
    FUN_00011ca0(param_1,param_1 + 0x18);
    param_3 = param_3 - uVar2;
    param_2 = (void *)((int)param_2 + uVar2);
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    memcpy((void *)(param_1 + 0x18),param_2,0x40);
    FUN_00011ca0(param_1,(void *)(param_1 + 0x18));
    param_2 = (void *)((int)param_2 + 0x40);
  }
  __dest = (void *)(param_1 + 0x18);
LAB_00011bec:
  memcpy(__dest,param_2,param_3);
  return;
}


