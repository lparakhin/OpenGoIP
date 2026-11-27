/* FUNCTION __list_add_tail @ 0804e0d7 */

void __list_add_tail(list_head *new,list_head *head)

{
  __list_insert(new,head->prev,head);
  return;
}



