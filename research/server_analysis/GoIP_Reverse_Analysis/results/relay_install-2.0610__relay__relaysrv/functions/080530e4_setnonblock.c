/* FUNCTION setnonblock @ 080530e4 */

int setnonblock(int sock)

{
  uint uVar1;
  int iVar2;
  int local_c;
  
                    /* Unresolved local var: int flags@[???] */
  uVar1 = fcntl(sock,3,0);
  if ((int)uVar1 < 0) {
    local_c = -1;
  }
  else {
    iVar2 = fcntl(sock,4,uVar1 | 0x800);
    if (iVar2 < 0) {
      local_c = -1;
    }
    else {
      local_c = 0;
    }
  }
  return local_c;
}



