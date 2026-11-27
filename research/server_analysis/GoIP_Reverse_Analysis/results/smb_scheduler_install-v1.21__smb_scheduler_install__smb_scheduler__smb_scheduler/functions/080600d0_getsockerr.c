/* FUNCTION getsockerr @ 080600d0 */

undefined4 getsockerr(int param_1)

{
  int iVar1;
  undefined4 local_10;
  socklen_t local_c;
  undefined4 local_8;
  
  local_c = 4;
  iVar1 = getsockopt(param_1,1,4,&local_8,&local_c);
  if (iVar1 < 0) {
    local_10 = 0xffffffff;
  }
  else {
    local_10 = local_8;
  }
  return local_10;
}



