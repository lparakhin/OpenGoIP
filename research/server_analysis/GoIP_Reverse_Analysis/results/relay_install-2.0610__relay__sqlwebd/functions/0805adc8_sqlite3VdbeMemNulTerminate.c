/* FUNCTION sqlite3VdbeMemNulTerminate @ 0805adc8 */

int32_t sqlite3VdbeMemNulTerminate(Mem *pMem)

{
  char *__dest;
  int32_t iVar1;
  
  iVar1 = 0;
  if ((pMem->flags & 0x22) == 2) {
    if ((pMem->flags & 0x180) != 0) {
      iVar1 = sqlite3VdbeMemMakeWriteable(pMem);
      return iVar1;
    }
                    /* Unresolved local var: char * z@[DW_OP_reg6(ESI)] */
    __dest = sqlite3Malloc(pMem->n + 2);
    iVar1 = 7;
    if (__dest != (char *)0x0) {
      memcpy(__dest,pMem->z,pMem->n);
      __dest[pMem->n] = '\0';
      __dest[pMem->n + 1] = '\0';
      (*pMem->xDel)(pMem->z);
      pMem->xDel = (_func_void_void_ptr *)0x0;
      pMem->z = __dest;
      iVar1 = 0;
    }
  }
  return iVar1;
}



