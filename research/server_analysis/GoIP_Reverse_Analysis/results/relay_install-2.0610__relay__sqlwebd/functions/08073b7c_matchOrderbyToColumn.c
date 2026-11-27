/* FUNCTION matchOrderbyToColumn @ 08073b7c */

int32_t matchOrderbyToColumn
                  (Parse *pParse,Select *pSelect,ExprList *pOrderBy,int32_t iTable,
                  int32_t mustComplete)

{
  ExprList *pEVar1;
  ExprList_item *pEVar2;
  int32_t iVar3;
  int32_t iVar4;
  char *zRight;
  int iVar5;
  int32_t *pValue;
  int iVar6;
  char *pcVar7;
  Expr *pA;
  int local_34;
  int local_30;
  int local_2c;
  char *zLabel;
  ExprList *pEList;
  int32_t j;
  int32_t nErr;
  int32_t iCol;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  nErr = 0;
  if ((pSelect == (Select *)0x0) || (pOrderBy == (ExprList *)0x0)) {
    iVar4 = 1;
  }
  else {
    if ((mustComplete != 0) && (iVar6 = 0, 0 < pOrderBy->nExpr)) {
      iVar5 = 0;
      do {
        (&pOrderBy->a->done)[iVar5] = '\0';
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar6 < pOrderBy->nExpr);
    }
    iVar3 = prepSelectStmt(pParse,pSelect);
    iVar4 = 1;
    if (iVar3 == 0) {
      if ((pSelect->pPrior != (Select *)0x0) &&
         (iVar4 = matchOrderbyToColumn(pParse,pSelect->pPrior,pOrderBy,iTable,0), iVar4 != 0)) {
        return 1;
      }
      iVar6 = 0;
      pValue = (int32_t *)pOrderBy->nExpr;
      pEVar1 = pSelect->pEList;
      if (0 < (int)pValue) {
        local_34 = 0;
        do {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg6(ESI)] */
          pA = *(Expr **)((int)&pOrderBy->a->pExpr + local_34);
          iCol = -1;
          if ((&pOrderBy->a->done)[local_34] == '\0') {
            iVar4 = sqlite3ExprIsInteger((Expr *)&iCol,pValue);
            if (iVar4 == 0) {
LAB_08073c63:
              j = 0;
              if (iCol < 0) {
                iVar5 = iCol;
                if (0 < pEVar1->nExpr) {
                  local_2c = 0;
                  local_30 = 0;
                  do {
                    pcVar7 = *(char **)((int)&pEVar1->a->zName + local_30);
                    if ((pcVar7 != (char *)0x0) && ((pA->op == '\x1e' || (pA->op == '_')))) {
                    /* Unresolved local var: char * zName@[???] */
                      zRight = sqlite3NameFromToken(&pA->token);
                      iVar4 = sqlite3StrICmp(pcVar7,zRight);
                      if (iVar4 == 0) {
                        iCol = j;
                      }
                      sqlite3FreeX(zRight);
                      iVar5 = iCol;
                    }
                    if (iVar5 < 0) {
                      iVar4 = sqlite3ExprCompare(pA,*(Expr **)((int)&pEVar1->a->pExpr + local_2c));
                      if (iVar4 == 0) {
                        iVar5 = iCol;
                      }
                      else {
                        iCol = j;
                        iVar5 = j;
                      }
                    }
                    local_2c = local_2c + 0xc;
                    local_30 = local_30 + 0xc;
                    j = j + 1;
                    if (-1 < iVar5) goto LAB_08073c71;
                  } while (j < pEVar1->nExpr);
                }
                if (-1 < iVar5) goto LAB_08073c71;
              }
              else {
LAB_08073c71:
                pA->op = '\a';
                pA->iColumn = iCol;
                pA->iTable = iTable;
                pEVar2 = pOrderBy->a;
                pA->iAgg = -1;
                (&pEVar2->done)[local_34] = '\x01';
                if (-1 < iCol) goto LAB_08073c99;
              }
              if (mustComplete != 0) {
                pcVar7 = "ORDER BY term number %d does not match any result column";
                iVar6 = iVar6 + 1;
LAB_08073cb1:
                sqlite3ErrorMsg(pParse,pcVar7,iVar6,pA);
                nErr = 1;
                break;
              }
            }
            else {
              if ((iCol < 1) || (pEVar1->nExpr < iCol)) {
                pA = (Expr *)pEVar1->nExpr;
                pcVar7 = "ORDER BY position %d should be between 1 and %d";
                iVar6 = iCol;
                goto LAB_08073cb1;
              }
              if (mustComplete != 0) {
                iCol = iCol + -1;
                goto LAB_08073c63;
              }
            }
LAB_08073c99:
            pValue = (int32_t *)pOrderBy->nExpr;
          }
          iVar6 = iVar6 + 1;
          local_34 = local_34 + 0xc;
        } while (iVar6 < (int)pValue);
      }
      iVar4 = nErr;
    }
  }
  return iVar4;
}



