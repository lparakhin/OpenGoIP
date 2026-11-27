/* FUNCTION sqliteResetColumnNames @ 08063580 */

void sqliteResetColumnNames(Table *pTable)

{
  Column *pCVar1;
  int iVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
  pCVar1 = pTable->aCol;
  if (pCVar1 != (Column *)0x0) {
    iVar2 = 0;
    if (0 < pTable->nCol) {
      do {
        sqlite3FreeX(pCVar1->zName);
        sqlite3ExprDelete(pCVar1->pDflt);
        iVar2 = iVar2 + 1;
        sqlite3FreeX(pCVar1->zType);
        pCVar1 = pCVar1 + 1;
      } while (iVar2 < pTable->nCol);
    }
    sqlite3FreeX(pTable->aCol);
  }
  pTable->aCol = (Column *)0x0;
  pTable->nCol = 0;
  return;
}



