/* FUNCTION get_bal @ 0040d306 */

undefined4 get_bal(undefined8 param_1)

{
  undefined4 local_c;
  
  local_c = DAT_004168f0;
  __isoc99_sscanf(param_1,&DAT_00415874,&local_c);
  return local_c;
}



