/* 0001a798 FUN_0001a798 */

void FUN_0001a798(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  void *unaff_r7;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar1 = uVar2 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (uVar1 < uVar2) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  uVar1 = uVar2 >> 3 & 0x3f;
  if (uVar1 == 0) {
    unaff_r7 = (void *)(param_1 + 0x18);
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if (uVar1 != 0) {
    uVar2 = 0x40 - uVar1;
    unaff_r7 = (void *)(param_1 + uVar1 + 0x18);
    if (param_3 < uVar2) goto LAB_0001a7f4;
    memcpy(unaff_r7,param_2,uVar2);
    FUN_0001a948(param_1,(void *)(param_1 + 0x18));
    param_3 = param_3 - uVar2;
    param_2 = (void *)((int)param_2 + uVar2);
    unaff_r7 = (void *)(param_1 + 0x18);
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    memcpy(unaff_r7,param_2,0x40);
    FUN_0001a948(param_1,unaff_r7);
    param_2 = (void *)((int)param_2 + 0x40);
  }
LAB_0001a7f4:
  memcpy(unaff_r7,param_2,param_3);
  return;
}


