/* 0001c938 _create_timer */

undefined4 *
_create_timer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *local_28;
  
  local_28 = (undefined4 *)malloc(0x10);
  if (local_28 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    *local_28 = param_1;
    local_28[1] = param_2;
    local_28[2] = param_3;
    local_28[3] = param_4;
  }
  return local_28;
}


