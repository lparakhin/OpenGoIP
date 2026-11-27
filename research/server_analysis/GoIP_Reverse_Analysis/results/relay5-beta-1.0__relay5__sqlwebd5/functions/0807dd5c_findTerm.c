/* FUNCTION findTerm @ 0807dd5c */

WhereTerm *
findTerm(WhereClause *pWC,int32_t iCur,int32_t iColumn,Bitmask notReady,u16 op,Index *pIdx)

{
  Expr *pExpr;
  Parse *pParse_00;
  int iVar1;
  int32_t iVar2;
  int iVar3;
  WhereTerm *pWVar4;
  int iVar5;
  Parse *pParse;
  CollSeq *pColl;
  Expr *pX;
  u16 op_local;
  
                    /* Unresolved local var: WhereTerm * pTerm@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t k@[DW_OP_reg6(ESI)] */
  iVar5 = pWC->nTerm;
  pWVar4 = pWC->a;
  do {
    if (iVar5 == 0) {
      return (WhereTerm *)0x0;
    }
    if ((((pWVar4->leftCursor == iCur) && ((pWVar4->prereqRight & notReady) == 0)) &&
        (pWVar4->leftColumn == iColumn)) && ((pWVar4->operator & op) != 0)) {
      if ((iCur < 0) || (pIdx == (Index *)0x0)) {
        return pWVar4;
      }
                    /* Unresolved local var: char idxaff@[???]
                       Unresolved local var: int32_t k@[DW_OP_reg2(EDX)] */
      pExpr = pWVar4->pExpr;
      pParse_00 = pWC->pParse;
      iVar2 = sqlite3IndexAffinityOk(pExpr,pIdx->pTable->aCol[iColumn].affinity);
      if (iVar2 != 0) {
        pColl = sqlite3ExprCollSeq(pParse_00,pExpr->pLeft);
        if (pColl == (CollSeq *)0x0) {
          if (pExpr->pRight != (Expr *)0x0) {
            pColl = sqlite3ExprCollSeq(pParse_00,pExpr->pRight);
          }
          if (pColl == (CollSeq *)0x0) {
            pColl = pParse_00->db->pDfltColl;
          }
        }
        iVar3 = 0;
        if (0 < pIdx->nColumn) {
          iVar1 = *pIdx->aiColumn;
          while ((iVar1 != iColumn && (iVar3 = iVar3 + 1, iVar3 < pIdx->nColumn))) {
            iVar1 = pIdx->aiColumn[iVar3];
          }
        }
        if (pColl == (pIdx->keyInfo).aColl[iVar3]) {
          return pWVar4;
        }
      }
    }
    pWVar4 = pWVar4 + 1;
    iVar5 = iVar5 + -1;
  } while( true );
}



