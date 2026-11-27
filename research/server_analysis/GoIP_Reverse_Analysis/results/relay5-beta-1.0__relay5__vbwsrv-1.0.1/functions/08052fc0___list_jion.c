/* FUNCTION __list_jion @ 08052fc0 */

void __list_jion(list_head *prev,list_head *next)

{
  next->prev = prev;
  prev->next = next;
  return;
}



