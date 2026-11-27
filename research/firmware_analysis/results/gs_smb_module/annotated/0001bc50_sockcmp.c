/* 0001bc50 sockcmp */

int sockcmp(int *param_1,int *param_2)

{
  size_t __n;
  int iVar1;
  
  if (*param_1 * 0x10000 != *param_2 * 0x10000) {
    return -1;
  }
  __n = socklen(param_1);
  iVar1 = memcmp(param_1,param_2,__n);
  return iVar1;
}


