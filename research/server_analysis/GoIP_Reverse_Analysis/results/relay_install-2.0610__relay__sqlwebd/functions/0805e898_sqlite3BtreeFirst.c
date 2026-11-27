/* FUNCTION sqlite3BtreeFirst @ 0805e898 */

int32_t sqlite3BtreeFirst(BtCursor *pCur,int32_t *pRes)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar1 = moveToRoot(pCur);
  if (iVar1 == 0) {
    if (pCur->isValid != '\0') {
      *pRes = 0;
      iVar1 = moveToLeftmost(pCur);
      return iVar1;
    }
    iVar1 = 0;
    *pRes = 1;
  }
  return iVar1;
}



