/* FUNCTION sqlite3VdbeFifoPop @ 0002b1a8 */

int sqlite3VdbeFifoPop(Fifo *pFifo,i64 *pVal)

{
  FifoPage *p;
  undefined4 uVar1;
  i64 iVar2;
  int iVar3;
  
                    /* Unresolved local var: FifoPage * pPage@[DW_OP_reg3(EBX)] */
  iVar3 = 0x65;
  if (pFifo->nEntry != 0) {
    p = pFifo->pFirst;
    iVar3 = p->iRead;
    p->iRead = iVar3 + 1;
    uVar1 = *(undefined4 *)((int)p->aSlot + iVar3 * 8 + 4);
    iVar2 = p->aSlot[iVar3];
    pFifo->nEntry = pFifo->nEntry + -1;
    *(int *)pVal = (int)iVar2;
    *(undefined4 *)((int)pVal + 4) = uVar1;
    if (p->iWrite <= p->iRead) {
      pFifo->pFirst = p->pNext;
      sqlite3FreeX(p);
      if (pFifo->nEntry == 0) {
        pFifo->pLast = (FifoPage *)0x0;
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}



