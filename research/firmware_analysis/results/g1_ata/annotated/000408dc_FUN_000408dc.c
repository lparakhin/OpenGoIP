/* 000408dc FUN_000408dc */

size_t FUN_000408dc(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_00040bac(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_00040818(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


