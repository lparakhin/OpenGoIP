/* 00013bac FUN_00013bac */

size_t FUN_00013bac(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  iVar1 = FUN_00013b0c(param_2,0);
  if (iVar1 == 0) {
    __n = 0xffffffff;
  }
  else {
    __n = FUN_00013894(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


