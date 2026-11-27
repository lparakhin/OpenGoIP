/* FUNCTION sqlite3VdbeIdxKeyCompare @ 0805aef0 */

int32_t sqlite3VdbeIdxKeyCompare(Cursor *pC,int32_t nKey,u8 *pKey,int32_t *res)

{
  int32_t iVar1;
  i64 nCellKey;
  Mem m;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: BtCursor * pCur@[???]
                       Unresolved local var: int32_t lenRowid@[DW_OP_reg0(EAX)] */
  sqlite3BtreeKeySize(pC->pCursor,&nCellKey);
  if ((nCellKey._4_4_ < 1) && ((nCellKey._4_4_ < 0 || ((int)nCellKey == 0)))) {
    *res = 0;
  }
  else {
    iVar1 = sqlite3VdbeMemFromBtree(pC->pCursor,0,(int)nCellKey,1,&m);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = sqlite3VdbeIdxRowidLen(m.n,(u8 *)m.z);
    iVar1 = sqlite3VdbeRecordCompare(pC->pKeyInfo,m.n - iVar1,m.z,nKey,pKey);
    *res = iVar1;
    sqlite3VdbeMemRelease(&m);
  }
  return 0;
}



