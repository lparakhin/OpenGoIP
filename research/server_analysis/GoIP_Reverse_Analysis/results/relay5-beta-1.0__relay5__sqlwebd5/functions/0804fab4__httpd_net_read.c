/* FUNCTION _httpd_net_read @ 0804fab4 */

/* WARNING: Unknown calling convention */

int _httpd_net_read(int sock,char *buf,int len)

{
  byte *pbVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  __fd_mask *p_Var6;
  timeval tm;
  fd_set rset;
  
                    /* Unresolved local var: int rlen@[DW_OP_reg6(ESI)]
                       Unresolved local var: int err@[DW_OP_reg3(EBX)] */
  tm.tv_sec = 3;
  tm.tv_usec = 0;
                    /* Unresolved local var: int __d0@[DW_OP_reg1(ECX)]
                       Unresolved local var: int __d1@[DW_OP_reg7(EDI)] */
  iVar5 = 0x20;
  p_Var6 = rset.__fds_bits;
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    *p_Var6 = 0;
    p_Var6 = p_Var6 + 1;
  }
  pbVar1 = (byte *)((int)rset.__fds_bits + ((int)(sock & 0x1fU) >> 3) + ((uint)sock >> 5) * 4);
  *pbVar1 = *pbVar1 | '\x01' << (sock & 7U);
  iVar5 = select(sock + 1,(fd_set *)&rset,(fd_set *)0x0,(fd_set *)0x0,(timeval *)&tm);
  if (iVar5 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(stderr,"%s:%s:%d %s \n","protocol.c","_httpd_net_read",0x3c,pcVar3);
  }
  iVar4 = 0;
                    /* Unresolved local var: char __result@[DW_OP_reg2(EDX)] */
  if ((iVar5 != 0) &&
     (iVar4 = 0,
     (*(byte *)((int)rset.__fds_bits + ((int)(sock & 0x1fU) >> 3) + ((uint)sock >> 5) * 4) >>
      (sock & 7U) & 1) != 0)) {
    iVar4 = read(sock,buf,len);
    if (iVar4 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf(stderr,"%s:%s:%d %s \n","protocol.c","_httpd_net_read",0x4a,pcVar3);
      iVar4 = -1;
    }
  }
  return iVar4;
}



