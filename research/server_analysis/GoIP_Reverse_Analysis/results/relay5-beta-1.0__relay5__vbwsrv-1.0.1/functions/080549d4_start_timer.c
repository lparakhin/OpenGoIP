/* FUNCTION start_timer @ 080549d4 */

int start_timer(timer_conflict *timer,int repeat)

{
  timer_entry *entry;
  int local_18;
  
                    /* Unresolved local var: timer_entry * entry@[???] */
  remove_timer(timer);
  entry = malloc(0x14);
  if (entry == (timer_entry *)0x0) {
    local_18 = -1;
  }
  else {
    entry->timer = timer;
    entry->repeat = repeat;
    local_18 = add_timer(entry);
  }
  return local_18;
}



