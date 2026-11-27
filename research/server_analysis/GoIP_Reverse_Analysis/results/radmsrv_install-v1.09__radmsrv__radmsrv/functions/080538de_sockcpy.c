/* FUNCTION sockcpy @ 080538de */

int sockcpy(sockaddr *dest,sockaddr *src)

{
  int iVar1;
  size_t __n;
  
                    /* Unresolved local var: int src_len@[???] */
  __n = 0xffffffff;
  iVar1 = is_valid_addr(src,0);
  if (iVar1 != 0) {
                    /* Unresolved local var: socklen_t salen@[???] */
    __n = ((src->sa_family == 1) - 1 & 0xffffffa2) + 0x6e;
    memcpy(dest,src,__n);
  }
  return __n;
}



