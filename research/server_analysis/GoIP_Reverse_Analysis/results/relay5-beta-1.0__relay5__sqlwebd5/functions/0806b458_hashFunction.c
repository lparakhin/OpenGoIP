/* FUNCTION hashFunction @ 0806b458 */

/* WARNING: Unknown calling convention */

_func_int32_t_void_ptr_int32_t * hashFunction(int32_t keyClass)

{
  code *pcVar1;
  
  if (keyClass == 3) {
    pcVar1 = strHash;
  }
  else {
    pcVar1 = binHash;
  }
  return pcVar1;
}



