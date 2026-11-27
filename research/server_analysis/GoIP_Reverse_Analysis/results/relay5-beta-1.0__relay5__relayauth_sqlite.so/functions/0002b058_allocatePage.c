/* FUNCTION allocatePage @ 0002b058 */

FifoPage * __regparm3 allocatePage(int nEntry)

{
  FifoPage *pFVar1;
  
                    /* Unresolved local var: FifoPage * pPage@[DW_OP_reg0(EAX)] */
  if (0x7fff < nEntry) {
    nEntry = 0x7fff;
  }
  pFVar1 = sqlite3MallocRaw(nEntry * 8 + 0x10,1);
  if (pFVar1 != (FifoPage *)0x0) {
    pFVar1->nSlot = nEntry;
    pFVar1->iWrite = 0;
    pFVar1->iRead = 0;
    pFVar1->pNext = (FifoPage *)0x0;
  }
  return pFVar1;
}



