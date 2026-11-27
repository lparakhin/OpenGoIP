/* FUNCTION sock_aton @ 080537d1 */

int sock_aton(char *s,sockaddr *sa,socklen_t *salen)

{
  int iVar1;
  int local_90;
  sockaddr_in local_8c [8];
  
                    /* Unresolved local var: sockaddr_storage addr@[???] */
  iVar1 = parse_ipv4_addr(s,local_8c);
  if (iVar1 == 0) {
    if (*salen < 0x10) {
      local_90 = -1;
    }
    else {
      memcpy(sa,local_8c,0x10);
      local_90 = 0;
    }
  }
  else {
    local_90 = -1;
  }
  return local_90;
}



