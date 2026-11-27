/* FUNCTION radmsrv_alloc_addr @ 0804b7dc */

int radmsrv_alloc_addr(radmsrv *srv,sockaddr_in *addr)

{
  ushort uVar1;
  ushort uVar2;
  uint16_t uVar3;
  ushort uVar4;
  bool bVar5;
  
  addr->sin_family = 0;
  addr->sin_port = 0;
  bVar5 = port_max != 0;
  (addr->sin_addr).s_addr = 0;
  addr->sin_zero[0] = '\0';
  addr->sin_zero[1] = '\0';
  addr->sin_zero[2] = '\0';
  addr->sin_zero[3] = '\0';
  addr->sin_zero[4] = '\0';
  addr->sin_zero[5] = '\0';
  addr->sin_zero[6] = '\0';
  addr->sin_zero[7] = '\0';
  addr->sin_family = 2;
  uVar3 = port_max;
  if (bVar5) {
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    uVar4 = get_port + 1;
    uVar1 = get_port >> 8;
    uVar2 = get_port << 8;
    get_port = uVar4;
    addr->sin_port = uVar1 | uVar2;
    if (uVar3 < uVar4) {
      get_port = port_min;
    }
  }
  return 0;
}



