/* 00040818 FUN_00040818 */

undefined4 FUN_00040818(uint *param_1)

{
  if ((*param_1 & 0xffff) == 1) {
    return 0x70;
  }
  return 0x10;
}


