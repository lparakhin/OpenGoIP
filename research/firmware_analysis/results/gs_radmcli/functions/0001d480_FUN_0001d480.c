/* 0001d480 FUN_0001d480 */

int FUN_0001d480(uint param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0xc;
  for (local_14 = param_1 >> 0xc; local_14 != 0; local_14 = local_14 >> 1) {
    local_18 = local_18 + 1;
  }
  return 1 << (local_18 & 0xff);
}


