/* FUNCTION exprAnalyze @ 00051d94 */

void __regparm2 exprAnalyze(SrcList *pSrc,ExprMaskSet *pMaskSet,WhereClause *pWC,int idxTerm)

{
  u8 *puVar1;
  byte bVar2;
  uchar uVar3;
  Expr *pEVar4;
  sqlite3 *db;
  ExprList_item *pEVar5;
  ExprList *pEVar6;
  uchar *puVar7;
  int iVar8;
  Bitmask BVar9;
  Bitmask BVar10;
  Expr *pEVar11;
  Bitmask BVar12;
  CollSeq *pCVar13;
  Expr *pEVar14;
  Expr *pLeft_00;
  Expr *pEVar15;
  int iVar16;
  i16 iVar17;
  uint uVar18;
  WhereTerm *pWVar19;
  uint uVar20;
  Token *pTVar21;
  int local_1a4;
  int local_1a0;
  Expr *pLeft;
  ExprList *pList_1;
  int iCursor;
  int iColumn;
  int j;
  ExprList *pList;
  Expr *pDup;
  WhereTerm *pNew;
  Bitmask prereqLeft;
  Expr *pExpr;
  ExprMaskSet *pMaskSet_local;
  SrcList *pSrc_local;
  int noCase;
  int isComplete;
  int nPattern;
  char wc [3];
  WhereClause sOr;
  
                    /* Unresolved local var: WhereTerm * pTerm@[DW_OP_reg6(ESI)]
                       Unresolved local var: Bitmask prereqAll@[DW_OP_reg7(EDI)] */
  pNew = pWC->a + idxTerm;
  pEVar4 = pNew->pExpr;
  iVar8 = sqlite3MallocFailed();
  if (iVar8 != 0) {
    return;
  }
  BVar9 = exprTableUsage(pMaskSet,pEVar4->pLeft);
  if (pEVar4->op == 'A') {
    BVar10 = exprListTableUsage(pMaskSet,pEVar4->pList);
    BVar12 = exprSelectTableUsage(pMaskSet,pEVar4->pSelect);
    pNew->prereqRight = BVar10 | BVar12;
  }
  else {
    BVar10 = exprTableUsage(pMaskSet,pEVar4->pRight);
    pNew->prereqRight = BVar10;
  }
  BVar10 = exprTableUsage(pMaskSet,pEVar4);
  if ((pEVar4->flags & 1) != 0) {
    BVar12 = getMask(pMaskSet,pEVar4->iRightJoinTable);
    BVar10 = BVar10 | BVar12;
  }
  pNew->prereqAll = BVar10;
  pNew->leftCursor = -1;
  pNew->iParent = -1;
  pNew->eOperator = 0;
  bVar2 = pEVar4->op;
  iVar17 = (i16)idxTerm;
  if (((bVar2 == 0x41) || (bVar2 - 0x45 < 5)) && ((pNew->prereqRight & BVar9) == 0)) {
                    /* Unresolved local var: Expr * pLeft@[DW_OP_reg2(EDX)]
                       Unresolved local var: Expr * pRight@[DW_OP_reg3(EBX)] */
    pEVar11 = pEVar4->pLeft;
    pEVar15 = pEVar4->pRight;
    if (pEVar11->op == 0x96) {
      pNew->leftCursor = (i16)pEVar11->iTable;
      pNew->leftColumn = (i16)pEVar11->iColumn;
      iVar8 = operatorMask((uint)pEVar4->op);
      pNew->eOperator = (u16)iVar8;
    }
    if ((pEVar15 != (Expr *)0x0) && (pEVar15->op == 0x96)) {
      if (pNew->leftCursor < 0) {
        pDup = pEVar4;
      }
      else {
                    /* Unresolved local var: int idxNew@[DW_OP_reg2(EDX)] */
        pDup = sqlite3ExprDup(pEVar4);
        iVar8 = whereClauseInsert(pWC,pDup,3);
        if (iVar8 == 0) {
          return;
        }
        pWVar19 = pWC->a;
        pNew = pWVar19 + iVar8;
        pNew->iParent = iVar17;
        pWVar19[idxTerm].nChild = '\x01';
        pWVar19[idxTerm].flags = pWVar19[idxTerm].flags | 8;
      }
                    /* Unresolved local var: CollSeq * t@[DW_OP_reg0(EAX)] */
      pEVar11 = pDup->pRight;
      pEVar15 = pDup->pLeft;
      pCVar13 = pEVar11->pColl;
      pEVar11->pColl = pEVar15->pColl;
      pEVar15->pColl = pCVar13;
                    /* Unresolved local var: Expr * t@[???] */
      pDup->pRight = pEVar15;
      pDup->pLeft = pEVar11;
      if (0x45 < pDup->op) {
        pDup->op = (pDup->op + 0xba ^ 2) + 0x46;
      }
      pNew->leftCursor = (i16)pEVar11->iTable;
      pNew->leftColumn = (i16)pEVar11->iColumn;
      pNew->prereqRight = BVar9;
      pNew->prereqAll = BVar10;
      iVar8 = operatorMask((uint)pDup->op);
      pNew->eOperator = (u16)iVar8;
    }
  }
  else if (bVar2 == 0x40) {
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
    pEVar6 = pEVar4->pList;
    iVar8 = 0;
    local_1a4 = 0;
    do {
                    /* Unresolved local var: Expr * pNewExpr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int idxNew@[DW_OP_reg3(EBX)] */
      pTVar21 = (Token *)0x0;
      pEVar11 = sqlite3ExprDup(*(Expr **)((int)&pEVar6->a->pExpr + local_1a4));
      pEVar15 = sqlite3ExprDup(pEVar4->pLeft);
      pEVar11 = sqlite3Expr((uint)"IG"[iVar8],pEVar15,pEVar11,pTVar21);
      iVar16 = whereClauseInsert(pWC,pEVar11,3);
      exprAnalyze(pSrc,pMaskSet,pWC,iVar16);
      pWVar19 = pWC->a;
      iVar8 = iVar8 + 1;
      local_1a4 = local_1a4 + 0xc;
      pWVar19[iVar16].iParent = iVar17;
    } while (iVar8 < 2);
    pWVar19[idxTerm].nChild = '\x02';
  }
  else if (bVar2 == 0x3d) {
                    /* Unresolved local var: int ok@[DW_OP_reg7(EDI)]
                       Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: WhereTerm * pOrTerm@[DW_OP_reg3(EBX)] */
    whereClauseInit(&sOr,pWC->pParse);
    whereSplit(&sOr,pEVar4,0x3d);
    exprAnalyzeAll(pSrc,pMaskSet,&sOr);
    j = 0;
    local_1a0 = 0;
LAB_00052470:
    uVar18 = (uint)*(short *)((int)&(sOr.a)->leftCursor + local_1a0);
    iVar16 = (int)*(short *)((int)&(sOr.a)->leftColumn + local_1a0);
    uVar20 = ~uVar18 >> 0x1f;
    pWVar19 = sOr.a;
    iVar8 = sOr.nTerm;
    while (iVar8 = iVar8 + -1, -1 < iVar8) {
      if (uVar20 == 0) goto LAB_00052514;
      if (pWVar19->eOperator != 2) goto LAB_0005254a;
      if (((int)pWVar19->leftCursor == uVar18) && (pWVar19->leftColumn == iVar16)) {
        pWVar19->flags = pWVar19->flags | 0x10;
        pWVar19 = pWVar19 + 1;
      }
      else {
        bVar2 = pWVar19->flags;
        if (((bVar2 & 8) == 0) &&
           (((bVar2 & 2) == 0 || ((sOr.a[pWVar19->iParent].flags & 0x10) == 0)))) {
          uVar20 = 0;
          pWVar19 = pWVar19 + 1;
        }
        else {
          pWVar19->flags = bVar2 & 0xef;
          pWVar19 = pWVar19 + 1;
        }
      }
    }
    if (uVar20 == 0) goto LAB_00052514;
                    /* Unresolved local var: Expr * pNew@[DW_OP_reg2(EDX)]
                       Unresolved local var: Expr * pDup@[DW_OP_reg0(EAX)] */
    iVar8 = sOr.nTerm + -1;
    pList_1 = (ExprList *)0x0;
    pWVar19 = sOr.a;
    if (-1 < iVar8) {
      do {
        if ((pWVar19->flags & 0x10) != 0) {
          pEVar11 = sqlite3ExprDup(pWVar19->pExpr->pRight);
          pList_1 = sqlite3ExprListAppend(pList_1,pEVar11,(Token *)0x0);
        }
        pWVar19 = pWVar19 + 1;
        iVar8 = iVar8 + -1;
      } while ((-1 < iVar8) && (uVar20 != 0));
    }
    pEVar11 = sqlite3Expr(0x96,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
    if (pEVar11 != (Expr *)0x0) {
      pEVar11->iTable = uVar18;
      pEVar11->iColumn = iVar16;
    }
    pEVar11 = sqlite3Expr(0x41,pEVar11,(Expr *)0x0,(Token *)0x0);
    if (pEVar11 == (Expr *)0x0) {
      sqlite3ExprListDelete(pList_1);
    }
    else {
                    /* Unresolved local var: int idxNew@[DW_OP_reg3(EBX)] */
      pEVar11->flags = pEVar11->flags | pEVar4->flags & 1;
      pEVar11->iRightJoinTable = pEVar4->iRightJoinTable;
      pEVar11->pList = pList_1;
      iVar8 = whereClauseInsert(pWC,pEVar11,3);
      exprAnalyze(pSrc,pMaskSet,pWC,iVar8);
      pWVar19 = pWC->a;
      pWVar19[iVar8].iParent = iVar17;
      pWVar19[idxTerm].nChild = '\x01';
    }
LAB_0005254a:
    whereClauseClear(&sOr);
  }
  db = pWC->pParse->db;
                    /* Unresolved local var: char * z@[DW_OP_reg1(ECX)]
                       Unresolved local var: Expr * pRight@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pLeft@[DW_OP_reg0(EAX)]
                       Unresolved local var: ExprList * pList@[DW_OP_reg0(EAX)]
                       Unresolved local var: int c@[DW_OP_reg0(EAX)]
                       Unresolved local var: int cnt@[DW_OP_reg2(EDX)]
                       Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)] */
  iVar8 = sqlite3IsLikeFunction(db,pEVar4,&noCase,wc);
  if (iVar8 != 0) {
    pEVar5 = pEVar4->pList->a;
    pEVar11 = pEVar5->pExpr;
    if ((pEVar11->op == 'X') && (pEVar15 = pEVar5[1].pExpr, pEVar15->op == 0x96)) {
      pCVar13 = pEVar15->pColl;
      if (pCVar13 == (CollSeq *)0x0) {
        pCVar13 = db->pDfltColl;
      }
      if (pCVar13->type == '\x01') {
        if (noCase != 0) goto LAB_00051eb5;
      }
      else if ((pCVar13->type != '\x02') || (noCase == 0)) goto LAB_00051eb5;
      sqlite3DequoteExpr(pEVar11);
      puVar7 = (pEVar11->token).z;
      uVar3 = *puVar7;
      if ((uVar3 != '\0') && (((wc[0] != uVar3 && (wc[1] != uVar3)) && (iVar8 = 0, wc[2] != uVar3)))
         ) {
        do {
          iVar16 = iVar8;
          iVar8 = iVar16 + 1;
          uVar3 = puVar7[iVar8];
          if (((uVar3 == '\0') || (wc[0] == uVar3)) || (wc[1] == uVar3)) break;
        } while (wc[2] != uVar3);
        if ((iVar8 != 0) && (puVar7[iVar8] != 0xff)) {
          isComplete = 0;
          if ((puVar7[iVar8] == wc[0]) && (puVar7[iVar16 + 2] == '\0')) {
            isComplete = 1;
          }
                    /* Unresolved local var: Expr * pRight@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * pStr1@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pStr2@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * pNewExpr1@[DW_OP_reg0(EAX)]
                       Unresolved local var: Expr * pNewExpr2@[DW_OP_reg0(EAX)]
                       Unresolved local var: int idxNew1@[DW_OP_reg7(EDI)]
                       Unresolved local var: int idxNew2@[DW_OP_reg3(EBX)] */
          pEVar5 = pEVar4->pList->a;
          pEVar11 = pEVar5->pExpr;
          pEVar15 = pEVar5[1].pExpr;
          nPattern = iVar8;
          pEVar14 = sqlite3Expr(0x58,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
          if (pEVar14 != (Expr *)0x0) {
            sqlite3TokenCopy(&pEVar14->token,&pEVar11->token);
            (pEVar14->token).n = nPattern;
          }
          pEVar11 = sqlite3ExprDup(pEVar14);
          if (pEVar11 != (Expr *)0x0) {
            puVar7 = (pEVar11->token).z + nPattern + -1;
            *puVar7 = *puVar7 + '\x01';
          }
          pTVar21 = (Token *)0x0;
          pLeft_00 = sqlite3ExprDup(pEVar15);
          pEVar14 = sqlite3Expr(0x49,pLeft_00,pEVar14,pTVar21);
          iVar8 = whereClauseInsert(pWC,pEVar14,3);
          exprAnalyze(pSrc,pMaskSet,pWC,iVar8);
          pTVar21 = (Token *)0x0;
          pEVar15 = sqlite3ExprDup(pEVar15);
          pEVar11 = sqlite3Expr(0x48,pEVar15,pEVar11,pTVar21);
          iVar16 = whereClauseInsert(pWC,pEVar11,3);
          exprAnalyze(pSrc,pMaskSet,pWC,iVar16);
          pWVar19 = pWC->a;
          if (isComplete != 0) {
            pWVar19[iVar8].iParent = iVar17;
            pWVar19[iVar16].iParent = iVar17;
            pWVar19[idxTerm].nChild = '\x02';
          }
        }
      }
    }
  }
LAB_00051eb5:
                    /* Unresolved local var: ExprList * pList@[DW_OP_reg0(EAX)] */
  if ((((pEVar4->op == 0x95) && ((pEVar4->token).n == 5)) &&
      (iVar8 = sqlite3StrNICmp((char *)(pEVar4->token).z,"match",5), iVar8 == 0)) &&
     (pEVar4->pList->nExpr == 2)) {
    pEVar5 = pEVar4->pList->a;
    pEVar4 = pEVar5[1].pExpr;
    if (pEVar4->op == 0x96) {
                    /* Unresolved local var: int idxNew@[DW_OP_reg0(EAX)]
                       Unresolved local var: Expr * pRight@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * pLeft@[???]
                       Unresolved local var: WhereTerm * pNewTerm@[DW_OP_reg2(EDX)]
                       Unresolved local var: Bitmask prereqColumn@[DW_OP_reg0(EAX)]
                       Unresolved local var: Bitmask prereqExpr@[DW_OP_reg7(EDI)] */
      pEVar11 = pEVar5->pExpr;
      BVar9 = exprTableUsage(pMaskSet,pEVar11);
      BVar10 = exprTableUsage(pMaskSet,pEVar4);
      if ((BVar10 & BVar9) == 0) {
                    /* Unresolved local var: Expr * pNewExpr@[DW_OP_reg0(EAX)] */
        pTVar21 = (Token *)0x0;
        pEVar11 = sqlite3ExprDup(pEVar11);
        pEVar11 = sqlite3Expr(0x2b,(Expr *)0x0,pEVar11,pTVar21);
        iVar8 = whereClauseInsert(pWC,pEVar11,3);
        pWVar19 = pWC->a;
        pWVar19[iVar8].prereqRight = BVar9;
        pWVar19[iVar8].leftCursor = (i16)pEVar4->iTable;
        pWVar19[iVar8].leftColumn = (i16)pEVar4->iColumn;
        BVar9 = pWVar19[idxTerm].prereqAll;
        pWVar19[idxTerm].flags = pWVar19[idxTerm].flags | 8;
        pWVar19[iVar8].eOperator = 0x40;
        pWVar19[iVar8].iParent = iVar17;
        pWVar19[idxTerm].nChild = '\x01';
        pWVar19[iVar8].prereqAll = BVar9;
      }
    }
  }
  return;
LAB_00052514:
  puVar1 = &(sOr.a)->flags + local_1a0;
  local_1a0 = local_1a0 + 0x1c;
  j = j + 1;
  if (((*puVar1 & 8) == 0) || (sOr.nTerm <= j)) goto LAB_0005254a;
  goto LAB_00052470;
}



