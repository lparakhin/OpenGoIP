/* FUNCTION insert_timer_in_timeout_check @ 080544d1 */

int insert_timer_in_timeout_check(timer_entry *entry)

{
  int iVar1;
  timer_entry *local_8;
  
                    /* Unresolved local var: timer_entry * ep@[???] */
  if ((timer_list == (timer_entry *)0x0) ||
     (iVar1 = tvcmp(entry->timeout,timer_list->timeout), iVar1 < 1)) {
    entry->next = timer_list;
    timer_list = entry;
    return 0;
  }
  local_8 = timer_list;
  while ((local_8->next != (timer_entry *)0x0 &&
         (iVar1 = tvcmp(entry->timeout,local_8->next->timeout), 0 < iVar1))) {
    local_8 = local_8->next;
  }
  entry->next = local_8->next;
  local_8->next = entry;
  return 0;
}



