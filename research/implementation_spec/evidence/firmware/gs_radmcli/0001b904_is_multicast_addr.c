/* 0001b904 is_multicast_addr */

undefined4 is_multicast_addr(short *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar1 = is_valid_addr(param_1,param_2);
  if (iVar1 == 0) {
    local_1c = 0xffffffff;
  }
  else if (*param_1 == 2) {
    local_20 = 0;
    if ((0xdf < (*(uint *)(param_1 + 2) & 0xff)) && ((*(uint *)(param_1 + 2) & 0xff) < 0xf0)) {
      local_20 = 1;
    }
    local_1c = local_20;
  }
  else {
    local_1c = 0;
  }
  return local_1c;
}


