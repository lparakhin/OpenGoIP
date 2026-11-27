/* 0000a978 FUN_0000a978 */

undefined4 FUN_0000a978(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  
  if (((*param_2 & 1) != 0) && (*(int *)(param_1 + 0x54) < 0)) {
    return 0xffffffff;
  }
  if (((*param_2 & 2) != 0) && (*(int *)(param_1 + 0x58) < 0)) {
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)malloc(4);
  *puVar1 = 0;
  param_2[2] = (uint)puVar1;
  param_2[1] = param_1;
  return 0;
}


