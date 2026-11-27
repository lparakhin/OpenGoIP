/* FUNCTION sqlite3GenerateIndexKey @ 0806740c */

void sqlite3GenerateIndexKey(Vdbe *v,Index *pIdx,int32_t iCur)

{
  Table *pTab_00;
  int p2;
  int p1;
  Table *pTab;
  int32_t iCur_local;
  Vdbe *v_local;
  
                    /* Unresolved local var: int32_t j@[DW_OP_reg6(ESI)] */
  pTab_00 = pIdx->pTable;
  p1 = 0;
  sqlite3VdbeAddOp(v,0x3c,iCur,0);
  if (0 < pIdx->nColumn) {
    do {
                    /* Unresolved local var: int32_t idx@[DW_OP_reg3(EBX)] */
      p2 = pIdx->aiColumn[p1];
      if (p2 == pTab_00->iPKey) {
        sqlite3VdbeAddOp(v,10,p1,0);
      }
      else {
        sqlite3VdbeAddOp(v,0x60,iCur,p2);
        sqlite3ColumnDefault(v,pTab_00,p2);
      }
      p1 = p1 + 1;
    } while (p1 < pIdx->nColumn);
  }
  sqlite3VdbeAddOp(v,0x31,pIdx->nColumn,0);
  sqlite3IndexAffinityStr(v,pIdx);
  return;
}



