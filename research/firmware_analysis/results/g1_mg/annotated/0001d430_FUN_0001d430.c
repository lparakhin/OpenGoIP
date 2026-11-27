/* 0001d430 FUN_0001d430 */

size_t FUN_0001d430(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_0001d708(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_0001d36c(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


