/* FUNCTION getsockerr @ 080525ec */

int getsockerr(int sock)

{
  int iVar1;
  int iVar2;
  int len;
  int error;
  
  len = 4;
  iVar1 = getsockopt(sock,1,4,&error,(socklen_t *)&len);
  iVar2 = -1;
  if (-1 < iVar1) {
    iVar2 = error;
  }
  return iVar2;
}



