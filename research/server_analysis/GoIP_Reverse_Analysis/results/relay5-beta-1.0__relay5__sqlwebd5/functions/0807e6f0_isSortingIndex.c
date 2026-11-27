/* FUNCTION isSortingIndex @ 0807e6f0 */

int32_t isSortingIndex(Parse *pParse,Index *pIdx,Table *pTab,int32_t base,ExprList *pOrderBy,
                      int32_t nEqCol,int32_t *pbRev)

{
  int iVar1;
  sqlite3 *psVar2;
  Expr *pExpr;
  CollSeq *pCVar3;
  int iVar4;
  sqlite3 *db;
  ExprList_item *pTerm;
  int32_t sortOrder;
  int32_t j;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t nTerm@[DW_OP_reg7(EDI)] */
  iVar1 = pOrderBy->nExpr;
  iVar4 = 0;
  psVar2 = pParse->db;
  pTerm = pOrderBy->a;
  sortOrder = 0;
  j = 0;
  if (0 < iVar1) {
    if (0 < pIdx->nColumn) {
      do {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg3(EBX)]
                       Unresolved local var: CollSeq * pColl@[DW_OP_reg2(EDX)] */
        pExpr = pTerm->pExpr;
        if (pExpr->op != '\a') {
          return 0;
        }
        if (pExpr->iTable != base) {
          return 0;
        }
        pCVar3 = sqlite3ExprCollSeq(pParse,pExpr);
        if (pCVar3 == (CollSeq *)0x0) {
          pCVar3 = psVar2->pDfltColl;
        }
        if ((pExpr->iColumn == pIdx->aiColumn[iVar4]) && (pCVar3 == (pIdx->keyInfo).aColl[iVar4])) {
          if (nEqCol < iVar4) {
            if ((uint)pTerm->sortOrder != sortOrder) {
              return 0;
            }
          }
          else {
            sortOrder = (int32_t)pTerm->sortOrder;
          }
          j = j + 1;
          pTerm = pTerm + 1;
        }
        else if (nEqCol <= iVar4) {
          return 0;
        }
        iVar4 = iVar4 + 1;
        if (iVar1 <= j) goto LAB_0807e779;
      } while (iVar4 < pIdx->nColumn);
    }
    if (j < iVar1) {
      return 0;
    }
  }
LAB_0807e779:
  *pbRev = (uint)(sortOrder == 1);
  return 1;
}



