/* FUNCTION hashFunction @ 0003d63c */

_func_int_void_ptr_int * __regparm3 hashFunction(int keyClass)

{
  code *pcVar1;
  
  pcVar1 = strHash;
  if (keyClass != 3) {
    pcVar1 = binHash;
  }
  return pcVar1;
}



