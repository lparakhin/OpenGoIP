/* FUNCTION moveToParent @ 0805ec04 */

/* WARNING: Unknown calling convention */

void moveToParent(BtCursor *pCur)

{
  ushort uVar1;
  MemPage *pPage;
  MemPage *pMVar2;
  
                    /* Unresolved local var: MemPage * pParent@[DW_OP_reg7(EDI)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t idxParent@[DW_OP_reg6(ESI)] */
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



