/* FUNCTION qnstrcmp @ 08054e77 */

int qnstrcmp(char *src,size_t src_len,char *dest,size_t dest_len)

{
  int iVar1;
  
  if (src_len == dest_len) {
    if (((src_len != 0) && (*src == *dest)) && (src[src_len - 1] == dest[src_len - 1])) {
      if (src_len < 3) {
        return 0;
      }
      if (src[src_len >> 1] == dest[src_len >> 1]) {
        iVar1 = strncmp(src + 1,dest + 1,src_len - 2);
        return iVar1;
      }
    }
    iVar1 = -1;
  }
  else {
    iVar1 = src_len - dest_len;
  }
  return iVar1;
}



