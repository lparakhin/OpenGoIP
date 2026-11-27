/* 000181a8 set_debug_level */

int set_debug_level(int param_1)

{
  if (0 < param_1) {
    *DAT_000181cc = param_1;
  }
  return *DAT_000181cc;
}


