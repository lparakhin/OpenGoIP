/* FUNCTION relay_udp_forward_over_tcp_left @ 0804fce4 */

void relay_udp_forward_over_tcp_left(udp_conn *uconn,poll_event *pevent)

{
  uchar *puVar1;
  int *piVar2;
  sockaddr local_2c;
  uint16_t local_1a;
  ssize_t local_18;
  relay_conn *local_14;
  int local_10;
  int local_c;
  
  if ((pevent->revents & 4) != 0) {
    udp_conn_close(uconn);
    return;
  }
  if ((pevent->revents & 1) != 0) {
                    /* Unresolved local var: int res@[???] */
    if (uconn->rcvsiz == 0) {
                    /* Unresolved local var: uint16_t rsize@[???] */
      local_18 = recv(uconn->sock,&local_1a,2,0x100);
      if (local_18 != 2) {
        udp_conn_close(uconn);
        return;
      }
      local_1a = ntohs(local_1a);
      if (local_1a < 3) {
        _logger(4,"%s:%s():%d:\n\tinvalid packet len: %d\n","relay_srv.c",
                "relay_udp_forward_over_tcp_left",0x318,(uint)local_1a);
        udp_conn_close(uconn);
        return;
      }
      puVar1 = malloc((uint)local_1a);
      uconn->rcvbuf = puVar1;
      uconn->rcvsiz = (uint)local_1a;
      uconn->rcvpos = 2;
    }
    local_18 = recv(uconn->sock,uconn->rcvbuf + uconn->rcvpos,uconn->rcvsiz - uconn->rcvpos,0x40);
    if (local_18 < 0) {
      piVar2 = __errno_location();
      if ((*piVar2 != 0xb) && (piVar2 = __errno_location(), *piVar2 != 4)) {
        udp_conn_close(uconn);
      }
    }
    else {
      uconn->rcvpos = uconn->rcvpos + local_18;
      if (uconn->rcvpos == uconn->rcvsiz) {
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: relay_conn * rconn@[???] */
        local_14 = uconn->rconn;
        if (uconn->rcvbuf[3] != '\x01') {
          _logger(4,"%s:%s():%d:\n\tinvalid packet [3] = %d\n","relay_srv.c",
                  "relay_udp_forward_over_tcp_left",0x330,(uint)uconn->rcvbuf[3]);
          return;
        }
        local_2c.sa_family = 2;
        local_2c.sa_data._2_4_ = *(undefined4 *)(uconn->rcvbuf + 4);
        local_2c.sa_data._0_2_ = *(undefined2 *)(uconn->rcvbuf + 8);
        if (local_14->encrypt != 0) {
                    /* Unresolved local var: int i@[???] */
          for (local_10 = 10; local_10 < uconn->rcvsiz; local_10 = local_10 + 1) {
            uconn->rcvbuf[local_10] = (byte)local_14->encrypt ^ uconn->rcvbuf[local_10];
          }
        }
        sendto((local_14->fwd).tcp.fwd_sock,uconn->rcvbuf + 10,uconn->rcvsiz - 10,0x40,&local_2c,
               0x10);
        uconn->rcvsiz = 0;
        uconn->rcvpos = uconn->rcvsiz;
        free(uconn->rcvbuf);
        uconn->rcvbuf = (uchar *)0x0;
      }
    }
  }
  if ((pevent->revents & 2) != 0) {
    if (uconn->sndpos < uconn->sndsiz) {
                    /* Unresolved local var: int res@[???] */
      local_c = send(uconn->sock,uconn->sndbuf + uconn->sndpos,uconn->sndsiz - uconn->sndpos,0x4040)
      ;
      if (local_c < 0) {
        piVar2 = __errno_location();
        if ((*piVar2 != 0xb) && (piVar2 = __errno_location(), *piVar2 != 4)) {
          _logger(4,"%s:%s():%d:\n\tsend error: %m\n","relay_srv.c",
                  "relay_udp_forward_over_tcp_left",0x357);
          udp_conn_close(uconn);
          return;
        }
        local_c = 0;
      }
      uconn->sndpos = uconn->sndpos + local_c;
    }
    if (uconn->sndpos == uconn->sndsiz) {
      if (uconn->sndbuf != (uchar *)0x0) {
        free(uconn->sndbuf);
        uconn->sndbuf = (uchar *)0x0;
      }
      uconn->sndsiz = 0;
      uconn->sndpos = uconn->sndsiz;
      poll_event_modify(uconn->pevent,1);
    }
  }
  return;
}



