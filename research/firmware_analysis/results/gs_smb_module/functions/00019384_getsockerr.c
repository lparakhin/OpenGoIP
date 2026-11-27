/* 00019384 getsockerr */

undefined4 getsockerr(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  socklen_t local_18;
  undefined4 local_14;
  
  local_18 = 4;
  iVar1 = getsockopt(param_1,1,4,&local_14,&local_18);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    uVar2 = local_14;
  }
  return uVar2;
}


