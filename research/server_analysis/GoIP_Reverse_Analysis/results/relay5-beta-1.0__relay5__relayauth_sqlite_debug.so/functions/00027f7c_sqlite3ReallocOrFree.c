/* FUNCTION sqlite3ReallocOrFree @ 00027f7c */

void sqlite3ReallocOrFree(void **pp,int n)

{
  void *pvVar1;
  
                    /* Unresolved local var: void * p@[DW_OP_reg3(EBX)] */
  pvVar1 = sqlite3Realloc(*pp,n);
  if (pvVar1 == (void *)0x0) {
    sqlite3FreeX(*pp);
  }
  *pp = pvVar1;
  return;
}



