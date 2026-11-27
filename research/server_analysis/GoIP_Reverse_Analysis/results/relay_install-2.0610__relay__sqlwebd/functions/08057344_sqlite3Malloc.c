/* FUNCTION sqlite3Malloc @ 08057344 */

void * sqlite3Malloc(int32_t n)

{
  void *__s;
  
                    /* Unresolved local var: void * p@[DW_OP_reg6(ESI)] */
  __s = (void *)0x0;
  if (n != 0) {
    __s = malloc(n);
    if (__s == (void *)0x0) {
      if (0 < n) {
        sqlite3_malloc_failed = sqlite3_malloc_failed + 1;
      }
    }
    else {
                    /* Unresolved local var: void * __s@[???] */
      memset(__s,0,n);
    }
  }
  return __s;
}



