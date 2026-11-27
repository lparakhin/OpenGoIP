/* FUNCTION set_debug_level @ 08050adc */

int set_debug_level(int level)

{
  if (0 < level) {
    loglevel = level;
  }
  return loglevel;
}



