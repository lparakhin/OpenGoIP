/* 00054804 FUN_00054804 */

size_t FUN_00054804(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  iVar1 = FUN_00054764(param_2,0);
  if (iVar1 == 0) {
    __n = 0xffffffff;
  }
  else {
    __n = FUN_000544ec(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


