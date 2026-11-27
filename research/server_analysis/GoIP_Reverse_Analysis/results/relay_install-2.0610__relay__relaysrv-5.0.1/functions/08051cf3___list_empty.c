/* FUNCTION __list_empty @ 08051cf3 */

int __list_empty(list_head *head)

{
  return (uint)(head->next == head);
}



