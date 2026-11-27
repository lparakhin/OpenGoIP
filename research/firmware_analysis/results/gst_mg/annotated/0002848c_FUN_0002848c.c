/* 0002848c FUN_0002848c */

undefined4 FUN_0002848c(int param_1)

{
  int iVar1;
  socklen_t local_10;
  undefined4 local_c [2];
  
  local_10 = 4;
  iVar1 = getsockopt(param_1,1,4,local_c,&local_10);
  if (iVar1 < 0) {
    local_c[0] = 0xffffffff;
  }
  return local_c[0];
}


