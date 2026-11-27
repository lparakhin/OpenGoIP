/* FUNCTION sqlite3ViewGetColumnNames @ 0806456c */

int32_t sqlite3ViewGetColumnNames(Parse *pParse,Table *pTable)

{
  u16 *puVar1;
  int32_t iVar2;
  Select *pSelect;
  Table *pTable_00;
  int32_t nErr;
  Select *pSel;
  
                    /* Unresolved local var: Table * pSelTab@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t n@[DW_OP_reg3(EBX)] */
  if (pTable->nCol < 1) {
    pSelect = sqlite3SelectDup(pTable->pSelect);
    iVar2 = pParse->nTab;
    sqlite3SrcListAssignCursors(pParse,pSelect->pSrc);
    pTable->nCol = -1;
    pTable_00 = sqlite3ResultSetOfSelect(pParse,(char *)0x0,pSelect);
    pParse->nTab = iVar2;
    if (pTable_00 == (Table *)0x0) {
      pTable->nCol = 0;
    }
    else {
      pTable->nCol = pTable_00->nCol;
      pTable->aCol = pTable_00->aCol;
      pTable_00->nCol = 0;
      pTable_00->aCol = (Column *)0x0;
      sqlite3DeleteTable((sqlite3 *)0x0,pTable_00);
      puVar1 = &pParse->db->aDb[pTable->iDb].flags;
      *puVar1 = *puVar1 | 2;
    }
    nErr = (int32_t)(pTable_00 == (Table *)0x0);
    sqlite3SelectDelete(pSelect);
  }
  else {
    nErr = 0;
  }
  return nErr;
}



