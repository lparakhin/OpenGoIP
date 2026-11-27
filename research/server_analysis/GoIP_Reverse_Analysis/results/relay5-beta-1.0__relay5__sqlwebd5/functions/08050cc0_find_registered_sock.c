/* FUNCTION find_registered_sock @ 08050cc0 */

int find_registered_sock(int sock,void *inst,void *call_back)

{
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  local_8 = 0;
  while( true ) {
    if (pfd_count <= local_8) {
      return -1;
    }
    if (((pfd_list[local_8].fd == sock) && (pfd_call_backs[local_8].ctxt == inst)) &&
       (pfd_call_backs[local_8].call_back == call_back)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



