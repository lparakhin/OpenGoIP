/* FUNCTION is_multicast_addr @ 0805a0a2 */

undefined4 is_multicast_addr(short *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = is_valid_addr(param_1,param_2);
  if (iVar1 == 0) {
    local_c = 0xffffffff;
  }
  else if (*param_1 == 2) {
    if (((*(uint *)(param_1 + 2) & 0xff) < 0xe0) || (0xef < (*(uint *)(param_1 + 2) & 0xff))) {
      local_8 = 0;
    }
    else {
      local_8 = 1;
    }
    local_c = local_8;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



