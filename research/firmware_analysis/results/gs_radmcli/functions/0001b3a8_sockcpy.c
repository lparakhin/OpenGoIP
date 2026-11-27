/* 0001b3a8 sockcpy */

size_t sockcpy(void *param_1,void *param_2)

{
  int iVar1;
  undefined4 local_20;
  
  iVar1 = is_valid_addr(param_2,0);
  if (iVar1 == 0) {
    local_20 = 0xffffffff;
  }
  else {
    local_20 = socklen(param_2);
    memcpy(param_1,param_2,local_20);
  }
  return local_20;
}


