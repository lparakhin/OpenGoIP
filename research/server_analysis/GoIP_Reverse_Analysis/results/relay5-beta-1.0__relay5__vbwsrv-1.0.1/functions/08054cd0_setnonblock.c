/* FUNCTION setnonblock @ 08054cd0 */

int setnonblock(int sock)

{
  uint uVar1;
  int iVar2;
  int local_18;
  
                    /* Unresolved local var: int flags@[???] */
  uVar1 = fcntl(sock,3,0);
  if ((int)uVar1 < 0) {
    local_18 = -1;
  }
  else {
    iVar2 = fcntl(sock,4,uVar1 | 0x800);
    if (iVar2 < 0) {
      local_18 = -1;
    }
    else {
      local_18 = 0;
    }
  }
  return local_18;
}



