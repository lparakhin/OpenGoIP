/* 00014ed4 FUN_00014ed4 */

size_t FUN_00014ed4(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_000151a4(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_00014e10(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


