/* FUNCTION sqlite3Realloc @ 080578bc */

void * sqlite3Realloc(void *p,int32_t n)

{
  void *pvVar1;
  
                    /* Unresolved local var: void * p2@[DW_OP_reg0(EAX)] */
  if (p == (void *)0x0) {
    pvVar1 = sqlite3Malloc(n);
    return pvVar1;
  }
  if (n == 0) {
    sqlite3FreeX(p);
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = realloc(p,n);
    if ((pvVar1 == (void *)0x0) && (0 < n)) {
      sqlite3_malloc_failed = sqlite3_malloc_failed + 1;
    }
  }
  return pvVar1;
}



