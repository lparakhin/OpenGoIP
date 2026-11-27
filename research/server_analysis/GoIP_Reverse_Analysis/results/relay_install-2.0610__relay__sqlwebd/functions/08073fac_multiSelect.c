/* FUNCTION multiSelect @ 08073fac */

/* WARNING: Unknown calling convention */

int32_t multiSelect(Parse *pParse,Select *p,int32_t eDest,int32_t iParm,char *aff)

{
  byte bVar1;
  ExprList *pOrderBy_00;
  Expr *pEVar2;
  Expr *pEVar3;
  char *pcVar4;
  Vdbe *p_00;
  Vdbe *pVVar5;
  Vdbe *pParse_00;
  int32_t iVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  int iVar10;
  uint uVar11;
  Expr **ppEVar12;
  Parse *extraout_EDX;
  Parse *p_01;
  int32_t *piVar13;
  ExprList_item *pEVar14;
  Select *pSVar15;
  Vdbe **ppVVar16;
  Vdbe **ppVVar17;
  int iVar18;
  Expr **ppEVar19;
  bool bVar20;
  char *zFormat;
  u8 *pSortOrder;
  CollSeq **aCopy;
  KeyInfo *pKeyInfo;
  int32_t iStart_1;
  int32_t tab1;
  int32_t iStart;
  int32_t priorOp;
  int32_t op;
  int32_t unionTab;
  int32_t nSetP2;
  ExprList *pOrderBy;
  Vdbe *v;
  int32_t rc;
  int aSetP2 [2];
  
                    /* Unresolved local var: Select * pPrior@[???]
                       Unresolved local var: int32_t nCol@[???] */
  rc = 0;
  if (p == (Select *)0x0) {
    return 1;
  }
  pSVar15 = p->pPrior;
  if (pSVar15 == (Select *)0x0) {
    return 1;
  }
  if (pSVar15->pOrderBy != (ExprList *)0x0) {
    pcVar4 = selectOpName((uint)p->op);
    zFormat = "ORDER BY clause should come after %s not before";
    goto LAB_08074007;
  }
  if (pSVar15->pLimit != (Expr *)0x0) {
    pcVar4 = selectOpName((uint)p->op);
    zFormat = "LIMIT clause should come after %s not before";
    goto LAB_08074007;
  }
  p_00 = sqlite3GetVdbe(pParse);
  if (p_00 == (Vdbe *)0x0) {
    return 1;
  }
  bVar20 = eDest == 8;
  if (bVar20) {
    aSetP2[0] = sqlite3VdbeAddOp(p_00,0x1f,iParm,0);
    eDest = 7;
  }
  nSetP2 = (int32_t)bVar20;
  pOrderBy_00 = p->pOrderBy;
  bVar1 = p->op;
  if (bVar1 == 0x73) {
    if (pOrderBy_00 != (ExprList *)0x0) goto LAB_08074294;
    pSVar15->pLimit = p->pLimit;
    pSVar15->pOffset = p->pOffset;
    iVar6 = sqlite3Select(pParse,pSVar15,eDest,iParm,(Select *)0x0,0,(int32_t *)0x0,aff);
    if (iVar6 != 0) {
      return iVar6;
    }
    p->pPrior = (Select *)0x0;
    p->iLimit = pSVar15->iLimit;
    p->iOffset = pSVar15->iOffset;
    p->pLimit = (Expr *)0x0;
    p->pOffset = (Expr *)0x0;
    rc = sqlite3Select(pParse,p,eDest,iParm,(Select *)0x0,0,(int32_t *)0x0,aff);
    p->pPrior = pSVar15;
    if (rc != 0) {
      return rc;
    }
  }
  else {
    if (bVar1 < 0x74) {
      bVar20 = bVar1 == 0x72;
    }
    else {
      if (bVar1 == 0x74) {
        iVar18 = pParse->nTab;
        iVar10 = iVar18 + 1;
        pParse->nTab = iVar18 + 2;
        if ((pOrderBy_00 != (ExprList *)0x0) &&
           (iVar6 = matchOrderbyToColumn(pParse,p,pOrderBy_00,iVar18,1), iVar6 != 0)) {
          return 1;
        }
        createSortingIndex(pParse,p,pOrderBy_00);
        iVar6 = sqlite3VdbeAddOp(p_00,0x1f,iVar18,0);
        p->addrOpenVirt[0] = iVar6;
        p->pRightmost->usesVirt = '\x01';
        iVar6 = sqlite3Select(pParse,pSVar15,1,iVar18,(Select *)0x0,0,(int32_t *)0x0,aff);
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = sqlite3VdbeAddOp(p_00,0x1f,iVar10,0);
        pEVar2 = p->pLimit;
        pEVar3 = p->pOffset;
        p->addrOpenVirt[1] = iVar6;
        p->pPrior = (Select *)0x0;
        p->pLimit = (Expr *)0x0;
        p->pOffset = (Expr *)0x0;
        iVar6 = sqlite3Select(pParse,p,1,iVar10,(Select *)0x0,0,(int32_t *)0x0,aff);
        p->pPrior = pSVar15;
        sqlite3ExprDelete(p->pLimit);
        p->pLimit = pEVar2;
        p->pOffset = pEVar3;
        if (iVar6 != 0) {
          return iVar6;
        }
        if (eDest == 4) {
          generateColumnNames(pParse,(SrcList *)0x0,p->pEList);
        }
        iVar6 = sqlite3VdbeMakeLabel(p_00);
        iVar7 = sqlite3VdbeMakeLabel(p_00);
        sqlite3VdbeAddOp(p_00,0x30,iVar18,iVar6);
        computeLimitRegisters(pParse,p);
        iVar8 = sqlite3VdbeAddOp(p_00,0xe,iVar18,0);
        sqlite3VdbeAddOp(p_00,0x3e,iVar10,iVar7);
        iVar9 = selectInnerLoop(pParse,p,p->pEList,iVar18,p->pEList->nExpr,pOrderBy_00,-1,eDest,
                                iParm,iVar7,iVar6,(char *)0x0);
        if (iVar9 != 0) {
          return 1;
        }
        sqlite3VdbeResolveLabel(p_00,iVar7);
        sqlite3VdbeAddOp(p_00,0x6c,iVar18,iVar8);
        sqlite3VdbeResolveLabel(p_00,iVar6);
        sqlite3VdbeAddOp(p_00,0x65,iVar10,0);
        sqlite3VdbeAddOp(p_00,0x65,iVar18,0);
        rc = 0;
        goto LAB_08074074;
      }
      bVar20 = bVar1 == 0x75;
    }
    if (bVar20) {
LAB_08074294:
                    /* Unresolved local var: Expr * pLimit@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pOffset@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t addr@[DW_OP_reg0(EAX)] */
      iVar18 = ((bVar1 == 0x73) - 1 & 0xfffffffa) + 7;
      op = 0;
      if ((((eDest == iVar18) && (pOrderBy_00 == (ExprList *)0x0)) && (p->pLimit == (Expr *)0x0)) &&
         (p->pOffset == (Expr *)0x0)) {
        unionTab = iParm;
      }
      else {
        unionTab = pParse->nTab;
        pParse->nTab = unionTab + 1;
        if ((pOrderBy_00 != (ExprList *)0x0) &&
           (iVar6 = matchOrderbyToColumn(pParse,p,pOrderBy_00,unionTab,1), iVar6 != 0)) {
          return 1;
        }
        iVar6 = sqlite3VdbeAddOp(p_00,0x1f,unionTab,0);
        if (iVar18 == 7) {
          aSetP2[nSetP2] = iVar6;
          nSetP2 = nSetP2 + 1;
        }
        else {
          p->addrOpenVirt[0] = iVar6;
          p->pRightmost->usesVirt = '\x01';
        }
        createSortingIndex(pParse,p,pOrderBy_00);
      }
      iVar6 = sqlite3Select(pParse,pSVar15,iVar18,unionTab,(Select *)0x0,0,(int32_t *)0x0,aff);
      if (iVar6 != 0) {
        return iVar6;
      }
      bVar1 = p->op;
      if (bVar1 == 0x73) {
        op = 7;
      }
      else if (bVar1 < 0x74) {
        if (bVar1 == 0x72) {
          op = 1;
        }
      }
      else if (bVar1 == 0x75) {
        op = 2;
      }
      p->disallowOrderBy = pOrderBy_00 != (ExprList *)0x0;
      pEVar2 = p->pLimit;
      pEVar3 = p->pOffset;
      p->pPrior = (Select *)0x0;
      p->pOrderBy = (ExprList *)0x0;
      p->pLimit = (Expr *)0x0;
      p->pOffset = (Expr *)0x0;
      iVar6 = sqlite3Select(pParse,p,op,unionTab,(Select *)0x0,0,(int32_t *)0x0,aff);
      p->pOrderBy = pOrderBy_00;
      p->pPrior = pSVar15;
      sqlite3ExprDelete(p->pLimit);
      p->pLimit = pEVar2;
      p->pOffset = pEVar3;
      p->iLimit = -1;
      p->iOffset = -1;
      if (iVar6 != 0) {
        return iVar6;
      }
      if ((eDest != iVar18) || (rc = 0, unionTab != iParm)) {
                    /* Unresolved local var: int32_t iCont@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t iBreak@[DW_OP_reg3(EBX)] */
        if (eDest == 4) {
          generateColumnNames(pParse,(SrcList *)0x0,p->pEList);
        }
        iVar6 = sqlite3VdbeMakeLabel(p_00);
        iVar7 = sqlite3VdbeMakeLabel(p_00);
        sqlite3VdbeAddOp(p_00,0x30,unionTab,iVar6);
        computeLimitRegisters(pParse,p);
        iVar8 = sqlite3VdbeCurrentAddr(p_00);
        iVar9 = selectInnerLoop(pParse,p,p->pEList,unionTab,p->pEList->nExpr,pOrderBy_00,-1,eDest,
                                iParm,iVar7,iVar6,(char *)0x0);
        if (iVar9 != 0) {
          return 1;
        }
        sqlite3VdbeResolveLabel(p_00,iVar7);
        sqlite3VdbeAddOp(p_00,0x6c,unionTab,iVar8);
        sqlite3VdbeResolveLabel(p_00,iVar6);
        sqlite3VdbeAddOp(p_00,0x65,unionTab,0);
        rc = 0;
      }
    }
  }
LAB_08074074:
  pVVar5 = (Vdbe *)p->pEList->nExpr;
  if (pVVar5 == (Vdbe *)pSVar15->pEList->nExpr) {
    if (nSetP2 != 0) {
      piVar13 = aSetP2 + nSetP2;
      do {
        piVar13 = piVar13 + -1;
        nSetP2 = nSetP2 + -1;
        sqlite3VdbeChangeP2(p_00,*piVar13,(int32_t)pVVar5);
      } while (nSetP2 != 0);
    }
    if ((pOrderBy_00 == (ExprList *)0x0) && (p->usesVirt == '\0')) {
      return rc;
    }
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: Select * pLoop@[DW_OP_reg6(ESI)]
                       Unresolved local var: CollSeq * * apColl@[DW_OP_reg6(ESI)] */
    pKeyInfo = sqlite3Malloc((int)pVVar5 * 9 + 0x10);
    if ((Parse *)pKeyInfo == (Parse *)0x0) {
      return 7;
    }
    *(u8 *)&((Parse *)pKeyInfo)->db = pParse->db->enc;
    iVar18 = 0;
    ppVVar17 = &((Parse *)pKeyInfo)->pVdbe;
    ((Parse *)pKeyInfo)->rc = (int32_t)pVVar5;
    pParse_00 = pVVar5;
    p_01 = (Parse *)pKeyInfo;
    ppVVar16 = ppVVar17;
    if (0 < (int)pVVar5) {
      do {
        pParse_00 = (Vdbe *)multiSelectCollSeq((Parse *)pParse_00,(Select *)p_01,(int32_t)pParse);
        *ppVVar16 = pParse_00;
        p_01 = extraout_EDX;
        if (pParse_00 == (Vdbe *)0x0) {
          pParse_00 = (Vdbe *)pParse->db->pDfltColl;
          *ppVVar16 = pParse_00;
          p_01 = pParse;
        }
        iVar18 = iVar18 + 1;
        ppVVar16 = ppVVar16 + 1;
      } while (iVar18 < (int)pVVar5);
    }
    pSVar15 = p;
    do {
      iVar18 = 0;
      do {
                    /* Unresolved local var: int32_t addr@[DW_OP_reg3(EBX)] */
        iVar10 = pSVar15->addrOpenVirt[iVar18];
        if (iVar10 < 0) break;
        sqlite3VdbeChangeP2(p_00,iVar10,(int32_t)pVVar5);
        iVar18 = iVar18 + 1;
        sqlite3VdbeChangeP3(p_00,iVar10,(char *)pKeyInfo,-6);
      } while (iVar18 < 2);
      pSVar15 = pSVar15->pPrior;
      if (pSVar15 == (Select *)0x0) {
        if (pOrderBy_00 != (ExprList *)0x0) {
                    /* Unresolved local var: ExprList_item * pOTerm@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t nExpr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t addr@[DW_OP_reg3(EBX)] */
          ppEVar12 = (Expr **)&((Parse *)pKeyInfo)->colNamesSet;
          pEVar14 = pOrderBy_00->a;
          pSortOrder = (u8 *)(ppEVar12 + pOrderBy_00->nExpr);
          ((Parse *)pKeyInfo)->zErrMsg = (char *)pSortOrder;
          ppVVar16 = ppVVar17;
          ppEVar19 = ppEVar12;
          for (uVar11 = (uint)pVVar5 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppEVar19 = (Expr *)*ppVVar16;
            ppVVar16 = ppVVar16 + 1;
            ppEVar19 = ppEVar19 + 1;
          }
          iVar18 = 0;
          if (0 < pOrderBy_00->nExpr) {
            do {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * zName@[DW_OP_reg0(EAX)] */
              if (pEVar14->zName == (char *)0x0) {
                *ppVVar17 = (Vdbe *)ppEVar12[pEVar14->pExpr->iColumn];
              }
              else {
                pVVar5 = (Vdbe *)sqlite3LocateCollSeq(pParse,pEVar14->zName,-1);
                *ppVVar17 = pVVar5;
              }
              *pSortOrder = pEVar14->sortOrder;
              iVar18 = iVar18 + 1;
              pSortOrder = pSortOrder + 1;
              pEVar14 = pEVar14 + 1;
              ppVVar17 = ppVVar17 + 1;
            } while (iVar18 < pOrderBy_00->nExpr);
          }
          iVar6 = p->addrOpenVirt[2];
          sqlite3VdbeChangeP2(p_00,iVar6,p->pEList->nExpr + 2);
          ((Parse *)pKeyInfo)->rc = pOrderBy_00->nExpr;
          sqlite3VdbeChangeP3(p_00,iVar6,(char *)pKeyInfo,-9);
          pKeyInfo = (KeyInfo *)0x0;
          generateSortTail(pParse,p,p_00,p->pEList->nExpr,eDest,iParm);
        }
        sqlite3FreeX(pKeyInfo);
        return rc;
      }
    } while( true );
  }
  pcVar4 = selectOpName((uint)p->op);
  zFormat = "SELECTs to the left and right of %s do not have the same number of result columns";
LAB_08074007:
  sqlite3ErrorMsg(pParse,zFormat,pcVar4);
  return 1;
}



