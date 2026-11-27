/* FUNCTION set_debug_level @ 08052f85 */

int set_debug_level(int level)

{
  if (0 < level) {
    loglevel = level;
  }
  return loglevel;
}



