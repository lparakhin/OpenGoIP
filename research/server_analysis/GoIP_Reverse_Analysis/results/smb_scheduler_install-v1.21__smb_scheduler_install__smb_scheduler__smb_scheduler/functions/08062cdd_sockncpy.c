/* FUNCTION sockncpy @ 08062cdd */

uint sockncpy(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint local_8;
  
  iVar1 = is_valid_addr(param_3,param_4);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
  }
  else {
    local_8 = socklen(param_3);
    if (param_2 < local_8) {
      local_8 = 0xffffffff;
    }
    else {
      memcpy(param_1,param_3,local_8);
    }
  }
  return local_8;
}



