/* FUNCTION __list_insert @ 08051b8e */

void __list_insert(list_head *new,list_head *prev,list_head *next)

{
  next->prev = new;
  new->next = next;
  new->prev = prev;
  prev->next = new;
  return;
}



