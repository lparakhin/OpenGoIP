/* FUNCTION dbl_auth_final @ 0804c850 */

void dbl_auth_final(relay_conn *rconn)

{
  uint32_t uVar1;
  uint uVar2;
  int iVar3;
  uchar *puVar4;
  byte *pbVar5;
  uchar *puVar6;
  uint32_t *puVar7;
  byte *pbVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  uint local_b0;
  byte local_ac [16];
  uint32_t local_9c [32];
  uint32_t local_1c;
  uint local_18;
  int local_14;
  uint32_t *local_10;
  
                    /* Unresolved local var: int idl@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: ulong key@[???]
                       Unresolved local var: uchar[128] buf@[???]
                       Unresolved local var: uchar[16] digest@[???]
                       Unresolved local var: uchar * p@[???] */
  if (*rconn->pos < 0x1f) {
    local_b0 = (uint)*rconn->pos;
  }
  else {
    local_b0 = 0x1e;
  }
  local_18 = local_b0;
  puVar4 = rconn->pos;
  puVar6 = rconn->id;
  for (; puVar4 = puVar4 + 1, local_b0 != 0; local_b0 = local_b0 - 1) {
    *puVar6 = *puVar4;
    puVar6 = puVar6 + 1;
  }
  rconn->pos = rconn->pos + *rconn->pos + 1;
  local_1c = *(uint32_t *)rconn->pos;
  uVar1 = ntohl(local_1c);
  rconn->encrypt = uVar1;
  rconn->pos = rconn->pos + 4;
  local_10 = (uint32_t *)((int)local_9c + local_18 + 4);
  local_14 = relay_srv_getpasswd(rconn->srv,(char *)rconn->id,(char *)local_10,0x28);
  if (local_14 < 0) {
    relay_conn_close(rconn);
  }
  else {
    if (0 < local_14) {
      puVar4 = rconn->id;
      puVar7 = local_9c;
      for (uVar2 = local_18; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(uchar *)puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = (uint32_t *)((int)puVar7 + 1);
      }
      local_10 = (uint32_t *)((int)local_9c + local_18);
      *local_10 = local_1c;
      uVar2 = 0xffffffff;
      puVar7 = local_10 + 1;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        uVar1 = *puVar7;
        puVar7 = (uint32_t *)((int)puVar7 + 1);
      } while ((char)uVar1 != '\0');
      local_10 = (uint32_t *)((int)(local_10 + 1) + (~uVar2 - 1));
      uVar9 = local_10 < local_9c;
      iVar3 = (int)local_10 - (int)local_9c;
      uVar10 = iVar3 == 0;
      MD5(local_9c,iVar3,local_ac);
      iVar3 = 0x10;
      pbVar5 = rconn->pos;
      pbVar8 = local_ac;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar9 = *pbVar5 < *pbVar8;
        uVar10 = *pbVar5 == *pbVar8;
        pbVar5 = pbVar5 + 1;
        pbVar8 = pbVar8 + 1;
      } while ((bool)uVar10);
      if ((!(bool)uVar9 && !(bool)uVar10) != (bool)uVar9) {
        _logger(4,"%s:%s():%d:\n\tauthentication failed!\n\n","relay_proto.c","dbl_auth_final",300);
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
  }
  return;
}



