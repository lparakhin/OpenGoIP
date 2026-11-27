/* FUNCTION sqlite3VdbeIdxKeyCompare @ 0002af88 */

int sqlite3VdbeIdxKeyCompare(Cursor *pC,int nKey,u8 *pKey,int *res)

{
  int iVar1;
  i64 nCellKey;
  Mem m;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: BtCursor * pCur@[???]
                       Unresolved local var: int lenRowid@[DW_OP_reg0(EAX)] */
  sqlite3BtreeKeySize(pC->pCursor,&nCellKey);
  if ((nCellKey._4_4_ < 1) && ((nCellKey._4_4_ < 0 || ((int)nCellKey == 0)))) {
    *res = 0;
  }
  else {
    iVar1 = sqlite3VdbeMemFromBtree(pC->pCursor,0,(int)nCellKey,1,&m);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = sqlite3VdbeIdxRowidLen((u8 *)m.z);
    iVar1 = sqlite3VdbeRecordCompare(pC->pKeyInfo,m.n - iVar1,m.z,nKey,pKey);
    *res = iVar1;
    sqlite3VdbeMemRelease(&m);
  }
  return 0;
}



