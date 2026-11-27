/* 0001bc98 sockcpy */

size_t sockcpy(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  iVar1 = is_valid_addr(param_2,0);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  __n = socklen(param_2);
  memcpy(param_1,param_2,__n);
  return __n;
}


