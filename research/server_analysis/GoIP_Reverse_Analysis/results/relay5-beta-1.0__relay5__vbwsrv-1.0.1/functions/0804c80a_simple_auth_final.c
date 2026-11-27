/* FUNCTION simple_auth_final @ 0804c80a */

void simple_auth_final(relay_conn *rconn)

{
  int iVar1;
  char *pcVar2;
  uchar *puVar3;
  char local_34 [40];
  uint local_c;
  
                    /* Unresolved local var: char[40] passwd@[???]
                       Unresolved local var: int res@[???] */
  pcVar2 = local_34;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2 = pcVar2 + 4;
  }
  local_c = relay_srv_getpasswd(rconn->srv,(char *)rconn->id,local_34,0x28);
  _logger(4,"%s:%s():%d:\n\tget password: %d %s\n","relay_proto.c","simple_auth_final",0xc5,local_c,
          local_34);
  if ((int)local_c < 0) {
    relay_conn_close(rconn);
  }
  if (0 < (int)local_c) {
    local_c = (uint)*rconn->pos;
    rconn->pos = rconn->pos + 1;
    rconn->pos[local_c] = '\0';
    puVar3 = rconn->pos;
    pcVar2 = local_34;
    _logger(4,"%s:%s():%d:\n\tdo auth: %s/%s\n","relay_proto.c","simple_auth_final",0xcd,pcVar2,
            puVar3);
    iVar1 = strcmp(local_34,(char *)rconn->pos);
    if (iVar1 != 0) {
      _logger(4,"%s:%s():%d:\n\tauthentication failed!\n","relay_proto.c","simple_auth_final",0xcf,
              pcVar2,puVar3);
      relay_conn_close(rconn);
    }
  }
  rconn->buf[0] = '\x01';
  rconn->buf[1] = '\0';
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 2;
  rconn->proc = relay_do_command;
  relay_conn_schedule_write(rconn);
  return;
}



