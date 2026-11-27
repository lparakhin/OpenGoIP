/* FUNCTION sqlite3VdbeFifoPop @ 0805abd8 */

int32_t sqlite3VdbeFifoPop(Fifo *pFifo,i64 *pVal)

{
  FifoPage *p;
  int iVar1;
  undefined4 uVar2;
  i64 iVar3;
  int32_t iVar4;
  
                    /* Unresolved local var: FifoPage * pPage@[DW_OP_reg6(ESI)] */
  if (pFifo->nEntry == 0) {
    iVar4 = 0x65;
  }
  else {
    p = pFifo->pFirst;
    iVar1 = p->iRead;
    iVar3 = p->aSlot[iVar1];
    uVar2 = *(undefined4 *)((int)p->aSlot + iVar1 * 8 + 4);
    p->iRead = iVar1 + 1;
    pFifo->nEntry = pFifo->nEntry + -1;
    *(int *)pVal = (int)iVar3;
    *(undefined4 *)((int)pVal + 4) = uVar2;
    if (p->iWrite <= p->iRead) {
      pFifo->pFirst = p->pNext;
      sqlite3FreeX(p);
      if (pFifo->nEntry == 0) {
        pFifo->pLast = (FifoPage *)0x0;
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}



