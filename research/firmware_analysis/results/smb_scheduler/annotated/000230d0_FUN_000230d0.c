/* 000230d0 FUN_000230d0 */

size_t FUN_000230d0(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_000233a0(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_0002300c(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


