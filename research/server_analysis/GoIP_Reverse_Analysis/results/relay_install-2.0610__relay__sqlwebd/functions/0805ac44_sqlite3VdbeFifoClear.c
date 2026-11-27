/* FUNCTION sqlite3VdbeFifoClear @ 0805ac44 */

void sqlite3VdbeFifoClear(Fifo *pFifo)

{
  FifoPage *pFVar1;
  FifoPage *p;
  
                    /* Unresolved local var: FifoPage * pPage@[DW_OP_reg0(EAX)]
                       Unresolved local var: FifoPage * pNextPage@[DW_OP_reg3(EBX)] */
  p = pFifo->pFirst;
  while (p != (FifoPage *)0x0) {
    pFVar1 = p->pNext;
    sqlite3FreeX(p);
    p = pFVar1;
  }
  sqlite3VdbeFifoInit(pFifo);
  return;
}



