/* FUNCTION bottom_callback @ 08050a5f */

void bottom_callback(xchanged *xchanged,uint32_t events,int fd)

{
  bool bVar1;
  int *piVar2;
  uchar local_20c [512];
  int local_c;
  ssize_t local_8;
  
  if ((events & 1) != 0) {
                    /* Unresolved local var: int count@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: uchar[512] buf@[???] */
    local_c = 0;
    memset(local_20c,0,0x200);
    xchanged->cli_addr_len = 0x10;
    do {
      local_8 = recvfrom(fd,local_20c,0x200,0,(sockaddr *)&xchanged->cli_addr,
                         &xchanged->cli_addr_len);
      if (-1 < local_8) {
        handle_bottom_msg(xchanged,local_20c,local_8);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar1 = local_c < 5, local_c = local_c + 1, bVar1));
    logsyserr(0,"bottom_callback","bottom.c",0x572);
  }
  return;
}



