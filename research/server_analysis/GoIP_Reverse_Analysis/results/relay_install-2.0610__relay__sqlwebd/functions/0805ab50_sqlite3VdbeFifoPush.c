/* FUNCTION sqlite3VdbeFifoPush @ 0805ab50 */

int32_t sqlite3VdbeFifoPush(Fifo *pFifo,i64 val)

{
  FifoPage *pFVar1;
  int iVar2;
  FifoPage *pFVar3;
  i64 val_local;
  
                    /* Unresolved local var: FifoPage * pPage@[DW_OP_reg3(EBX)] */
  pFVar1 = pFifo->pLast;
  if (pFVar1 == (FifoPage *)0x0) {
    pFVar3 = allocatePage(0x14);
    pFifo->pFirst = pFVar3;
    pFifo->pLast = pFVar3;
    if (pFVar3 == (FifoPage *)0x0) {
      return 7;
    }
  }
  else {
    iVar2 = pFVar1->iWrite;
    pFVar3 = pFVar1;
    if (iVar2 < pFVar1->nSlot) goto LAB_0805ab75;
    pFVar3 = allocatePage(pFifo->nEntry);
    pFVar1->pNext = pFVar3;
    if (pFVar3 == (FifoPage *)0x0) {
      return 7;
    }
    pFifo->pLast = pFVar3;
  }
  iVar2 = pFVar3->iWrite;
LAB_0805ab75:
  val_local._4_4_ = (undefined4)((ulonglong)val >> 0x20);
  val_local._0_4_ = (undefined4)val;
  *(undefined4 *)(pFVar3->aSlot + iVar2) = (undefined4)val_local;
  *(undefined4 *)((int)pFVar3->aSlot + iVar2 * 8 + 4) = val_local._4_4_;
  pFVar3->iWrite = iVar2 + 1;
  pFifo->nEntry = pFifo->nEntry + 1;
  return 0;
}



