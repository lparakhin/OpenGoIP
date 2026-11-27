/* FUNCTION saveAllCursors @ 00030088 */

int __regparm2 saveAllCursors(BtShared *pBt,Pgno iRoot,BtCursor *pExcept)

{
  BtCursor *pCur;
  int iVar1;
  void *pBuf;
  void *pKey;
  
                    /* Unresolved local var: BtCursor * p@[DW_OP_reg3(EBX)] */
  pCur = pBt->pCursor;
  do {
    while( true ) {
      if (pCur == (BtCursor *)0x0) {
        return 0;
      }
      if ((pCur != pExcept) &&
         (((iRoot == 0 || (pCur->pgnoRoot == iRoot)) && (pCur->eState == '\x01')))) break;
      pCur = pCur->pNext;
    }
                    /* Unresolved local var: int rc@[???]
                       Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
    iVar1 = sqlite3BtreeKeySize(pCur,&pCur->nKey);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (pCur->pPage->intKey == '\0') {
      pBuf = sqlite3Malloc((int)pCur->nKey,1);
      if (pBuf == (void *)0x0) {
        return 7;
      }
      iVar1 = sqlite3BtreeKey(pCur,0,(u32)pCur->nKey,pBuf);
      if (iVar1 != 0) {
        sqlite3FreeX(pBuf);
        return iVar1;
      }
      pCur->pKey = pBuf;
    }
    releasePage(pCur->pPage);
    pCur->pPage = (MemPage *)0x0;
    pCur->eState = '\x02';
    pCur = pCur->pNext;
  } while( true );
}



