/* FUNCTION sqlite3ReallocOrFree @ 0805799c */

void sqlite3ReallocOrFree(void **ppBuf,int32_t newSize)

{
  void *pvVar1;
  
                    /* Unresolved local var: void * pNew@[DW_OP_reg3(EBX)] */
  pvVar1 = sqlite3Realloc(*ppBuf,newSize);
  if (pvVar1 == (void *)0x0) {
    sqlite3FreeX(*ppBuf);
  }
  *ppBuf = pvVar1;
  return;
}



