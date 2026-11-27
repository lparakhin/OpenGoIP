/* FUNCTION __list_del_init @ 0804e4e0 */

void __list_del_init(list_head *entry)

{
  __list_jion(entry->prev,entry->next);
  entry->next = entry;
  entry->prev = entry;
  return;
}



