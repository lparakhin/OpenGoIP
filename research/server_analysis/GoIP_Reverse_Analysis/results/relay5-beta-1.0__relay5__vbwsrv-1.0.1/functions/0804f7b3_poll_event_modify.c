/* FUNCTION poll_event_modify @ 0804f7b3 */

int poll_event_modify(poll_event *pe,ulong events)

{
  int iVar1;
  
  iVar1 = (*pe->ops->modify)(pe,events);
  return iVar1;
}



