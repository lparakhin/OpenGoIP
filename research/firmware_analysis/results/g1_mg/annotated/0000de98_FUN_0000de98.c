/* 0000de98 FUN_0000de98 */

undefined4 * FUN_0000de98(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[1] = param_1;
    *(char *)((int)puVar1 + 0x13) = (char)((uint)param_2 >> 8);
    *(char *)((int)puVar1 + 0x12) = (char)param_2;
    *puVar1 = DAT_0000def4;
  }
  return puVar1;
}


