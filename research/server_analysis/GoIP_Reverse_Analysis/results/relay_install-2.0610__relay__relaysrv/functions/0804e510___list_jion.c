/* FUNCTION __list_jion @ 0804e510 */

void __list_jion(list_head *prev,list_head *next)

{
  next->prev = prev;
  prev->next = next;
  return;
}



