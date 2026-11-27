/* FUNCTION _create_timer @ 0805a4fd */

undefined4 *
_create_timer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *local_18;
  
  local_18 = malloc(0x10);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    *local_18 = param_1;
    local_18[1] = param_2;
    local_18[2] = param_3;
    local_18[3] = param_4;
  }
  return local_18;
}



