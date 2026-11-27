/* 0000f580 FUN_0000f580 */

size_t FUN_0000f580(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_0000f850(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_0000f4bc(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


