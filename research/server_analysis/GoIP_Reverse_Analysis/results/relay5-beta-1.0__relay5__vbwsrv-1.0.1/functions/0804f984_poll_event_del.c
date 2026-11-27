/* FUNCTION poll_event_del @ 0804f984 */

void poll_event_del(poll_event *pe)

{
  (*pe->ops->del)(pe);
  return;
}



