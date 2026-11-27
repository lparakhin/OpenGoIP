/* 00010294 FUN_00010294 */

size_t FUN_00010294(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_00010564(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_000101d0(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


