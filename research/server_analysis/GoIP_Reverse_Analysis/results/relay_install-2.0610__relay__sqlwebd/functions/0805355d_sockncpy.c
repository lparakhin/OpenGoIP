/* FUNCTION sockncpy @ 0805355d */

int sockncpy(sockaddr *dest,socklen_t dest_len,sockaddr *src,socklen_t src_len)

{
  int iVar1;
  uint local_8;
  
  iVar1 = is_valid_addr(src,src_len);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
  }
  else {
    local_8 = socklen(src);
    if (dest_len < local_8) {
      local_8 = 0xffffffff;
    }
    else {
      memcpy(dest,src,local_8);
    }
  }
  return local_8;
}



