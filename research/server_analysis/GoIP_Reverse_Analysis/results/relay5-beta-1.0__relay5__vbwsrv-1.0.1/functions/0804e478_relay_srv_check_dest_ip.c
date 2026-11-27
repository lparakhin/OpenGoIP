/* FUNCTION relay_srv_check_dest_ip @ 0804e478 */

int relay_srv_check_dest_ip(relay_srv *srv,ulong ip)

{
  int local_18;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  if (srv->dest_ip_list == (ulong *)0x0) {
    local_18 = 1;
  }
  else {
    for (local_8 = 0; local_8 < srv->dest_ip_count; local_8 = local_8 + 1) {
      if (srv->dest_ip_list[local_8] == ip) {
        return 1;
      }
    }
    local_18 = 0;
  }
  return local_18;
}



