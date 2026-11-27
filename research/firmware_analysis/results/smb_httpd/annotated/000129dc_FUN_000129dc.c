/* 000129dc FUN_000129dc */

void FUN_000129dc(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  size_t __n;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar3 = uVar1 + param_3 * 8;
  *(uint *)(param_1 + 0x14) = uVar3;
  if (uVar3 < uVar1) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  uVar1 = uVar1 >> 3 & 0x3f;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + ((int)param_3 >> 0x1d);
  if (uVar1 != 0) {
    __n = 0x40 - uVar1;
    pvVar2 = (void *)(param_1 + uVar1 + 0x1c);
    if ((int)param_3 < (int)__n) goto LAB_00012ab8;
    memcpy(pvVar2,param_2,__n);
    FUN_00012990(param_1 + 0x1c,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000114e4(param_1,param_1 + 0x1c);
    param_3 = param_3 - __n;
    param_2 = (void *)((int)param_2 + __n);
  }
  for (; 0x3f < (int)param_3; param_3 = param_3 - 0x40) {
    pvVar2 = (void *)(param_1 + 0x1c);
    memcpy(pvVar2,param_2,0x40);
    FUN_00012990(pvVar2,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000114e4(param_1,pvVar2);
    param_2 = (void *)((int)param_2 + 0x40);
  }
  pvVar2 = (void *)(param_1 + 0x1c);
LAB_00012ab8:
  memcpy(pvVar2,param_2,param_3);
  return;
}


