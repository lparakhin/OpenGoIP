/* FUNCTION relay_srv_listener_get @ 0804e76a */

relay_listener * relay_srv_listener_get(relay_srv *srv,sockaddr_in *addr)

{
  in_port_t iVar1;
  uint16_t uVar2;
  uint32_t uVar3;
  char *pcVar4;
  int iVar5;
  relay_listener *local_2c;
  socklen_t local_20 [2];
  relay_listener *local_18;
  relay_listener *local_14;
  relay_listener *local_10;
  int local_c;
  
                    /* Unresolved local var: relay_listener * l@[???]
                       Unresolved local var: list_head * p@[???]
                       Unresolved local var: list_head * n@[???]
                       Unresolved local var: ulong enable@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int sock@[???] */
  _logger(4,"%s:%s():%d:\n\tno_listen=%d\n","relay_srv.c","relay_srv_listener_get",0xcf,
          srv->no_listen);
  if (srv->no_listen != 0) {
    uVar3 = htonl(0x7f000001);
    (addr->sin_addr).s_addr = uVar3;
  }
  pthread_mutex_lock((pthread_mutex_t *)&srv->listener_lock);
  uVar2 = ntohs(addr->sin_port);
  pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
  _logger(4,"%s:%s():%d:\n\t%s:%d\n","relay_srv.c","relay_srv_listener_get",0xd5,pcVar4,(uint)uVar2)
  ;
  local_14 = (relay_listener *)(srv->listener_head).prev;
  local_10 = (relay_listener *)(local_14->link).prev;
  while( true ) {
    if ((relay_listener *)&srv->listener_head == local_14) {
      pthread_mutex_unlock((pthread_mutex_t *)&srv->listener_lock);
      local_c = socket(2,1,6);
      if (local_c < 0) {
        local_2c = (relay_listener *)0x0;
      }
      else {
        local_20[1] = 1;
        setsockopt(local_c,1,2,local_20 + 1,4);
        iVar5 = bind(local_c,(sockaddr *)addr,0x10);
        if (iVar5 < 0) {
          uVar2 = ntohs(addr->sin_port);
          pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
          _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_srv.c","relay_srv_listener_get",
                  0xeb,pcVar4,(uint)uVar2);
          close(local_c);
          local_2c = (relay_listener *)0x0;
        }
        else {
          local_20[0] = 0x10;
          iVar5 = getsockname(local_c,(sockaddr *)addr,local_20);
          if (iVar5 < 0) {
            close(local_c);
            local_2c = (relay_listener *)0x0;
          }
          else {
            iVar5 = listen(local_c,5);
            if (iVar5 < 0) {
              close(local_c);
              local_2c = (relay_listener *)0x0;
            }
            else {
              local_18 = malloc(0x20);
              local_18->sock = local_c;
              iVar1 = addr->sin_port;
              (local_18->addr).sin_family = addr->sin_family;
              (local_18->addr).sin_port = iVar1;
              (local_18->addr).sin_addr.s_addr = (addr->sin_addr).s_addr;
              *(undefined4 *)(local_18->addr).sin_zero = *(undefined4 *)addr->sin_zero;
              *(undefined4 *)((local_18->addr).sin_zero + 4) = *(undefined4 *)(addr->sin_zero + 4);
              (local_18->link).next = &local_18->link;
              (local_18->link).prev = &local_18->link;
              uVar2 = ntohs((local_18->addr).sin_port);
              pcVar4 = inet_ntoa((in_addr)(local_18->addr).sin_addr.s_addr);
              _logger(4,"%s:%s():%d:\n\tgot listen socket #%d: %s:%d\n","relay_srv.c",
                      "relay_srv_listener_get",0x103,local_c,pcVar4,(uint)uVar2);
              local_2c = local_18;
            }
          }
        }
      }
      return local_2c;
    }
    local_18 = local_14;
    uVar2 = ntohs((local_14->addr).sin_port);
    pcVar4 = inet_ntoa((in_addr)(local_18->addr).sin_addr.s_addr);
    _logger(4,"%s:%s():%d:\n\t  matching %s:%d\n","relay_srv.c","relay_srv_listener_get",0xd9,pcVar4
            ,(uint)uVar2);
    if (((addr->sin_addr).s_addr == (local_18->addr).sin_addr.s_addr) &&
       (addr->sin_port == (local_18->addr).sin_port)) break;
    local_14 = local_10;
    local_10 = (relay_listener *)(local_10->link).prev;
  }
  __list_del_init(&local_18->link);
  pthread_mutex_unlock((pthread_mutex_t *)&srv->listener_lock);
  return local_18;
}



