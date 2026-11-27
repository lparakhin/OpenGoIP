/* 0000fa08 FUN_0000fa08 */

size_t FUN_0000fa08(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  iVar1 = FUN_0000f968(param_2,0);
  if (iVar1 == 0) {
    __n = 0xffffffff;
  }
  else {
    __n = FUN_0000f6f0(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


