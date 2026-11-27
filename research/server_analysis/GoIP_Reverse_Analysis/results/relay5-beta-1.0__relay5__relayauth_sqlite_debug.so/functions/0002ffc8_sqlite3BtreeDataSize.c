/* FUNCTION sqlite3BtreeDataSize @ 0002ffc8 */

int sqlite3BtreeDataSize(BtCursor *pCur,u32 *pSize)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  iVar1 = 0;
  if ((pCur->eState != '\x02') || (iVar1 = restoreOrClearCursorPositionX(pCur,1), iVar1 == 0)) {
    if (pCur->eState != '\0') {
      getCellInfo(pCur);
      *pSize = (pCur->info).nData;
      return iVar1;
    }
    *pSize = 0;
  }
  return iVar1;
}



