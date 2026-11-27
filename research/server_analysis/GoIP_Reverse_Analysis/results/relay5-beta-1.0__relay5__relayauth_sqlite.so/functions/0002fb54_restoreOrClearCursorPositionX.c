/* FUNCTION restoreOrClearCursorPositionX @ 0002fb54 */

int __regparm3 restoreOrClearCursorPositionX(BtCursor *pCur,int doSeek)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  pCur->eState = '\0';
  if (doSeek != 0) {
    iVar1 = sqlite3BtreeMoveto(pCur,pCur->pKey,pCur->nKey,&pCur->skip);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  sqlite3FreeX(pCur->pKey);
  pCur->pKey = (void *)0x0;
  return 0;
}



