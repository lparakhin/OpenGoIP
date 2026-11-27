/* FUNCTION sqlite3ResultSetOfSelect @ 080733d8 */

Table * sqlite3ResultSetOfSelect(Parse *pParse,char *zTabName,Select *pSelect)

{
  ExprList *pEVar1;
  ExprList_item *pEVar2;
  Expr *pExpr;
  uchar *puVar3;
  Expr *pEVar4;
  char cVar5;
  int32_t iVar6;
  Table *pTable;
  char *pcVar7;
  Column *pCVar8;
  CollSeq *pCVar9;
  char *zRight;
  Token *pTVar10;
  Table *pTVar11;
  int iVar12;
  NameContext *pNVar13;
  int local_6c;
  int32_t cnt;
  Expr *p;
  Column *pCol;
  Column *aCol;
  ExprList *pEList;
  int32_t i;
  Table *pTab;
  NameContext sNC;
  
                    /* Unresolved local var: int32_t j@[DW_OP_reg7(EDI)] */
  iVar6 = prepSelectStmt(pParse,pSelect);
  pTVar11 = (Table *)0x0;
  if (iVar6 == 0) {
    iVar6 = sqlite3SelectResolve(pParse,pSelect,(NameContext *)0x0);
    pTVar11 = (Table *)0x0;
    if (iVar6 == 0) {
      pTable = sqlite3Malloc(0x38);
      pTVar11 = (Table *)0x0;
      if (pTable != (Table *)0x0) {
        pTable->nRef = 1;
        if (zTabName == (char *)0x0) {
          pcVar7 = (char *)0x0;
        }
        else {
          pcVar7 = sqlite3StrDup(zTabName);
        }
        pTable->zName = pcVar7;
        pEVar1 = pSelect->pEList;
        iVar12 = pEVar1->nExpr;
        pTable->nCol = iVar12;
        pCVar8 = sqlite3Malloc(iVar12 * 0x14);
        pTable->aCol = pCVar8;
        i = 0;
        if (0 < pTable->nCol) {
          local_6c = 0;
          pCol = pCVar8;
          do {
                    /* Unresolved local var: Expr * pR@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zType@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zName@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zBasename@[DW_OP_reg6(ESI)] */
            pEVar2 = pEVar1->a;
            pExpr = *(Expr **)((int)&pEVar2->pExpr + local_6c);
            pcVar7 = *(char **)((int)&pEVar2->zName + local_6c);
            if (pcVar7 == (char *)0x0) {
              if ((((pExpr->op == 'x') && (pEVar4 = pExpr->pRight, pEVar4 != (Expr *)0x0)) &&
                  (puVar3 = (pEVar4->token).z, puVar3 != (uchar *)0x0)) && (*puVar3 != '\0')) {
                pTVar10 = &pEVar4->token;
LAB_08073636:
                pcVar7 = "%T";
              }
              else {
                puVar3 = (pExpr->span).z;
                if ((puVar3 != (uchar *)0x0) && (*puVar3 != '\0')) {
                  pTVar10 = &pExpr->span;
                  goto LAB_08073636;
                }
                pTVar10 = (Token *)(i + 1);
                pcVar7 = "column%d";
              }
              pcVar7 = sqlite3MPrintf(pcVar7,pTVar10);
            }
            else {
              pcVar7 = sqlite3StrDup(pcVar7);
            }
            sqlite3Dequote(pcVar7);
            if (sqlite3_malloc_failed != 0) {
              sqlite3FreeX(pcVar7);
              sqlite3DeleteTable((sqlite3 *)0x0,pTable);
              return (Table *)0x0;
            }
            iVar12 = 0;
            cnt = 0;
            zRight = pcVar7;
            if (0 < i) {
              do {
                iVar6 = sqlite3StrICmp(pCVar8[iVar12].zName,zRight);
                if (iVar6 == 0) {
                  cnt = cnt + 1;
                  zRight = sqlite3MPrintf("%s:%d",pcVar7,cnt,0);
                  iVar12 = -1;
                  if (zRight == (char *)0x0) break;
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 < i);
            }
            if (pcVar7 != zRight) {
              sqlite3FreeX(pcVar7);
            }
            pCol->zName = zRight;
            pNVar13 = &sNC;
                    /* Unresolved local var: void * __s@[???] */
            for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
              pNVar13->pParse = (Parse *)0x0;
              pNVar13 = (NameContext *)&pNVar13->pSrcList;
            }
            sNC.pSrcList = pSelect->pSrc;
            pcVar7 = columnType(&sNC,pExpr);
            pcVar7 = sqlite3StrDup(pcVar7);
            pCol->zType = pcVar7;
            cVar5 = sqlite3ExprAffinity(pExpr);
            pCol->affinity = cVar5;
            pCVar9 = sqlite3ExprCollSeq(pParse,pExpr);
            pCol->pColl = pCVar9;
            if (pCVar9 == (CollSeq *)0x0) {
              pCol->pColl = pParse->db->pDfltColl;
            }
            i = i + 1;
            local_6c = local_6c + 0xc;
            pCol = pCol + 1;
          } while (i < pTable->nCol);
        }
        pTable->iPKey = -1;
        pTVar11 = pTable;
      }
    }
  }
  return pTVar11;
}



