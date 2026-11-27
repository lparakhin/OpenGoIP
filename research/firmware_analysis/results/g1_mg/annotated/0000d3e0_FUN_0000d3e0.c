/* 0000d3e0 FUN_0000d3e0 */

undefined4 FUN_0000d3e0(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = param_2[3];
  uVar4 = param_2[2];
  uVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  param_1[2] = uVar4;
  if (iVar3 != 0) {
    pvVar1 = malloc(0x80);
    param_1[3] = pvVar1;
    FUN_0001d430(pvVar1,param_2[3]);
  }
  if (param_2[4] != 0) {
    pvVar1 = malloc(0x80);
    param_1[4] = pvVar1;
    FUN_0001d430(pvVar1,param_2[4]);
  }
  if (param_2[5] != 0) {
    pvVar1 = malloc(0x80);
    param_1[5] = pvVar1;
    FUN_0001d430(pvVar1,param_2[5]);
  }
  if (param_2[6] != 0) {
    pvVar1 = malloc(0x80);
    param_1[6] = pvVar1;
    FUN_0001d430(pvVar1,param_2[6]);
  }
  if (param_2[7] != 0) {
    pvVar1 = malloc(0x20);
    param_1[7] = pvVar1;
    FUN_0000d308(pvVar1,param_2[7]);
  }
  return 0;
}


