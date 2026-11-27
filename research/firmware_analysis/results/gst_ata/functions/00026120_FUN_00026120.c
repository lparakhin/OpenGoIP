/* 00026120 FUN_00026120 */

bool FUN_00026120(uint param_1,uint param_2)

{
  if (param_1 < param_2) {
    param_1 = -param_1;
  }
  else {
    param_1 = ~param_1;
  }
  return *DAT_00026150 < (int)(param_2 + param_1 & 0xffff);
}


