/* FUNCTION start_timer @ 08054a95 */

int start_timer(timer *timer,int repeat)

{
  timer_entry *local_8;
  
                    /* Unresolved local var: timer_entry * entry@[???] */
  remove_timer(timer);
  if (free_entries == (timer_entry *)0x0) {
    local_8 = malloc(0x14);
    if (local_8 == (timer_entry *)0x0) {
      return -1;
    }
  }
  else {
    local_8 = free_entries;
    free_entries = free_entries->next;
  }
  local_8->timer = timer;
  local_8->repeat = repeat;
  add_timer(local_8);
  return 0;
}



