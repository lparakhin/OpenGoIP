/* 00011bd0 FUN_00011bd0 */

void FUN_00011bd0(int param_1,void *param_2,size_t param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  size_t __n;
  int iVar3;
  bool bVar4;
  
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar1 = uVar2 + param_3 * 8;
  bVar4 = uVar1 < uVar2;
  *(uint *)(param_1 + 0x14) = uVar1;
  if (bVar4) {
    uVar1 = *(uint *)(param_1 + 0x18);
  }
  if (bVar4) {
    *(uint *)(param_1 + 0x18) = uVar1 + 1;
  }
  uVar1 = uVar2 >> 3 & 0x3f;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + ((int)param_3 >> 0x1d);
  if (uVar1 != 0) {
    iVar3 = param_1 + 0x1c;
    __dest = (void *)(iVar3 + uVar1);
    __n = 0x40 - uVar1;
    if ((int)param_3 < (int)__n) goto LAB_00011ca0;
    memcpy(__dest,param_2,__n);
    FUN_00011b90(iVar3,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000108dc(param_1,iVar3);
    param_2 = (void *)((int)param_2 + __n);
    param_3 = param_3 - __n;
  }
  __dest = (void *)(param_1 + 0x1c);
  for (; 0x3f < (int)param_3; param_3 = param_3 - 0x40) {
    memcpy(__dest,param_2,0x40);
    FUN_00011b90(__dest,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000108dc(param_1,__dest);
    param_2 = (void *)((int)param_2 + 0x40);
  }
LAB_00011ca0:
  memcpy(__dest,param_2,param_3);
  return;
}


