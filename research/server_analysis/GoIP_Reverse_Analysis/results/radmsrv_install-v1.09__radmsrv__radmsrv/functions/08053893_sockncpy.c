/* FUNCTION sockncpy @ 08053893 */

int sockncpy(sockaddr *dest,socklen_t dest_len,sockaddr *src,socklen_t src_len)

{
  int iVar1;
  uint __n;
  
  iVar1 = is_valid_addr(src,src_len);
                    /* Unresolved local var: socklen_t salen@[???] */
  if ((iVar1 == 0) || (__n = ((src->sa_family == 1) - 1 & 0xffffffa2) + 0x6e, dest_len < __n)) {
    __n = 0xffffffff;
  }
  else {
    memcpy(dest,src,__n);
  }
  return __n;
}



