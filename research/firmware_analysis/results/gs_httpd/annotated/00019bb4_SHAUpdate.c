/* 00019bb4 SHAUpdate */

void SHAUpdate(int param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar3 = uVar2 + param_3 * 8;
  *(uint *)(param_1 + 0x14) = uVar3;
  if (uVar3 < uVar2) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  uVar2 = uVar2 >> 3 & 0x3f;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + ((int)param_3 >> 0x1d);
  if (uVar2 != 0) {
    __n = 0x40 - uVar2;
    pvVar1 = (void *)(param_1 + uVar2 + 0x1c);
    if ((int)param_3 < (int)__n) {
      memcpy(pvVar1,param_2,param_3);
      return;
    }
    memcpy(pvVar1,param_2,__n);
    param_2 = (void *)((int)param_2 + __n);
    param_3 = param_3 - __n;
    FUN_00019b5c(param_1 + 0x1c,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000186c0(param_1,param_1 + 0x1c);
  }
  for (; 0x3f < (int)param_3; param_3 = param_3 - 0x40) {
    pvVar1 = (void *)(param_1 + 0x1c);
    memcpy(pvVar1,param_2,0x40);
    param_2 = (void *)((int)param_2 + 0x40);
    FUN_00019b5c(pvVar1,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000186c0(param_1,pvVar1);
  }
  memcpy((void *)(param_1 + 0x1c),param_2,param_3);
  return;
}


