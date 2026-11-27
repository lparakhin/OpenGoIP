/* FUNCTION relay_srv_create @ 08052145 */

relay_srv * relay_srv_create(sockaddr_in *saddr,int uport,int tport,int maxconn,int n)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  poller *ppVar4;
  relay_srv *local_4c;
  undefined4 local_44;
  int aiStack_40 [4];
  sockaddr local_30;
  relay_srv *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  
                    /* Unresolved local var: relay_srv * srv@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: int[4] socks@[???]
                       Unresolved local var: int usock@[???]
                       Unresolved local var: int tsock@[???]
                       Unresolved local var: ulong enable@[???]
                       Unresolved local var: int i@[???] */
  local_44 = 1;
  for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
                    /* Unresolved local var: int sock@[???] */
    if (saddr[local_14].sin_family == 0) {
      aiStack_40[local_14] = -1;
      break;
    }
    local_10 = socket(2,1,6);
    if (local_10 < 0) {
      return (relay_srv *)0x0;
    }
    setsockopt(local_10,1,2,&local_44,4);
    setnonblock(local_10);
    iVar2 = bind(local_10,(sockaddr *)(saddr + local_14),0x10);
    if (iVar2 < 0) {
      uVar1 = saddr[local_14].sin_port;
      pcVar3 = inet_ntoa((in_addr)saddr[local_14].sin_addr.s_addr);
      _logger(4,"%s:%s():%d:\n\tcannot bind address %s:%d: %m\n","relay_srv.c","relay_srv_create",
              0x671,pcVar3,(uint)uVar1);
      close(local_10);
      return (relay_srv *)0x0;
    }
    iVar2 = listen(local_10,200);
    if (iVar2 < 0) {
      close(local_10);
      return (relay_srv *)0x0;
    }
    aiStack_40[local_14] = local_10;
  }
  if (local_14 == 0) {
    local_4c = (relay_srv *)0x0;
  }
  else {
    local_1c = socket(2,2,0x11);
    if (local_1c < 0) {
      local_4c = (relay_srv *)0x0;
    }
    else {
      local_30.sa_family = 2;
      local_30.sa_data._2_4_ = (saddr->sin_addr).s_addr;
      local_30.sa_data._0_2_ = htons((uint16_t)uport);
      iVar2 = bind(local_1c,&local_30,0x10);
      if (iVar2 < 0) {
        _logger(4,"%s:%s():%d:\n\tcannot bind port %d: %m\n","relay_srv.c","relay_srv_create",0x68c,
                uport);
        close(local_1c);
        local_4c = (relay_srv *)0x0;
      }
      else {
        local_30.sa_family = 2;
        local_30.sa_data._2_4_ = (saddr->sin_addr).s_addr;
        local_30.sa_data._0_2_ = htons((uint16_t)tport);
        local_18 = socket(2,1,6);
        if (local_18 < 0) {
          local_4c = (relay_srv *)0x0;
        }
        else {
          setsockopt(local_18,1,2,&local_44,4);
          setnonblock(local_18);
          iVar2 = bind(local_18,&local_30,0x10);
          if (iVar2 < 0) {
            _logger(4,"%s:%s():%d:\n\tcannot bind port %d: %m\n","relay_srv.c","relay_srv_create",
                    0x69f,tport);
            close(local_18);
            local_4c = (relay_srv *)0x0;
          }
          else {
            iVar2 = listen(local_18,200);
            if (iVar2 < 0) {
              close(local_18);
              local_4c = (relay_srv *)0x0;
            }
            else {
              local_20 = malloc(0x40154);
              memset(local_20,0,0x40154);
              pthread_mutex_init((pthread_mutex_t *)&local_20->listener_lock,
                                 (pthread_mutexattr_t *)0x0);
              pthread_mutex_init((pthread_mutex_t *)&local_20->free_conn_lock,
                                 (pthread_mutexattr_t *)0x0);
              pthread_mutex_init((pthread_mutex_t *)&local_20->conn_lock,(pthread_mutexattr_t *)0x0)
              ;
              pthread_mutex_init((pthread_mutex_t *)&local_20->channel_map_lock,
                                 (pthread_mutexattr_t *)0x0);
              pthread_mutex_init((pthread_mutex_t *)&local_20->tsm_lock,(pthread_mutexattr_t *)0x0);
              if (n < 1) {
                n = 1;
              }
              else if (0x20 < n) {
                n = 0x20;
              }
              pcVar3 = getenv("RELAY_POLLER");
              if (pcVar3 != (char *)0x0) {
                getenv("RELAY_POLLER");
              }
              if (local_20->poller != (poller *)0x0) {
                _logger(4,"%s:%s():%d:\n\tusing epoll poller!\n","relay_srv.c","relay_srv_create",
                        0x6b9);
              }
              if (local_20->poller == (poller *)0x0) {
                ppVar4 = poll_poller_create(n,maxconn);
                local_20->poller = ppVar4;
                _logger(4,"%s:%s():%d:\n\tusing poll poller!\n","relay_srv.c","relay_srv_create",
                        0x6be);
              }
              for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
                if (aiStack_40[local_14] < 0) {
                  local_20->ssocks[local_14] = -1;
                  break;
                }
                local_20->ssocks[local_14] = aiStack_40[local_14];
                _logger(4,"%s:%s():%d:\n\trelay server listen socket #%d\n","relay_srv.c",
                        "relay_srv_create",0x6cd,local_20->ssocks[local_14]);
                poller_add(local_20->poller,local_20->ssocks[local_14],1,local_20,
                           relay_srv_accept_conn);
              }
              local_20->usock = local_1c;
              poller_add(local_20->poller,local_20->usock,1,local_20,relay_srv_channel_forward);
              local_20->tsock = local_18;
              poller_add(local_20->poller,local_20->tsock,1,local_20,relay_udp_conn_accept);
              (local_20->conn_head).next = &local_20->conn_head;
              (local_20->conn_head).prev = &local_20->conn_head;
              (local_20->free_conn_head).next = &local_20->free_conn_head;
              (local_20->free_conn_head).prev = &local_20->free_conn_head;
              (local_20->listener_head).next = &local_20->listener_head;
              (local_20->listener_head).prev = &local_20->listener_head;
              (local_20->tsm_head).next = &local_20->tsm_head;
              (local_20->tsm_head).prev = &local_20->tsm_head;
              (local_20->free_tsm_head).next = &local_20->free_tsm_head;
              (local_20->free_tsm_head).prev = &local_20->free_tsm_head;
              if (maxconn < 5000) {
                maxconn = 5000;
              }
              for (local_14 = 0; local_14 < maxconn * 2; local_14 = local_14 + 1) {
                    /* Unresolved local var: relay_conn * rconn@[???] */
                local_c = malloc(0x4c8);
                memset(local_c,0,0x4c8);
                *(int *)((int)local_c + 4) = (int)local_c + 4;
                *(int *)((int)local_c + 8) = (int)local_c + 4;
                *(undefined4 *)((int)local_c + 0x2c) = 0xffffffff;
                __list_add_tail((list_head *)((int)local_c + 4),&local_20->free_conn_head);
                pthread_mutex_init((pthread_mutex_t *)((int)local_c + 0xc),
                                   (pthread_mutexattr_t *)0x0);
              }
              local_20->ttl = 600;
              local_4c = local_20;
            }
          }
        }
      }
    }
  }
  return local_4c;
}



