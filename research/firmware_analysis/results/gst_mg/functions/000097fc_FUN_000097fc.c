/* 000097fc FUN_000097fc */

undefined4 FUN_000097fc(int param_1,int param_2,byte param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  byte bVar2;
  
  if ((param_2 < *(int *)(param_1 + 0x24)) &&
     (puVar1 = *(uint **)(*(int *)(param_1 + 0x28) + param_2 * 4), puVar1 != (uint *)0x0)) {
    bVar2 = param_3 & 1;
    if ((bool)bVar2 != false) {
      if ((*puVar1 & 1) == 0) {
        return 0xffffffff;
      }
      bVar2 = param_5 != 0;
      puVar1[3] = param_4;
      puVar1[4] = param_5;
    }
    if ((param_3 & 4) != 0) {
      if ((*puVar1 & 2) == 0) {
        return 0xffffffff;
      }
      puVar1[5] = param_4;
      puVar1[6] = param_5;
      if (param_5 != 0) {
        bVar2 = bVar2 | 4;
      }
    }
    (**(code **)(param_1 + 0x40))(param_1,puVar1,bVar2);
    return 0;
  }
  return 0xffffffff;
}


