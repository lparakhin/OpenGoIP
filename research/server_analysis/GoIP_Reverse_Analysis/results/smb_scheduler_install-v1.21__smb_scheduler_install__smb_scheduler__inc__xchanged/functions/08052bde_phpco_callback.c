/* FUNCTION phpco_callback @ 08052bde */

void phpco_callback(xchanged *xchanged,uint32_t events,int fd)

{
  bool bVar1;
  int *piVar2;
  uchar local_80c [2048];
  int local_c;
  ssize_t local_8;
  
  if ((events & 1) != 0) {
                    /* Unresolved local var: int count@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: uchar[2048] buf@[???] */
    local_c = 0;
    memset(local_80c,0,0x800);
    xchanged->php_addr_len = 0x10;
    do {
      local_8 = recvfrom(fd,local_80c,0x800,0,(sockaddr *)&xchanged->php_addr,
                         &xchanged->php_addr_len);
      if (-1 < local_8) {
        handle_phpco_msg(xchanged,local_80c,local_8);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar1 = local_c < 5, local_c = local_c + 1, bVar1));
    logsyserr(0,"phpco_callback","phpco.c",0x5e);
  }
  return;
}



