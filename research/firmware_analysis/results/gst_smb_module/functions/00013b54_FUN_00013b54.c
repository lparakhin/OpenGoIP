/* 00013b54 FUN_00013b54 */

uint FUN_00013b54(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  
  iVar1 = FUN_00013b0c(param_3,param_4,param_3,param_4,param_4);
  if ((iVar1 == 0) || (__n = FUN_00013894(param_3), param_2 < __n)) {
    __n = 0xffffffff;
  }
  else {
    memcpy(param_1,param_3,__n);
  }
  return __n;
}


