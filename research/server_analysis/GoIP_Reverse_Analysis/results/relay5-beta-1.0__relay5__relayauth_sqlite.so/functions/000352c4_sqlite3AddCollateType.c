/* FUNCTION sqlite3AddCollateType @ 000352c4 */

void sqlite3AddCollateType(Parse *pParse,char *zType,int nType)

{
  Table *pTVar1;
  Column *pCVar2;
  Index *pIVar3;
  CollSeq *pCVar4;
  char *pcVar5;
  int iVar6;
  
                    /* Unresolved local var: Table * p@[DW_OP_reg6(ESI)]
                       Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  pTVar1 = pParse->pNewTable;
  if (pTVar1 != (Table *)0x0) {
    iVar6 = pTVar1->nCol;
    pCVar4 = sqlite3LocateCollSeq(pParse,zType,nType);
    iVar6 = iVar6 + -1;
    if (pCVar4 != (CollSeq *)0x0) {
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg1(ECX)] */
      pCVar2 = pTVar1->aCol;
      pcVar5 = sqlite3StrNDup(zType,nType);
      pIVar3 = pTVar1->pIndex;
      pCVar2[iVar6].zColl = pcVar5;
      for (; pIVar3 != (Index *)0x0; pIVar3 = pIVar3->pNext) {
        if (*pIVar3->aiColumn == iVar6) {
          *pIVar3->azColl = pTVar1->aCol[iVar6].zColl;
        }
      }
    }
  }
  return;
}



