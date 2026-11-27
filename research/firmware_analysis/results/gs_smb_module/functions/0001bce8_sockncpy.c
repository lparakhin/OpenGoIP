/* 0001bce8 sockncpy */

uint sockncpy(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  
  iVar1 = is_valid_addr(param_3,param_4);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  __n = socklen(param_3);
  if (param_2 < __n) {
    return 0xffffffff;
  }
  memcpy(param_1,param_3,__n);
  return __n;
}


