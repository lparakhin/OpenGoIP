/* FUNCTION _create_timer @ 08063bea */

undefined4 *
_create_timer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *local_c;
  
  local_c = malloc(0x10);
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    *local_c = param_1;
    local_c[1] = param_2;
    local_c[2] = param_3;
    local_c[3] = param_4;
  }
  return local_c;
}



