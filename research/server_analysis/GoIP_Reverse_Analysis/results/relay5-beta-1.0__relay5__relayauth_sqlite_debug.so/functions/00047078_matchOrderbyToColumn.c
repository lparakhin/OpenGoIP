/* FUNCTION matchOrderbyToColumn @ 00047078 */

int __regparm2
matchOrderbyToColumn(Parse *pParse,Select *pSelect,ExprList *pOrderBy,int iTable,int mustComplete)

{
  ExprList *pEVar1;
  ExprList_item *pEVar2;
  int iVar3;
  int iVar4;
  char *zRight;
  char *pcVar5;
  Expr *p;
  int local_38;
  int local_34;
  int local_30;
  char *zLabel;
  ExprList *pEList;
  int j;
  int nErr;
  Parse *pParse_local;
  int iCol;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  nErr = 0;
  if ((pSelect == (Select *)0x0) || (pOrderBy == (ExprList *)0x0)) {
    return 1;
  }
  if ((mustComplete != 0) && (iVar4 = 0, 0 < pOrderBy->nExpr)) {
    iVar3 = 0;
    do {
      (&pOrderBy->a->done)[iVar3] = '\0';
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < pOrderBy->nExpr);
  }
  iVar3 = prepSelectStmt(pParse,pSelect);
  iVar4 = 1;
  if (iVar3 == 0) {
    if ((pSelect->pPrior != (Select *)0x0) &&
       (iVar4 = matchOrderbyToColumn(pParse,pSelect->pPrior,pOrderBy,iTable,0), iVar4 != 0)) {
      return 1;
    }
    iVar4 = pOrderBy->nExpr;
    pEVar1 = pSelect->pEList;
    iVar3 = 0;
    if (0 < iVar4) {
      local_38 = 0;
      do {
        while( true ) {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg6(ESI)] */
          p = *(Expr **)((int)&pOrderBy->a->pExpr + local_38);
          iCol = -1;
          if ((&pOrderBy->a->done)[local_38] != '\0') break;
          iVar4 = sqlite3ExprIsInteger(p,&iCol);
          if (iVar4 == 0) {
LAB_00047180:
            j = 0;
            if (iCol < 0) {
              iVar4 = iCol;
              if (0 < pEVar1->nExpr) {
                local_30 = 0;
                local_34 = 0;
                do {
                  pcVar5 = *(char **)((int)&pEVar1->a->zName + local_34);
                  if ((pcVar5 != (char *)0x0) && ((p->op == '\x17' || (p->op == 'X')))) {
                    /* Unresolved local var: char * zName@[???] */
                    zRight = sqlite3NameFromToken(&p->token);
                    iVar4 = sqlite3StrICmp(pcVar5,zRight);
                    if (iVar4 == 0) {
                      iCol = j;
                    }
                    sqlite3FreeX(zRight);
                    iVar4 = iCol;
                  }
                  if (iVar4 < 0) {
                    iVar4 = sqlite3ExprCompare(p,*(Expr **)((int)&pEVar1->a->pExpr + local_30));
                    if (iVar4 == 0) {
                      iVar4 = iCol;
                    }
                    else {
                      iCol = j;
                      iVar4 = j;
                    }
                  }
                  j = j + 1;
                  local_34 = local_34 + 0xc;
                  local_30 = local_30 + 0xc;
                  if (-1 < iVar4) goto LAB_0004718e;
                } while (j < pEVar1->nExpr);
              }
              if (-1 < iVar4) goto LAB_0004718e;
            }
            else {
LAB_0004718e:
              p->op = 0x96;
              p->iColumn = iCol;
              pEVar2 = pOrderBy->a;
              p->iTable = iTable;
              p->iAgg = -1;
              (&pEVar2->done)[local_38] = '\x01';
              if (-1 < iCol) goto LAB_00047138;
            }
            if (mustComplete != 0) {
              pcVar5 = "ORDER BY term number %d does not match any result column";
              iVar4 = iVar3 + 1;
LAB_000471cb:
              sqlite3ErrorMsg(pParse,pcVar5,iVar4,p);
              return 1;
            }
          }
          else {
            if ((iCol < 1) || (pEVar1->nExpr < iCol)) {
              p = (Expr *)pEVar1->nExpr;
              pcVar5 = "ORDER BY position %d should be between 1 and %d";
              iVar4 = iCol;
              goto LAB_000471cb;
            }
            if (mustComplete != 0) {
              iCol = iCol + -1;
              goto LAB_00047180;
            }
          }
LAB_00047138:
          iVar4 = pOrderBy->nExpr;
          iVar3 = iVar3 + 1;
          local_38 = local_38 + 0xc;
          if (iVar4 <= iVar3) goto LAB_00047144;
        }
        iVar3 = iVar3 + 1;
        local_38 = local_38 + 0xc;
      } while (iVar3 < iVar4);
    }
LAB_00047144:
    iVar4 = nErr;
  }
  return iVar4;
}



