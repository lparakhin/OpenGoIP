/* 000101d0 FUN_000101d0 */

undefined4 FUN_000101d0(uint *param_1)

{
  if ((*param_1 & 0xffff) == 1) {
    return 0x70;
  }
  return 0x10;
}


