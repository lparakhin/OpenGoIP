/* FUNCTION sqlite3ViewGetColumnNames @ 00035b5c */

int sqlite3ViewGetColumnNames(Parse *pParse,Table *pTable)

{
  u16 *puVar1;
  int iVar2;
  Select *pSelect;
  Table *pTable_00;
  uint uVar3;
  int n;
  Select *pSel;
  
                    /* Unresolved local var: Table * pSelTab@[DW_OP_reg2(EDX)]
                       Unresolved local var: int nErr@[DW_OP_reg3(EBX)] */
  iVar2 = sqlite3VtabCallConnect(pParse,pTable);
  uVar3 = 1;
  if (((iVar2 == 0) && (uVar3 = 0, pTable->isVirtual == '\0')) && (pTable->nCol < 1)) {
    if (pTable->nCol < 0) {
      sqlite3ErrorMsg(pParse,"view %s is circularly defined",pTable->zName,0);
      uVar3 = 1;
    }
    else {
      pSelect = sqlite3SelectDup(pTable->pSelect);
      if (pSelect == (Select *)0x0) {
        uVar3 = 1;
      }
      else {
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
          puVar1 = &pTable->pSchema->flags;
          *puVar1 = *puVar1 | 2;
        }
        uVar3 = (uint)(pTable_00 == (Table *)0x0);
        sqlite3SelectDelete(pSelect);
      }
    }
  }
  return uVar3;
}



