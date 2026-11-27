/* FUNCTION compareFunction @ 0806af84 */

/* WARNING: Unknown calling convention */

_func_int32_t_void_ptr_int32_t_void_ptr_int32_t * compareFunction(int32_t keyClass)

{
  code *pcVar1;
  
  if (keyClass == 3) {
    pcVar1 = strCompare;
  }
  else {
    pcVar1 = binCompare;
  }
  return pcVar1;
}



