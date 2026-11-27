/* FUNCTION set_debug_level @ 080639ab */

int set_debug_level(int param_1)

{
  if (0 < param_1) {
    loglevel = param_1;
  }
  return loglevel;
}



