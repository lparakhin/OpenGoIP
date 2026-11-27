/* FUNCTION sqlite3GenerateIndexKey @ 00038990 */

void sqlite3GenerateIndexKey(Vdbe *v,Index *pIdx,int iCur)

{
  Table *pTab_00;
  int p1;
  int iVar1;
  Table *pTab;
  int iCur_local;
  Vdbe *v_local;
  
                    /* Unresolved local var: int j@[DW_OP_reg6(ESI)] */
  pTab_00 = pIdx->pTable;
  sqlite3VdbeAddOp(v,0x26,iCur,0);
  p1 = 0;
  if (0 < pIdx->nColumn) {
    do {
      while (iVar1 = pIdx->aiColumn[p1], pTab_00->iPKey != iVar1) {
                    /* Unresolved local var: int idx@[DW_OP_reg3(EBX)] */
        sqlite3VdbeAddOp(v,3,iCur,iVar1);
        p1 = p1 + 1;
        sqlite3ColumnDefault(v,pTab_00,iVar1);
        if (pIdx->nColumn <= p1) goto LAB_00038a18;
      }
      iVar1 = p1 + 1;
      sqlite3VdbeAddOp(v,0x5e,p1,0);
      p1 = iVar1;
    } while (iVar1 < pIdx->nColumn);
  }
LAB_00038a18:
  sqlite3VdbeAddOp(v,0x37,pIdx->nColumn,0);
  sqlite3IndexAffinityStr(v,pIdx);
  return;
}



