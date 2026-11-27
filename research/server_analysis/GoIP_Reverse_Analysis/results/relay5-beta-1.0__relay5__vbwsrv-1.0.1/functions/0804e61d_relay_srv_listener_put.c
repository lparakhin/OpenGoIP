/* FUNCTION relay_srv_listener_put @ 0804e61d */

void relay_srv_listener_put(relay_srv *srv,relay_listener *listener)

{
  uint16_t uVar1;
  int iVar2;
  char *pcVar3;
  time_t tVar4;
  
  iVar2 = __list_empty(&listener->link);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("__list_empty(&listener->link)","relay_srv.c",0xbe,"relay_srv_listener_put");
  }
  pthread_mutex_lock((pthread_mutex_t *)&srv->listener_lock);
  uVar1 = ntohs((listener->addr).sin_port);
  pcVar3 = inet_ntoa((in_addr)(listener->addr).sin_addr.s_addr);
  _logger(4,"%s:%s():%d:\n\tput listen socket #%d: %s:%d\n","relay_srv.c","relay_srv_listener_put",
          0xc1,listener->sock,pcVar3,(uint)uVar1);
  tVar4 = time((time_t *)0x0);
  listener->timeout = tVar4 + 0x1e;
  __list_add_tail(&listener->link,&srv->listener_head);
  pthread_mutex_unlock((pthread_mutex_t *)&srv->listener_lock);
  return;
}



