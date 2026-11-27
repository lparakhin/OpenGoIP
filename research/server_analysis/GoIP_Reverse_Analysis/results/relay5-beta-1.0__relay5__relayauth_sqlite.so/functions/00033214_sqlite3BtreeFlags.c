/* FUNCTION sqlite3BtreeFlags @ 00033214 */

int sqlite3BtreeFlags(BtCursor *pCur)

{
  MemPage *pMVar1;
  uint uVar2;
  
                    /* Unresolved local var: MemPage * pPage@[DW_OP_reg1(ECX)] */
  pMVar1 = pCur->pPage;
  uVar2 = 0;
  if (pMVar1 != (MemPage *)0x0) {
    uVar2 = (uint)pMVar1->aData[pMVar1->hdrOffset];
  }
  return uVar2;
}



