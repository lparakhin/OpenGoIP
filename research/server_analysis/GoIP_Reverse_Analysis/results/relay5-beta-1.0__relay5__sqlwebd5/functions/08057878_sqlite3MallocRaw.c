/* FUNCTION sqlite3MallocRaw @ 08057878 */

void * sqlite3MallocRaw(int32_t n)

{
  void *pvVar1;
  
                    /* Unresolved local var: void * p@[DW_OP_reg0(EAX)] */
  pvVar1 = (void *)0x0;
  if (n != 0) {
    pvVar1 = malloc(n);
    if ((pvVar1 == (void *)0x0) && (0 < n)) {
      sqlite3_malloc_failed = sqlite3_malloc_failed + 1;
    }
  }
  return pvVar1;
}



