/* 0001d708 FUN_0001d708 */

bool FUN_0001d708(uint *param_1,int param_2)

{
  if ((*param_1 & 0xffff) != 2) {
    return false;
  }
  return 0xe < param_2 - 1U;
}


