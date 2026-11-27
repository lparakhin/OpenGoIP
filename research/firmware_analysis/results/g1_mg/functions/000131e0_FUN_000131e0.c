/* 000131e0 FUN_000131e0 */

void FUN_000131e0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = (uint)param_1 & 3;
  while (uVar1 != 0) {
    *(byte *)param_1 = (byte)*param_1 ^ (byte)param_3;
    param_2 = param_2 - 1;
    uVar1 = (uint)((int)param_1 + 1) & 3;
    param_1 = (uint *)((int)param_1 + 1);
  }
  for (; 3 < param_2; param_2 = param_2 - 4) {
    *param_1 = *param_1 ^ param_3;
    param_1 = param_1 + 1;
  }
  if (param_2 == 0) {
    return;
  }
  do {
    param_2 = param_2 - 1;
    *(byte *)param_1 = (byte)*param_1 ^ (byte)param_3;
    param_1 = (uint *)((int)param_1 + 1);
  } while (param_2 != 0);
  return;
}


