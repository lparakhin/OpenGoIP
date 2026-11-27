/* FUNCTION sqlite3DeleteTable @ 00034b58 */

void sqlite3DeleteTable(sqlite3 *db,Table *pTable)

{
  char cVar1;
  Index *pIVar2;
  FKey *pFVar3;
  int iVar4;
  FKey *p;
  uint uVar5;
  Index *p_00;
  char *pcVar6;
  char *zName;
  Table *pTable_local;
  
                    /* Unresolved local var: Index * pIndex@[DW_OP_reg6(ESI)]
                       Unresolved local var: Index * pNext@[DW_OP_reg3(EBX)]
                       Unresolved local var: FKey * pFKey@[DW_OP_reg0(EAX)]
                       Unresolved local var: FKey * pNextFKey@[DW_OP_reg3(EBX)] */
  if ((pTable == (Table *)0x0) || (iVar4 = pTable->nRef + -1, pTable->nRef = iVar4, 0 < iVar4)) {
    return;
  }
  p_00 = pTable->pIndex;
  do {
    if (p_00 == (Index *)0x0) {
      p = pTable->pFKey;
      while (p != (FKey *)0x0) {
        pFVar3 = p->pNextFrom;
        sqlite3FreeX(p);
        p = pFVar3;
      }
      sqliteResetColumnNames(pTable);
      sqlite3FreeX(pTable->zName);
      sqlite3FreeX(pTable->zColAff);
      sqlite3SelectDelete(pTable->pSelect);
      sqlite3ExprDelete(pTable->pCheck);
      sqlite3VtabClear(pTable);
      sqlite3FreeX(pTable);
      return;
    }
                    /* Unresolved local var: Index * pOld@[???] */
    pIVar2 = p_00->pNext;
    uVar5 = 0xffffffff;
    pcVar6 = p_00->zName;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    sqlite3HashInsert(&p_00->pSchema->idxHash,p_00->zName,~uVar5,(void *)0x0);
    freeIndex(p_00);
    p_00 = pIVar2;
  } while( true );
}



