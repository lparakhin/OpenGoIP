/* FUNCTION relay_srv_check_udp_port_range @ 0804ddc4 */

int relay_srv_check_udp_port_range(relay_srv *srv,int port)

{
  int local_18;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  if (srv->udp_port_ranges[0] == 0) {
    local_18 = 1;
  }
  else {
    for (local_8 = 0; (local_8 < 0x14 && (srv->udp_port_ranges[local_8] != 0));
        local_8 = local_8 + 1) {
      if (((srv->udp_port_ranges[local_8] & 0xffff) <= (uint)port) &&
         ((uint)port < srv->udp_port_ranges[local_8] >> 0x10)) {
        return 1;
      }
    }
    local_18 = 0;
  }
  return local_18;
}



