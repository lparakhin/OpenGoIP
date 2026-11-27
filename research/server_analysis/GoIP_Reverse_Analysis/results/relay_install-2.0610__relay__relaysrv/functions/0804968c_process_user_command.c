/* FUNCTION process_user_command @ 0804968c */

void process_user_command(char *buf,relay_srv *srv)

{
  uint16_t uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  ushort **ppuVar5;
  undefined4 uVar6;
  char *local_438;
  char local_428 [1024];
  socklen_t local_28;
  sockaddr local_24;
  list_head *local_14;
  list_head **local_10;
  char *local_c;
  
  iVar2 = strncasecmp("info",buf,4);
  if (iVar2 == 0) {
                    /* Unresolved local var: char[1024] buf@[???] */
    _logger(0,
            "Relay Server v2.06.10\nThis is free software. There is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.\n\n"
           );
    _logger(0,"total: %d\n",srv->conn_count);
    poller_info(srv->poller,local_428,0x400);
    _logger(0,"\n--- poller info ---\n%s\n",local_428);
  }
  else {
    iVar2 = strncasecmp("debug",buf,5);
    if (iVar2 == 0) {
                    /* Unresolved local var: list_head * pos@[???] */
      for (local_14 = (srv->conn_head).next; &srv->conn_head != local_14; local_14 = local_14->next)
      {
                    /* Unresolved local var: relay_conn * rconn@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???] */
        local_10 = &local_14[-1].prev;
        local_28 = 0x10;
        uVar1 = ntohs(*(uint16_t *)((int)&local_14[0x8d].next + 2));
        uVar3 = (uint)uVar1;
        pcVar4 = inet_ntoa((in_addr)local_10[0x11c]);
        uVar6 = local_10[10];
        if (*(char *)((int)local_10 + 0x48a) == '\0') {
          local_438 = "empty";
        }
        else {
          local_438 = (char *)((int)local_10 + 0x48a);
        }
        _logger(0,"\nrelay connection: SN: %s TYPE: %d addr: %s:%d\n",local_438,uVar6,pcVar4,uVar3);
        if (local_10[10] == (list_head *)0x3) {
          getsockname((int)local_10[0x129],&local_24,&local_28);
          uVar1 = ntohs(local_24.sa_data._0_2_);
          _logger(0,"external port: %d\t",(uint)uVar1,uVar6,pcVar4,uVar3);
          getsockname((int)local_10[0x12a],&local_24,&local_28);
          uVar1 = ntohs(local_24.sa_data._0_2_);
          _logger(0,"internal port: %d\t",(uint)uVar1);
          _logger(0,"forward left : %d\t",local_10[299]);
          _logger(0,"forward right : %d\n",local_10[300]);
        }
      }
    }
    else {
      iVar2 = strncasecmp("log",buf,3);
      if (iVar2 == 0) {
        if ((buf[3] < '0') || ('9' < buf[3])) {
          _logger(0,"current log level: %d\n",_log_level);
        }
        else {
          _log_level = buf[3] + -0x30;
        }
      }
      else {
        iVar2 = strncasecmp("start",buf,5);
        if (iVar2 == 0) {
          pcVar4 = ctime_r(&start_time,buf);
          _logger(0,"start time:%s\n",pcVar4);
        }
        else {
          iVar2 = strncasecmp("ttl",buf,3);
          if (iVar2 == 0) {
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: int ttl@[???] */
            local_c = buf + 3;
            while (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[*local_c] & 0x2000) != 0) {
              local_c = local_c + 1;
            }
            ppuVar5 = __ctype_b_loc();
            if (((*ppuVar5)[*local_c] & 0x800) == 0) {
              _logger(0,"current ttl: %d\n",srv->ttl);
            }
            else {
              iVar2 = atoi(local_c);
              srv->ttl = iVar2;
            }
          }
          else {
            iVar2 = strncasecmp("eXit",buf,4);
            if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
          }
        }
      }
    }
  }
  return;
}



