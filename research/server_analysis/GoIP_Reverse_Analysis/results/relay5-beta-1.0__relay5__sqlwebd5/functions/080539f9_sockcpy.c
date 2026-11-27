/* FUNCTION sockcpy @ 080539f9 */

int sockcpy(sockaddr *dest,sockaddr *src)

{
  int iVar1;
  size_t local_c;
  
                    /* Unresolved local var: int src_len@[???] */
  iVar1 = is_valid_addr(src,0);
  if (iVar1 == 0) {
    local_c = 0xffffffff;
  }
  else {
    local_c = socklen(src);
    memcpy(dest,src,local_c);
  }
  return local_c;
}



