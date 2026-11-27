/* FUNCTION sqlite3BtreeFirst @ 0002fefc */

int sqlite3BtreeFirst(BtCursor *pCur,int *pRes)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  iVar1 = moveToRoot(pCur);
  if (iVar1 == 0) {
    if (pCur->eState != '\0') {
      *pRes = 0;
      iVar1 = moveToLeftmost(pCur);
      return iVar1;
    }
    *pRes = 1;
  }
  return iVar1;
}



