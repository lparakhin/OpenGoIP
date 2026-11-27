/* 000165d0 getsockerr */

undefined4 getsockerr(int param_1)

{
  int iVar1;
  undefined4 local_20;
  socklen_t local_1c;
  undefined4 local_18;
  int local_14;
  
  local_1c = 4;
  local_14 = param_1;
  iVar1 = getsockopt(param_1,1,4,&local_18,&local_1c);
  if (iVar1 < 0) {
    local_20 = 0xffffffff;
  }
  else {
    local_20 = local_18;
  }
  return local_20;
}


