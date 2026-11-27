/* FUNCTION pend_timer @ 08054707 */

void pend_timer(timer_entry *entry)

{
  entry->next = pending_list;
  pending_list = entry;
  return;
}



