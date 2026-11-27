/* FUNCTION unlockAllTables @ 0002ddb8 */

void __regparm3 unlockAllTables(Btree *p)

{
  BtLock *p_00;
  BtLock **ppBVar1;
  
                    /* Unresolved local var: BtLock * * ppIter@[DW_OP_reg3(EBX)] */
  ppBVar1 = &p->pBt->pLock;
  p_00 = p->pBt->pLock;
  while (p_00 != (BtLock *)0x0) {
                    /* Unresolved local var: BtLock * pLock@[DW_OP_reg2(EDX)] */
    if (p_00->pBtree == p) {
      *ppBVar1 = p_00->pNext;
      sqlite3FreeX(p_00);
      p_00 = *ppBVar1;
    }
    else {
      ppBVar1 = &p_00->pNext;
      p_00 = *ppBVar1;
    }
  }
  return;
}



