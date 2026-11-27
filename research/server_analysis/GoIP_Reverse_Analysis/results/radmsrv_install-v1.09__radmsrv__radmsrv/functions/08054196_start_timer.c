/* FUNCTION start_timer @ 08054196 */

int start_timer(timer *timer,int repeat)

{
  timer_entry *entry;
  
                    /* Unresolved local var: timer_entry * entry@[???] */
  remove_timer(timer);
  if (free_entries == (timer_entry *)0x0) {
    entry = malloc(0x14);
    if (entry == (timer_entry *)0x0) {
      return -1;
    }
  }
  else {
    entry = free_entries;
    free_entries = free_entries->next;
  }
  entry->timer = timer;
  entry->repeat = repeat;
  add_timer(entry);
  return 0;
}



