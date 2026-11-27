/* FUNCTION relay_udp_conn_accept @ 080510f4 */

void relay_udp_conn_accept(relay_srv *srv,poll_event *pevent)

{
  uint16_t uVar1;
  char *pcVar2;
  poll_event *ppVar3;
  int iVar4;
  undefined4 *puVar5;
  socklen_t local_2c;
  undefined1 local_28 [16];
  int local_18;
  int local_14;
  undefined4 *local_10;
  
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: udp_conn * uconn@[???] */
  local_2c = 0x10;
  local_18 = pevent->fd;
  local_14 = accept(local_18,(sockaddr *)local_28,&local_2c);
  if (local_14 < 0) {
    fprintf(stderr,"#%d cannot accept new udp over tcp connection: %m\n",local_18);
  }
  else {
    uVar1 = ntohs(local_28._2_2_);
    pcVar2 = inet_ntoa((in_addr)local_28._4_4_);
    _logger(4,"%s:%s():%d:\n\tnew udp over tcp connection #%d from: %s:%d\n","relay_srv.c",
            "relay_udp_conn_accept",0x52a,local_14,pcVar2,(uint)uVar1);
    set_tcp_options(local_14);
    udp_conn_set_sock_options(local_14);
    local_10 = malloc(0x38);
    puVar5 = local_10;
    for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *local_10 = srv;
    local_10[3] = local_14;
    local_10[0xb] = local_10 + 4;
    local_10[9] = 6;
    ppVar3 = poller_add(srv->poller,local_14,1,local_10,relay_udp_conn_establish);
    local_10[2] = ppVar3;
  }
  return;
}



