/* FUNCTION relay_tcp_accept @ 0804f99c */

void relay_tcp_accept(relay_conn *rconn,poll_event *pevent)

{
  int iVar1;
  anon_union_36_3_7bd8b9e5_for_fwd *paVar2;
  socklen_t local_24;
  sockaddr_in local_20;
  int local_10;
  int local_c;
  
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int sock@[???] */
  local_24 = 0x10;
  local_10 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
    local_c = accept(local_10,(sockaddr *)&local_20,&local_24);
    if (local_c < 0) {
      pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
      relay_conn_close(rconn);
    }
    else {
      _logger(4,"%s:%s():%d:\n\t%p accept #%d from #%d\n","relay_srv.c","relay_tcp_accept",0x283,
              rconn,local_c,local_10);
      set_tcp_options(local_c);
      poll_event_del((rconn->fwd).listen.pevent);
      relay_srv_listener_put(rconn->srv,(rconn->fwd).listen.listener);
      setnonblock(local_c);
      rconn->type = 1;
      paVar2 = &rconn->fwd;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        (paVar2->listen).listener = (relay_listener *)0x0;
        paVar2 = (anon_union_36_3_7bd8b9e5_for_fwd *)&(paVar2->listen).pevent;
      }
      (rconn->fwd).tcp.fwd_sock = local_c;
      pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
      relay_reply(rconn,&local_20);
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



