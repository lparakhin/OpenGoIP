/* FUNCTION sqlite3VdbeMemMakeWriteable @ 0805ad44 */

int32_t sqlite3VdbeMemMakeWriteable(Mem *pMem)

{
  size_t __n;
  char *__dest;
  
                    /* Unresolved local var: int32_t n@[DW_OP_reg7(EDI)]
                       Unresolved local var: u8 * z@[DW_OP_reg3(EBX)] */
  if ((pMem->flags & 0x180) != 0) {
    __n = pMem->n;
    if (__n + 2 < 0x20) {
      __dest = pMem->zShort;
      pMem->flags = pMem->flags | 0x220;
    }
    else {
      __dest = sqlite3MallocRaw(__n + 2);
      if (__dest == (char *)0x0) {
        return 7;
      }
      pMem->flags = pMem->flags | 0x60;
      pMem->xDel = (_func_void_void_ptr *)0x0;
    }
    memcpy(__dest,pMem->z,__n);
    __dest[__n] = '\0';
    __dest[__n + 1] = '\0';
    pMem->flags = pMem->flags & 0xfe7f;
    pMem->z = __dest;
  }
  return 0;
}



