/* FUNCTION is_multicast_addr @ 08063012 */

undefined4 is_multicast_addr(short *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = is_valid_addr(param_1,param_2);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
  }
  else if (*param_1 == 2) {
    local_c = 0;
    if ((0xdf < *(byte *)(param_1 + 2)) && (*(byte *)(param_1 + 2) < 0xf0)) {
      local_c = 1;
    }
    local_8 = local_c;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



