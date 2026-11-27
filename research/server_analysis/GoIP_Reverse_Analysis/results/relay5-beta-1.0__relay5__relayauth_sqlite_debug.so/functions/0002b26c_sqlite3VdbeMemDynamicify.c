/* FUNCTION sqlite3VdbeMemDynamicify @ 0002b26c */

int sqlite3VdbeMemDynamicify(Mem *pMem)

{
  size_t __n;
  char *__dest;
  int iVar1;
  
                    /* Unresolved local var: int n@[DW_OP_reg7(EDI)]
                       Unresolved local var: u8 * z@[DW_OP_reg6(ESI)] */
  iVar1 = 0;
  __n = pMem->n;
  if ((pMem->flags & 0x380) != 0) {
    __dest = sqlite3MallocRaw(__n + 2,1);
    iVar1 = 7;
    if (__dest != (char *)0x0) {
      pMem->flags = pMem->flags | 0x60;
      pMem->xDel = (_func_void_void_ptr *)0x0;
      memcpy(__dest,pMem->z,__n);
      __dest[__n] = '\0';
      __dest[__n + 1] = '\0';
      pMem->flags = pMem->flags & 0xfc7f;
      pMem->z = __dest;
      return 0;
    }
  }
  return iVar1;
}



