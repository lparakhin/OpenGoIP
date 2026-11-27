/* FUNCTION sqlite3BtreeKey @ 0002fef8 */

int sqlite3BtreeKey(BtCursor *pCur,u32 offset,u32 amt,void *pBuf)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  if ((pCur->eState != '\x02') || (iVar1 = restoreOrClearCursorPositionX(pCur,1), iVar1 == 0)) {
    if (pCur->pPage->intKey != '\0') {
      return 0xb;
    }
    iVar1 = getPayload(pCur,offset,amt,pBuf,0);
  }
  return iVar1;
}



