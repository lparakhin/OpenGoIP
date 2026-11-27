/* 00013240 FUN_00013240 */

undefined4 FUN_00013240(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  
  if ((((uint)param_1 & 3) == 0) && (((uint)param_2 & 3) == 0)) {
    puVar1 = param_1;
    puVar2 = param_2;
    if (3 < param_3) {
      do {
        param_2 = puVar2 + 1;
        param_3 = param_3 - 4;
        param_1 = puVar1 + 1;
        *puVar1 = *puVar2 ^ param_4;
        puVar1 = param_1;
        puVar2 = param_2;
      } while (3 < param_3);
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      *(byte *)param_1 = (byte)*param_2 ^ (byte)param_4;
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
    return 0;
  }
  return 0xffffffff;
}


