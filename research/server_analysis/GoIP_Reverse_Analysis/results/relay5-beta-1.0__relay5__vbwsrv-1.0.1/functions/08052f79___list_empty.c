/* FUNCTION __list_empty @ 08052f79 */

int __list_empty(list_head *head)

{
  return (uint)(head->next == head);
}



