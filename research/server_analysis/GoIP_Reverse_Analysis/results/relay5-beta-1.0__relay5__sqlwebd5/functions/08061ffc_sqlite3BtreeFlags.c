/* FUNCTION sqlite3BtreeFlags @ 08061ffc */

int32_t sqlite3BtreeFlags(BtCursor *pCur)

{
  MemPage *pMVar1;
  uint uVar2;
  
                    /* Unresolved local var: MemPage * pPage@[DW_OP_reg0(EAX)] */
  pMVar1 = pCur->pPage;
  if (pMVar1 == (MemPage *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)pMVar1->aData[pMVar1->hdrOffset];
  }
  return uVar2;
}



