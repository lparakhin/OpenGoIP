/* 0001b414 sockncpy */

uint sockncpy(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_24;
  
  iVar1 = is_valid_addr(param_3,param_4);
  if (iVar1 == 0) {
    local_24 = 0xffffffff;
  }
  else {
    local_24 = socklen(param_3);
    if (param_2 < local_24) {
      local_24 = 0xffffffff;
    }
    else {
      memcpy(param_1,param_3,local_24);
    }
  }
  return local_24;
}


