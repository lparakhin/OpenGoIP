/* FUNCTION __list_del @ 08051ce3 */

void __list_del(list_head *entry)

{
  __list_jion(entry->prev,entry->next);
  entry->prev = (list_head *)0x0;
  entry->next = (list_head *)0x0;
  return;
}



