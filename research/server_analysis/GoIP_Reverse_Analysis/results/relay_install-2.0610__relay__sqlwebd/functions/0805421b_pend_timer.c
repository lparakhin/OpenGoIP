/* FUNCTION pend_timer @ 0805421b */

void pend_timer(timer_entry *entry)

{
  entry->next = pending_list;
  pending_list = entry;
  return;
}



