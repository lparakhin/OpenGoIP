/* FUNCTION findTerm @ 00051bbc */

WhereTerm * __regparm2
findTerm(WhereClause *pWC,int iCur,int iColumn,Bitmask notReady,u16 op,Index *pIdx)

{
  Parse *pParse_00;
  Expr *pExpr;
  int iVar1;
  int iVar2;
  WhereTerm *pWVar3;
  int iVar4;
  Parse *pParse;
  CollSeq *pColl;
  Expr *pX;
  u16 op_local;
  WhereClause *pWC_local;
  
                    /* Unresolved local var: WhereTerm * pTerm@[DW_OP_reg3(EBX)]
                       Unresolved local var: int k@[DW_OP_reg6(ESI)] */
  iVar4 = pWC->nTerm;
  pWVar3 = pWC->a;
  do {
    if (iVar4 == 0) {
      return (WhereTerm *)0x0;
    }
    if ((((pWVar3->leftCursor == iCur) && ((pWVar3->prereqRight & notReady) == 0)) &&
        (pWVar3->leftColumn == iColumn)) && ((pWVar3->eOperator & op) != 0)) {
      if ((iCur < 0) || (pIdx == (Index *)0x0)) {
        return pWVar3;
      }
                    /* Unresolved local var: char idxaff@[???]
                       Unresolved local var: int j@[DW_OP_reg2(EDX)] */
      pParse_00 = pWC->pParse;
      pExpr = pWVar3->pExpr;
      iVar2 = sqlite3IndexAffinityOk(pExpr,pIdx->pTable->aCol[iColumn].affinity);
      if (iVar2 != 0) {
        pColl = sqlite3ExprCollSeq(pParse_00,pExpr->pLeft);
        if ((pColl == (CollSeq *)0x0) &&
           ((pExpr->pRight == (Expr *)0x0 ||
            (pColl = sqlite3ExprCollSeq(pParse_00,pExpr->pRight), pColl == (CollSeq *)0x0)))) {
          pColl = pParse_00->db->pDfltColl;
        }
        iVar2 = 0;
        if (0 < pIdx->nColumn) {
          iVar1 = *pIdx->aiColumn;
          while ((iVar1 != iColumn && (iVar2 = iVar2 + 1, iVar2 < pIdx->nColumn))) {
            iVar1 = pIdx->aiColumn[iVar2];
          }
        }
        iVar2 = sqlite3StrICmp(pColl->zName,pIdx->azColl[iVar2]);
        if (iVar2 == 0) {
          return pWVar3;
        }
      }
    }
    pWVar3 = pWVar3 + 1;
    iVar4 = iVar4 + -1;
  } while( true );
}



