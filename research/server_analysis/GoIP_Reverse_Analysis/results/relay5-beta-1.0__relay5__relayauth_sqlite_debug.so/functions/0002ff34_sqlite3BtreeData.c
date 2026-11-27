/* FUNCTION sqlite3BtreeData @ 0002ff34 */

int sqlite3BtreeData(BtCursor *pCur,u32 offset,u32 amt,void *pBuf)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  if (pCur->eState == '\x02') {
    iVar1 = restoreOrClearCursorPositionX(pCur,1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = getPayload(pCur,offset,amt,pBuf,1);
  return iVar1;
}



