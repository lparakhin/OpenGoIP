/* FUNCTION __list_empty @ 08051d2b */

int __list_empty(list_head *head)

{
  return (uint)(head->next == head);
}



