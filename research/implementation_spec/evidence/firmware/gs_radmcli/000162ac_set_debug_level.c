/* 000162ac set_debug_level */

int set_debug_level(int param_1)

{
  if (0 < param_1) {
    *DAT_000162e8 = param_1;
  }
  return *DAT_000162e8;
}


