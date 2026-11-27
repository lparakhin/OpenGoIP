/* FUNCTION __list_add @ 08051b6b */

void __list_add(list_head *new,list_head *head)

{
  __list_insert(new,head,head->next);
  return;
}



