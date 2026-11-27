/* FUNCTION relay_srv_set_udp_port_ranges @ 0804de9a */

int relay_srv_set_udp_port_ranges(relay_srv *srv,ulong *port_ranges)

{
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  for (local_8 = 0; (local_8 < 0x14 && (port_ranges[local_8] != 0)); local_8 = local_8 + 1) {
    srv->udp_port_ranges[local_8] = port_ranges[local_8];
  }
  return 0;
}



