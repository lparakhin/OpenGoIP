/* FUNCTION _httpd_net_read @ 0804f0a6 */

int _httpd_net_read(int sock,char *buf,int len)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  ssize_t sVar4;
  int iVar5;
  __fd_mask *p_Var6;
  byte local_98 [128];
  timeval local_18;
  
  local_18.tv_sec = 3;
  local_18.tv_usec = 0;
  p_Var6 = (__fd_mask *)local_98;
                    /* Unresolved local var: timeval tm@[???]
                       Unresolved local var: fd_set rset@[???]
                       Unresolved local var: int rlen@[???]
                       Unresolved local var: int err@[???] */
                    /* Unresolved local var: int __d0@[???]
                       Unresolved local var: int __d1@[???] */
  for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
    *p_Var6 = 0;
    p_Var6 = p_Var6 + 1;
  }
  iVar5 = (int)(sock & 0x1fU) >> 3;
  local_98[iVar5 + ((uint)sock >> 5) * 4] =
       local_98[iVar5 + ((uint)sock >> 5) * 4] | '\x01' << (sock & 7U);
  iVar1 = select(sock + 1,(fd_set *)local_98,(fd_set *)0x0,(fd_set *)0x0,&local_18);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(stderr,"%s:%s:%d %s \n","protocol.c","_httpd_net_read",0x3d,pcVar3);
  }
  else if (iVar1 == 0) {
    return 0;
  }
                    /* Unresolved local var: char __result@[???] */
  if ((local_98[iVar5 + ((uint)sock >> 5) * 4] >> (sock & 7U) & 1) == 0) {
    return 0;
  }
  sVar4 = read(sock,buf,len);
  if (sVar4 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(stderr,"%s:%s:%d %s \n","protocol.c","_httpd_net_read",0x55,pcVar3);
    return -1;
  }
  return sVar4;
}



