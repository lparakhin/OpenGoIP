/* FUNCTION __list_empty @ 0804e0c4 */

int __list_empty(list_head *head)

{
  return (uint)(head->next == head);
}



