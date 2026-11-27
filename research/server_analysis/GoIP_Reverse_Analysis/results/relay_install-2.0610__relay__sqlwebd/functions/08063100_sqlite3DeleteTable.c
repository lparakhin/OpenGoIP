/* FUNCTION sqlite3DeleteTable @ 08063100 */

void sqlite3DeleteTable(sqlite3 *db,Table *pTable)

{
  Index *pIVar1;
  FKey *pFVar2;
  Index *p;
  FKey *p_00;
  int iVar3;
  
                    /* Unresolved local var: Index * pIndex@[DW_OP_reg0(EAX)]
                       Unresolved local var: Index * pNext@[DW_OP_reg3(EBX)]
                       Unresolved local var: FKey * pFKey@[DW_OP_reg0(EAX)]
                       Unresolved local var: FKey * pNextFKey@[DW_OP_reg3(EBX)] */
  if ((pTable == (Table *)0x0) || (iVar3 = pTable->nRef + -1, pTable->nRef = iVar3, 0 < iVar3)) {
    return;
  }
  p = pTable->pIndex;
  while (p != (Index *)0x0) {
    pIVar1 = p->pNext;
    sqliteDeleteIndex(db,p);
    p = pIVar1;
  }
  p_00 = pTable->pFKey;
  while (p_00 != (FKey *)0x0) {
    pFVar2 = p_00->pNextFrom;
    sqlite3FreeX(p_00);
    p_00 = pFVar2;
  }
  sqliteResetColumnNames(pTable);
  sqlite3FreeX(pTable->zName);
  sqlite3FreeX(pTable->zColAff);
  sqlite3SelectDelete(pTable->pSelect);
  sqlite3FreeX(pTable);
  return;
}



