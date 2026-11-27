/* FUNCTION sqlite3VdbeFifoPush @ 0002b0b4 */

int sqlite3VdbeFifoPush(Fifo *pFifo,i64 val)

{
  FifoPage *pFVar1;
  FifoPage *pFVar2;
  int iVar3;
  
                    /* Unresolved local var: FifoPage * pPage@[DW_OP_reg3(EBX)] */
  pFVar1 = pFifo->pLast;
  if (pFVar1 == (FifoPage *)0x0) {
    pFVar2 = allocatePage(0x14);
    pFifo->pFirst = pFVar2;
    pFifo->pLast = pFVar2;
    if (pFVar2 == (FifoPage *)0x0) {
      return 7;
    }
    iVar3 = pFVar2->iWrite;
  }
  else {
    iVar3 = pFVar1->iWrite;
    pFVar2 = pFVar1;
    if (pFVar1->nSlot <= iVar3) {
      pFVar2 = allocatePage(pFifo->nEntry);
      pFVar1->pNext = pFVar2;
      if (pFVar2 == (FifoPage *)0x0) {
        return 7;
      }
      iVar3 = pFVar2->iWrite;
      pFifo->pLast = pFVar2;
    }
  }
  *(undefined4 *)(pFVar2->aSlot + iVar3) = (undefined4)val;
  pFVar2->iWrite = iVar3 + 1;
  *(undefined4 *)((int)pFVar2->aSlot + iVar3 * 8 + 4) = val._4_4_;
  pFifo->nEntry = pFifo->nEntry + 1;
  return 0;
}



