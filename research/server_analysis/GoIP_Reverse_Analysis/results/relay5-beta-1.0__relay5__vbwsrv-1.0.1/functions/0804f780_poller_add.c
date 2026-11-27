/* FUNCTION poller_add @ 0804f780 */

poll_event * poller_add(poller *poller,int fd,ulong events,void *data,poll_event_handler handler)

{
  poll_event *ppVar1;
  
  ppVar1 = (*poller->ops->add)(poller,fd,events,data,handler);
  return ppVar1;
}



