/* FUNCTION sqlite3ExprAssignVarNumber @ 0806742c */

/* WARNING: Unknown calling convention */

void sqlite3ExprAssignVarNumber(Parse *pParse,Expr *pExpr)

{
  Expr *pEVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uchar *puVar5;
  uchar *puVar6;
  bool bVar7;
  Expr *pE;
  int32_t i;
  int local_20;
  Token *pToken;
  
  if (pExpr != (Expr *)0x0) {
    uVar4 = (pExpr->token).n;
    if (uVar4 == 1) {
      iVar2 = pParse->nVar + 1;
      pParse->nVar = iVar2;
      pExpr->iTable = iVar2;
    }
    else {
      puVar5 = (pExpr->token).z;
      if (*puVar5 == '?') {
                    /* Unresolved local var: int32_t i@[???] */
        iVar2 = __strtol_internal(puVar5 + 1,0,10,0);
        pExpr->iTable = iVar2;
        if (0x3e6 < iVar2 - 1U) {
          sqlite3ErrorMsg(pParse,"variable number must be between ?1 and ?%d",999,iVar2 - 1U);
        }
        if (pParse->nVar < iVar2) {
          pParse->nVar = iVar2;
        }
      }
      else {
                    /* Unresolved local var: int32_t n@[???] */
        local_20 = pParse->nVarExpr;
        i = 0;
        if (0 < local_20) {
          do {
            pEVar1 = pParse->apVarExpr[i];
            if ((pEVar1 != (Expr *)0x0) && ((pEVar1->token).n == uVar4)) {
              bVar7 = true;
              uVar3 = uVar4;
              puVar5 = (pEVar1->token).z;
              puVar6 = (pExpr->token).z;
              do {
                if (uVar3 == 0) break;
                uVar3 = uVar3 - 1;
                bVar7 = *puVar5 == *puVar6;
                puVar5 = puVar5 + 1;
                puVar6 = puVar6 + 1;
              } while (bVar7);
              if (bVar7) {
                pExpr->iTable = pEVar1->iTable;
                local_20 = pParse->nVarExpr;
                break;
              }
            }
            i = i + 1;
          } while (i < local_20);
          if (i < local_20) {
            return;
          }
        }
        iVar2 = pParse->nVar + 1;
        pParse->nVar = iVar2;
        pExpr->iTable = iVar2;
        if (pParse->nVarExprAlloc + -1 <= pParse->nVarExpr) {
          iVar2 = pParse->nVarExprAlloc * 2 + 10;
          pParse->nVarExprAlloc = iVar2;
          sqlite3ReallocOrFree(&pParse->apVarExpr,iVar2 * 4);
        }
        if (sqlite3_malloc_failed == 0) {
          iVar2 = pParse->nVarExpr;
          pParse->apVarExpr[iVar2] = pExpr;
          pParse->nVarExpr = iVar2 + 1;
        }
      }
    }
  }
  return;
}



