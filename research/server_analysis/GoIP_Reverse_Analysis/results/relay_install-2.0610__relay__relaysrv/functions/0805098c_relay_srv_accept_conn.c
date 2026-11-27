/* FUNCTION relay_srv_accept_conn @ 0805098c */

void relay_srv_accept_conn(relay_srv *srv,poll_event *pevent)

{
  uint16_t uVar1;
  poll_event *ppVar2;
  char *pcVar3;
  socklen_t local_28;
  undefined1 local_24 [16];
  int local_14;
  int local_10;
  relay_conn *local_c;
  
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: relay_conn * rconn@[???] */
  local_28 = 0x10;
  local_14 = pevent->fd;
  local_10 = accept(local_14,(sockaddr *)local_24,&local_28);
  if (local_10 < 0) {
    fprintf(stderr,"#%d cannot accept new connection: %m\n",local_14);
  }
  else {
    set_tcp_options(local_10);
    setnonblock(local_10);
    local_c = relay_srv_conn_get(srv);
    relay_srv_init_conn(srv,local_c,local_10);
    pthread_mutex_lock((pthread_mutex_t *)&srv->conn_lock);
    pthread_mutex_lock((pthread_mutex_t *)&local_c->lock);
    ppVar2 = poller_add(srv->poller,local_c->sock,1,local_c,relay_conn_handler);
    local_c->pevent = ppVar2;
    relay_init(local_c);
    uVar1 = ntohs(local_24._2_2_);
    pcVar3 = inet_ntoa((in_addr)local_24._4_4_);
    _logger(4,"%s:%s():%d:\n\tnew relay connection %p #%d from: %s:%d\n","relay_srv.c",
            "relay_srv_accept_conn",0x462,local_c,local_10,pcVar3,(uint)uVar1);
    __list_add(&local_c->link,&srv->conn_head);
    pthread_mutex_unlock((pthread_mutex_t *)&local_c->lock);
    srv->conn_count = srv->conn_count + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&srv->conn_lock);
  }
  return;
}



