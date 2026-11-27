/* FUNCTION sqlite3BtreeKeySize @ 0002ffa4 */

int sqlite3BtreeKeySize(BtCursor *pCur,i64 *pSize)

{
  i64 iVar1;
  int iVar2;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  iVar2 = 0;
  if ((pCur->eState != '\x02') || (iVar2 = restoreOrClearCursorPositionX(pCur,1), iVar2 == 0)) {
    if (pCur->eState != '\0') {
      getCellInfo(pCur);
      iVar1 = (pCur->info).nKey;
      *(undefined4 *)((int)pSize + 4) = *(undefined4 *)((int)&(pCur->info).nKey + 4);
      *(int *)pSize = (int)iVar1;
      return iVar2;
    }
    *(undefined4 *)pSize = 0;
    *(undefined4 *)((int)pSize + 4) = 0;
  }
  return iVar2;
}



