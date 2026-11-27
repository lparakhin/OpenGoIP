/* FUNCTION exprAnalyze @ 0807dfc0 */

/* WARNING: Unknown calling convention */

void exprAnalyze(SrcList *pSrc,ExprMaskSet *pMaskSet,WhereClause *pWC,int32_t idxTerm)

{
  uchar *puVar1;
  u8 *puVar2;
  byte bVar3;
  ExprList_item *pEVar4;
  ExprList *pEVar5;
  i16 iVar6;
  Bitmask BVar7;
  Bitmask BVar8;
  int32_t iVar9;
  Expr *pEVar10;
  Expr *pEVar11;
  Expr *pLeft_00;
  Expr *pEVar12;
  int32_t idxTerm_00;
  Bitmask BVar13;
  int iVar14;
  uint uVar15;
  WhereTerm *pWVar16;
  WhereTerm *pWVar17;
  int iVar18;
  Token *pTVar19;
  int local_18c;
  int local_188;
  Expr *pLeft;
  ExprList *pList;
  int32_t iCursor;
  int32_t iColumn;
  int32_t j;
  int32_t ok;
  ExprList *pList_1;
  Expr *pDup;
  Bitmask prereqLeft;
  Expr *pExpr;
  int32_t nPattern;
  int32_t isComplete;
  WhereClause sOr;
  
                    /* Unresolved local var: WhereTerm * pTerm@[DW_OP_reg6(ESI)]
                       Unresolved local var: Bitmask prereqAll@[DW_OP_reg7(EDI)] */
  pWVar16 = pWC->a + idxTerm;
  pEVar12 = pWVar16->pExpr;
  if (sqlite3_malloc_failed == 0) {
    BVar7 = exprTableUsage(pMaskSet,pEVar12->pLeft);
    if (pEVar12->op == 'H') {
      BVar8 = exprListTableUsage(pMaskSet,pEVar12->pList);
      BVar13 = exprSelectTableUsage(pMaskSet,pEVar12->pSelect);
      pWVar16->prereqRight = BVar8 | BVar13;
    }
    else {
      BVar8 = exprTableUsage(pMaskSet,pEVar12->pRight);
      pWVar16->prereqRight = BVar8;
    }
    BVar8 = exprTableUsage(pMaskSet,pEVar12);
    if ((pEVar12->flags & 1) != 0) {
      BVar13 = getMask(pMaskSet,pEVar12->iRightJoinTable);
      BVar8 = BVar8 | BVar13;
    }
    pWVar16->prereqAll = BVar8;
    pWVar16->leftCursor = -1;
    pWVar16->iParent = -1;
    pWVar16->operator = 0;
    bVar3 = pEVar12->op;
    iVar9 = allowedOp((uint)bVar3);
    iVar6 = (i16)idxTerm;
    if ((iVar9 == 0) || ((pWVar16->prereqRight & BVar7) != 0)) {
      if (bVar3 == 0x47) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)] */
        pEVar5 = pEVar12->pList;
        iVar18 = 0;
        local_18c = 0;
        do {
                    /* Unresolved local var: Expr * pNewExpr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t idxNew@[DW_OP_reg3(EBX)] */
          pTVar19 = (Token *)0x0;
          pEVar11 = sqlite3ExprDup(*(Expr **)((int)&pEVar5->a->pExpr + local_18c));
          pEVar10 = sqlite3ExprDup(pEVar12->pLeft);
          pEVar11 = sqlite3Expr((uint)"PN"[iVar18],pEVar10,pEVar11,pTVar19);
          iVar9 = whereClauseInsert(pWC,pEVar11,3);
          exprAnalyze(pSrc,pMaskSet,pWC,iVar9);
          pWVar16 = pWC->a;
          iVar18 = iVar18 + 1;
          local_18c = local_18c + 0xc;
          pWVar16[iVar9].iParent = iVar6;
        } while (iVar18 < 2);
        pWVar16[idxTerm].nChild = '\x02';
      }
      else if (bVar3 == 0x43) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: WhereTerm * pOrTerm@[DW_OP_reg3(EBX)] */
        whereClauseInit(&sOr,pWC->pParse);
        whereSplit(&sOr,pEVar12,0x43);
        exprAnalyzeAll(pSrc,pMaskSet,&sOr);
        j = 0;
        local_188 = 0;
        do {
          iVar14 = (int)*(short *)((int)&(sOr.a)->leftColumn + local_188);
          uVar15 = (uint)*(short *)((int)&(sOr.a)->leftCursor + local_188);
          ok = -((int)~uVar15 >> 0x1f);
          pWVar17 = sOr.a;
          iVar18 = sOr.nTerm;
          while (iVar18 = iVar18 + -1, -1 < iVar18) {
            if (ok == 0) goto LAB_0807e45f;
            if (pWVar17->operator != 2) goto LAB_0807e544;
            if (((int)pWVar17->leftCursor == uVar15) && (pWVar17->leftColumn == iVar14)) {
              pWVar17->flags = pWVar17->flags | 0x10;
            }
            else {
              bVar3 = pWVar17->flags;
              if (((bVar3 & 8) == 0) &&
                 (((bVar3 & 2) == 0 || ((sOr.a[pWVar17->iParent].flags & 0x10) == 0)))) {
                ok = 0;
              }
              else {
                pWVar17->flags = bVar3 & 0xef;
              }
            }
            pWVar17 = pWVar17 + 1;
          }
          if (ok != 0) goto LAB_0807e4a5;
LAB_0807e45f:
          puVar2 = &(sOr.a)->flags + local_188;
          local_188 = local_188 + 0x1c;
          j = j + 1;
        } while (((*puVar2 & 8) != 0) && (j < sOr.nTerm));
        if (ok != 0) {
LAB_0807e4a5:
          pList = (ExprList *)0x0;
          pWVar17 = sOr.a;
          iVar18 = sOr.nTerm;
          while ((iVar18 = iVar18 + -1, -1 < iVar18 && (ok != 0))) {
            if ((pWVar17->flags & 0x10) != 0) {
              pEVar11 = sqlite3ExprDup(pWVar17->pExpr->pRight);
              pList = sqlite3ExprListAppend(pList,pEVar11,(Token *)0x0);
            }
            pWVar17 = pWVar17 + 1;
          }
          pEVar11 = sqlite3Expr(7,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
          if (pEVar11 != (Expr *)0x0) {
            pEVar11->iTable = uVar15;
            pEVar11->iColumn = iVar14;
          }
          pEVar11 = sqlite3Expr(0x48,pEVar11,(Expr *)0x0,(Token *)0x0);
          if (pEVar11 == (Expr *)0x0) {
            sqlite3ExprListDelete(pList);
          }
          else {
            pEVar11->pList = pList;
          }
          pWVar16->flags = pWVar16->flags | 1;
          pWVar16->pExpr = pEVar11;
          exprAnalyze(pSrc,pMaskSet,pWC,idxTerm);
        }
LAB_0807e544:
        whereClauseClear(&sOr);
      }
    }
    else {
                    /* Unresolved local var: Expr * pLeft@[DW_OP_reg2(EDX)]
                       Unresolved local var: Expr * pRight@[DW_OP_reg3(EBX)] */
      pEVar11 = pEVar12->pLeft;
      pEVar10 = pEVar12->pRight;
      if (pEVar11->op == '\a') {
        pWVar16->leftCursor = (i16)pEVar11->iTable;
        pWVar16->leftColumn = (i16)pEVar11->iColumn;
        iVar9 = operatorMask((uint)pEVar12->op);
        pWVar16->operator = (u16)iVar9;
      }
      if ((pEVar10 != (Expr *)0x0) && (pEVar10->op == '\a')) {
                    /* Unresolved local var: WhereTerm * pNew@[DW_OP_reg3(EBX)] */
        if (pWVar16->leftCursor < 0) {
          pDup = pEVar12;
        }
        else {
                    /* Unresolved local var: int32_t idxNew@[DW_OP_reg2(EDX)] */
          pDup = sqlite3ExprDup(pEVar12);
          iVar9 = whereClauseInsert(pWC,pDup,3);
          if (iVar9 == 0) {
            return;
          }
          pWVar17 = pWC->a;
          pWVar16 = pWVar17 + iVar9;
          pWVar16->iParent = iVar6;
          pWVar17[idxTerm].flags = pWVar17[idxTerm].flags | 8;
          pWVar17[idxTerm].nChild = '\x01';
        }
        exprCommute(pDup);
        pEVar11 = pDup->pLeft;
        pWVar16->leftCursor = (i16)pEVar11->iTable;
        pWVar16->leftColumn = (i16)pEVar11->iColumn;
        pWVar16->prereqRight = BVar7;
        pWVar16->prereqAll = BVar8;
        iVar9 = operatorMask((uint)pDup->op);
        pWVar16->operator = (u16)iVar9;
      }
    }
    iVar9 = isLikeOrGlob(pWC->pParse->db,pEVar12,&nPattern,&isComplete);
    if (iVar9 != 0) {
                    /* Unresolved local var: Expr * pRight@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * pStr1@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pStr2@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * pNewExpr1@[DW_OP_reg0(EAX)]
                       Unresolved local var: Expr * pNewExpr2@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t idxNew1@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t idxNew2@[DW_OP_reg3(EBX)] */
      pEVar4 = pEVar12->pList->a;
      pEVar12 = pEVar4[1].pExpr;
      pEVar11 = pEVar4->pExpr;
      pEVar10 = sqlite3Expr(0x5f,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
      if (pEVar10 != (Expr *)0x0) {
        sqlite3TokenCopy(&pEVar10->token,&pEVar11->token);
        (pEVar10->token).n = nPattern;
      }
      pEVar11 = sqlite3ExprDup(pEVar10);
      if (pEVar11 != (Expr *)0x0) {
        puVar1 = (pEVar11->token).z + nPattern + -1;
        *puVar1 = *puVar1 + '\x01';
      }
      pTVar19 = (Token *)0x0;
      pLeft_00 = sqlite3ExprDup(pEVar12);
      pEVar10 = sqlite3Expr(0x50,pLeft_00,pEVar10,pTVar19);
      iVar9 = whereClauseInsert(pWC,pEVar10,3);
      exprAnalyze(pSrc,pMaskSet,pWC,iVar9);
      pTVar19 = (Token *)0x0;
      pEVar12 = sqlite3ExprDup(pEVar12);
      pEVar12 = sqlite3Expr(0x4f,pEVar12,pEVar11,pTVar19);
      idxTerm_00 = whereClauseInsert(pWC,pEVar12,3);
      exprAnalyze(pSrc,pMaskSet,pWC,idxTerm_00);
      pWVar16 = pWC->a;
      if (isComplete != 0) {
        pWVar16[iVar9].iParent = iVar6;
        pWVar16[idxTerm_00].iParent = iVar6;
        pWVar16[idxTerm].nChild = '\x02';
      }
    }
  }
  return;
}



