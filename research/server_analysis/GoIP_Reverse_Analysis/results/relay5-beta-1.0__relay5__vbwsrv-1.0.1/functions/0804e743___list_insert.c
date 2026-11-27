/* FUNCTION __list_insert @ 0804e743 */

void __list_insert(list_head *new,list_head *prev,list_head *next)

{
  next->prev = new;
  new->next = next;
  new->prev = prev;
  prev->next = new;
  return;
}



