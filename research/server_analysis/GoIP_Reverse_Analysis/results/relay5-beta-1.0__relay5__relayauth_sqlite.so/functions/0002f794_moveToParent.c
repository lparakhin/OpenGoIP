/* FUNCTION moveToParent @ 0002f794 */

void __regparm3 moveToParent(BtCursor *pCur)

{
  ushort uVar1;
  MemPage *pPage;
  MemPage *pMVar2;
  int idxParent;
  
                    /* Unresolved local var: MemPage * pParent@[DW_OP_reg7(EDI)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg3(EBX)] */
  pPage = pCur->pPage;
  pMVar2 = pPage->pParent;
  uVar1 = pPage->idxParent;
  sqlite3pager_ref(pMVar2->aData);
  releasePage(pPage);
  pCur->pPage = pMVar2;
  (pCur->info).nSize = 0;
  pCur->idx = (uint)uVar1;
  return;
}



