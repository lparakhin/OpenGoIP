/* FUNCTION sockcpy @ 08062c8d */

size_t sockcpy(void *param_1,void *param_2)

{
  int iVar1;
  size_t local_c;
  
  iVar1 = is_valid_addr(param_2,0);
  if (iVar1 == 0) {
    local_c = 0xffffffff;
  }
  else {
    local_c = socklen(param_2);
    memcpy(param_1,param_2,local_c);
  }
  return local_c;
}



