/* 00019c34 FUN_00019c34 */

undefined4 FUN_00019c34(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  if (param_2[3] != 0) {
    pvVar1 = malloc(0x80);
    param_1[3] = pvVar1;
    FUN_0002a160(pvVar1,param_2[3]);
  }
  if (param_2[4] != 0) {
    pvVar1 = malloc(0x80);
    param_1[4] = pvVar1;
    FUN_0002a160(pvVar1,param_2[4]);
  }
  if (param_2[5] != 0) {
    pvVar1 = malloc(0x80);
    param_1[5] = pvVar1;
    FUN_0002a160(pvVar1,param_2[5]);
  }
  if (param_2[6] != 0) {
    pvVar1 = malloc(0x80);
    param_1[6] = pvVar1;
    FUN_0002a160(pvVar1,param_2[6]);
  }
  if (param_2[7] != 0) {
    pvVar1 = malloc(0x20);
    param_1[7] = pvVar1;
    FUN_00019b6c(pvVar1,param_2[7]);
  }
  return 0;
}


