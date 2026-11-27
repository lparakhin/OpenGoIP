/* 0000d37c FUN_0000d37c */

undefined4 FUN_0000d37c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  socklen_t local_10;
  undefined4 local_c;
  
  local_10 = 4;
  local_c = param_4;
  iVar1 = getsockopt(param_1,1,4,&local_c,&local_10);
  if (iVar1 < 0) {
    local_c = 0xffffffff;
  }
  return local_c;
}


