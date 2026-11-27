/* FUNCTION convert_events @ 08053186 */

uint convert_events(ulong events)

{
  uint local_8;
  
                    /* Unresolved local var: uint pevents@[???] */
  local_8 = (uint)((events & 1) != 0);
  if ((events & 2) != 0) {
    local_8 = local_8 | 4;
  }
  return local_8;
}



