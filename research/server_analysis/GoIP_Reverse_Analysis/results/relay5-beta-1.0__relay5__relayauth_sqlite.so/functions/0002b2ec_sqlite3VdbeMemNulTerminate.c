/* FUNCTION sqlite3VdbeMemNulTerminate @ 0002b2ec */

int sqlite3VdbeMemNulTerminate(Mem *pMem)

{
  ushort uVar1;
  int iVar2;
  char *__dest;
  
  uVar1 = pMem->flags;
  if (((uVar1 & 0x20) == 0) && ((uVar1 & 2) != 0)) {
    if ((uVar1 & 0x180) != 0) {
      iVar2 = sqlite3VdbeMemMakeWriteable(pMem);
      return iVar2;
    }
                    /* Unresolved local var: char * z@[DW_OP_reg6(ESI)] */
    __dest = sqlite3Malloc(pMem->n + 2,1);
    if (__dest == (char *)0x0) {
      return 7;
    }
    memcpy(__dest,pMem->z,pMem->n);
    __dest[pMem->n] = '\0';
    __dest[pMem->n + 1] = '\0';
    if (pMem->xDel == (_func_void_void_ptr *)0x0) {
      sqlite3FreeX(pMem->z);
    }
    else {
      (*pMem->xDel)(pMem->z);
    }
    pMem->xDel = (_func_void_void_ptr *)0x0;
    pMem->z = __dest;
  }
  return 0;
}



