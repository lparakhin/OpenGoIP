/* FUNCTION relay_udp_forward_over_tcp_right @ 0805011c */

void relay_udp_forward_over_tcp_right(relay_conn *rconn,poll_event *pevent)

{
  int *piVar1;
  uchar *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  socklen_t local_8058;
  sockaddr local_8054;
  byte local_8042 [8];
  char local_803a [2];
  byte local_8038 [32768];
  int local_38;
  int local_34;
  ushort local_2e;
  list_head *local_2c;
  udp_conn *local_28;
  int local_24;
  int local_20;
  int local_1c;
  udp_conn *local_18;
  int local_14;
  udp_conn *local_10;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_38 = pevent->fd;
  if ((pevent->revents & 4) != 0) {
    relay_conn_close(rconn);
    return;
  }
  local_8058 = 0x10;
  local_34 = recvfrom(local_38,local_8038,0x8000,0x40,&local_8054,&local_8058);
  if (local_34 < 1) {
    _logger(4,"%s:%s():%d:\n\trecvfrom() error: %m\n","relay_srv.c",
            "relay_udp_forward_over_tcp_right",0x388);
    return;
  }
                    /* Unresolved local var: uint16_t rsize@[???]
                       Unresolved local var: list_head * pos@[???]
                       Unresolved local var: udp_conn * uconn_p@[???]
                       Unresolved local var: int minq@[???]
                       Unresolved local var: int count@[???] */
  local_2e = (short)local_34 + 10;
  local_28 = (udp_conn *)0x0;
  local_24 = 0x10000;
  local_20 = 0;
  local_8042[0] = (byte)(local_2e >> 8);
  local_8042[1] = (char)local_2e;
  local_8042[2] = 0;
  local_8042[3] = 1;
  local_8042[4] = local_8054.sa_data[2];
  local_8042[5] = local_8054.sa_data[3];
  local_8042[6] = local_8054.sa_data[4];
  local_8042[7] = local_8054.sa_data[5];
  local_803a[0] = local_8054.sa_data[0];
  local_803a[1] = local_8054.sa_data[1];
  if (rconn->encrypt != 0) {
                    /* Unresolved local var: int i@[???] */
    for (local_1c = 10; local_1c < (int)(uint)local_2e; local_1c = local_1c + 1) {
      local_8042[local_1c] = (byte)rconn->encrypt ^ local_8042[local_1c];
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
  local_2c = (rconn->fwd).udp.conns.next;
  do {
    if (&(rconn->fwd).udp.conns == local_2c) {
LAB_0805030d:
      if (local_28 == (udp_conn *)0x0) {
        _logger(4,"%s:%s():%d:\n\tpacket drop: %d\n","relay_srv.c",
                "relay_udp_forward_over_tcp_right",0x3cf,local_20);
      }
      else {
                    /* Unresolved local var: udp_conn * uconn@[???] */
        local_10 = local_28;
        local_34 = send(local_28->sock,local_8042,(uint)local_2e,0x4040);
        if (local_34 < 0) {
          piVar1 = __errno_location();
          if ((*piVar1 == 0xb) || (piVar1 = __errno_location(), *piVar1 == 4)) {
            local_34 = 0;
          }
          else {
            udp_conn_close(local_10);
          }
        }
        if (local_34 < (int)(uint)local_2e) {
          local_2e = local_2e - (short)local_34;
          puVar2 = malloc((uint)local_2e);
          local_10->sndbuf = puVar2;
          pbVar4 = local_8042 + local_34;
          pbVar5 = local_10->sndbuf;
          for (uVar3 = (uint)local_2e; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pbVar5 = *pbVar4;
            pbVar4 = pbVar4 + 1;
            pbVar5 = pbVar5 + 1;
          }
          local_10->sndpos = 0;
          local_10->sndsiz = (uint)local_2e;
          poll_event_modify(local_10->pevent,3);
        }
        __list_del(&local_10->link);
        __list_add_tail(&local_10->link,&(rconn->fwd).udp.conns);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
      return;
    }
                    /* Unresolved local var: udp_conn * uconn@[???]
                       Unresolved local var: int qsize@[???] */
    local_18 = (udp_conn *)(local_2c + -6);
    if (local_2c[-3].next == (list_head *)0x0) {
      local_14 = udp_conn_check_sendq((int)local_2c[-5].prev);
      if (local_14 == 0) {
        local_28 = local_18;
        goto LAB_0805030d;
      }
      if ((0 < local_14) && (local_14 < local_24)) {
        local_28 = local_18;
        local_24 = local_14;
      }
    }
    local_20 = local_20 + 1;
    local_2c = local_2c->next;
  } while( true );
}



