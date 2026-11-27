/* FUNCTION sqlite3ExprCode @ 0003ab54 */

void sqlite3ExprCode(Parse *pParse,Expr *pExpr)

{
  Vdbe *p;
  Table *pTab;
  ExprList_item *pEVar1;
  Expr *pEVar2;
  AggInfo *pAVar3;
  ExprList *pList_00;
  char cVar4;
  uint p3type;
  int iVar5;
  int iVar6;
  char *zP3;
  uchar *zP3_00;
  uint uVar7;
  int iVar8;
  int iVar9;
  Expr *pEVar10;
  int local_4c;
  ExprList_item *aListelem;
  int i;
  int nExpr;
  int expr_end_label;
  Expr *pRight;
  CollSeq *pColl;
  int constMask;
  FuncDef *pDef;
  int nExpr_1;
  ExprList *pList;
  Expr *pLeft;
  int stackChng;
  char affinity;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)]
                       Unresolved local var: int op@[DW_OP_reg3(EBX)] */
  p = pParse->pVdbe;
  stackChng = 1;
  if (p == (Vdbe *)0x0) {
    return;
  }
  if (pExpr == (Expr *)0x0) {
    sqlite3VdbeAddOp(p,0x7a,0,0);
    return;
  }
  uVar7 = (uint)pExpr->op;
  switch(uVar7) {
  case 0x10:
  case 0x57:
    goto switchD_0003ab9c_caseD_10;
  case 0x11:
  case 0x6f:
    if (pExpr->iColumn == 0) {
      sqlite3CodeSubselect(pParse,pExpr);
      iVar8 = pExpr->iColumn;
    }
    else {
      iVar8 = pExpr->iColumn;
    }
    iVar5 = 0;
    iVar9 = 1;
    goto LAB_0003acc2;
  case 0x15:
  case 0x56:
    sqlite3ExprCode(pParse,pExpr->pLeft);
    goto LAB_0003b0d0;
  case 0x1f:
                    /* Unresolved local var: int aff@[DW_OP_reg0(EAX)]
                       Unresolved local var: int to_op@[DW_OP_reg0(EAX)] */
    sqlite3ExprCode(pParse,pExpr->pLeft);
    cVar4 = sqlite3AffinityType(&pExpr->token);
    uVar7 = (int)cVar4 + 0x2a;
    goto LAB_0003abc4;
  case 0x30:
    if (pParse->trigStack == (TriggerStack *)0x0) {
      sqlite3ErrorMsg(pParse,"RAISE() may only be used within a trigger-program");
      return;
    }
    if (pExpr->iColumn == 4) {
      sqlite3VdbeAddOp(p,0x6d,0,0);
      sqlite3VdbeAddOp(p,0x5f,0,pParse->trigStack->ignoreJump);
    }
    else {
      sqlite3DequoteExpr(pExpr);
      sqlite3VdbeOp3(p,0x25,0x13,pExpr->iColumn,(char *)(pExpr->token).z,(pExpr->token).n);
    }
    stackChng = 0;
    break;
  case 0x3d:
  case 0x3e:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
    sqlite3ExprCode(pParse,pExpr->pLeft);
    sqlite3ExprCode(pParse,pExpr->pRight);
    sqlite3VdbeAddOp(p,uVar7,0,0);
    goto LAB_0003b206;
  case 0x40:
                    /* Unresolved local var: Expr * pLeft@[DW_OP_reg3(EBX)]
                       Unresolved local var: ExprList_item * pLItem@[DW_OP_reg6(ESI)] */
    pEVar10 = pExpr->pLeft;
    pEVar1 = pExpr->pList->a;
    pEVar2 = pEVar1->pExpr;
    sqlite3ExprCode(pParse,pEVar10);
    sqlite3VdbeAddOp(p,0x5e,0,0);
    sqlite3ExprCode(pParse,pEVar2);
    codeCompare(pParse,pEVar10,pEVar2,0x49,0,0);
    sqlite3VdbeAddOp(p,0x67,1,0);
    pEVar2 = pEVar1[1].pExpr;
    sqlite3ExprCode(pParse,pEVar2);
    codeCompare(pParse,pEVar10,pEVar2,0x47,0,0);
    iVar5 = 0;
    iVar8 = 0;
    iVar9 = 0x3e;
    goto LAB_0003acc2;
  case 0x41:
    iVar5 = pParse->ckOffset;
    sqlite3CodeSubselect(pParse,pExpr);
    affinity = comparisonAffinity(pExpr);
    sqlite3VdbeAddOp(p,0x30,1,0);
    pParse->ckOffset = iVar5 + 1;
    sqlite3ExprCode(pParse,pExpr->pLeft);
    iVar5 = sqlite3VdbeCurrentAddr(p);
    sqlite3VdbeAddOp(p,0x43,-1,iVar5 + 4);
    sqlite3VdbeAddOp(p,0xb,2,0);
    sqlite3VdbeAddOp(p,0x7a,0,0);
    sqlite3VdbeAddOp(p,0x5f,0,iVar5 + 7);
    sqlite3VdbeOp3(p,0x5b,1,0,&affinity,1);
    sqlite3VdbeAddOp(p,0x86,pExpr->iTable,iVar5 + 7);
    sqlite3VdbeAddOp(p,0x28,-1,0);
    break;
  case 0x42:
  case 0x43:
                    /* Unresolved local var: int dest@[DW_OP_reg0(EAX)] */
    sqlite3VdbeAddOp(p,0x30,1,0);
    sqlite3ExprCode(pParse,pExpr->pLeft);
    iVar5 = sqlite3VdbeCurrentAddr(p);
    sqlite3VdbeAddOp(p,uVar7,1,iVar5 + 2);
    sqlite3VdbeAddOp(p,0x28,-1,0);
LAB_0003b0d0:
    stackChng = 0;
    break;
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
    sqlite3ExprCode(pParse,pExpr->pLeft);
    sqlite3ExprCode(pParse,pExpr->pRight);
    codeCompare(pParse,pExpr->pLeft,pExpr->pRight,uVar7,0,0);
LAB_0003b206:
    stackChng = -1;
    break;
  case 0x55:
    pEVar10 = pExpr->pLeft;
    if ((byte)(pEVar10->op + 0x83) < 2) {
                    /* Unresolved local var: Token * p@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * z@[DW_OP_reg6(ESI)] */
      zP3 = sqlite3MPrintf("-%.*s",(pEVar10->token).n,(pEVar10->token).z);
      if (pEVar10->op == '~') {
        sqlite3VdbeOp3(p,0x7e,0,0,zP3,(pEVar10->token).n + 1);
      }
      else {
        codeInteger(p,zP3,(pEVar10->token).n + 1);
      }
      sqlite3FreeX(zP3);
      break;
    }
    goto switchD_0003ab9c_caseD_10;
  case 0x58:
  case 0x7e:
    sqlite3DequoteExpr(pExpr);
    p3type = (pExpr->token).n;
    zP3_00 = (pExpr->token).z;
    goto LAB_0003ac8d;
  case 0x5c:
    iVar5 = 0;
    iVar8 = 0;
    iVar9 = 0x7a;
    goto LAB_0003acc2;
  case 0x7d:
    codeInteger(p,(char *)(pExpr->token).z,(pExpr->token).n);
                    /* Unresolved local var: int jumpInst@[DW_OP_reg3(EBX)]
                       Unresolved local var: ExprList * pEList@[DW_OP_reg0(EAX)] */
    break;
  case 0x7f:
    zP3_00 = (pExpr->token).z + 2;
    p3type = (pExpr->token).n - 3;
    if (p3type == 0) {
      zP3_00 = "";
    }
LAB_0003ac8d:
                    /* Unresolved local var: int n@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * z@[DW_OP_reg2(EDX)] */
    sqlite3VdbeOp3(p,uVar7,0,0,(char *)zP3_00,p3type);
    break;
  case 0x80:
    iVar5 = 0;
    iVar8 = pExpr->iTable;
    iVar9 = 1;
    goto LAB_0003acc2;
  case 0x81:
    sqlite3VdbeAddOp(p,0x19,pExpr->iTable,0);
    uVar7 = (pExpr->token).n;
    if (1 < uVar7) {
      sqlite3VdbeChangeP3(p,-1,(char *)(pExpr->token).z,uVar7);
    }
    break;
  case 0x82:
    pEVar1 = pExpr->pList->a;
    iVar5 = pExpr->pList->nExpr;
    iVar8 = sqlite3VdbeMakeLabel(p);
    if (pExpr->pLeft != (Expr *)0x0) {
      sqlite3ExprCode(pParse,pExpr->pLeft);
    }
    i = 0;
    if (0 < iVar5) {
      local_4c = 0;
      do {
        sqlite3ExprCode(pParse,*(Expr **)((int)&pEVar1->pExpr + local_4c));
        if (pExpr->pLeft == (Expr *)0x0) {
          iVar9 = sqlite3VdbeAddOp(p,0x59,1,0);
        }
        else {
          sqlite3VdbeAddOp(p,0x5e,1,1);
          iVar9 = codeCompare(pParse,pExpr->pLeft,*(Expr **)((int)&pEVar1->pExpr + local_4c),0x44,0,
                              1);
          sqlite3VdbeAddOp(p,0xb,1,0);
        }
        sqlite3ExprCode(pParse,*(Expr **)((int)&pEVar1[1].pExpr + local_4c));
        sqlite3VdbeAddOp(p,0x5f,0,iVar8);
        sqlite3VdbeJumpHere(p,iVar9);
        i = i + 2;
        local_4c = local_4c + 0x18;
      } while (i < iVar5);
    }
    if (pExpr->pLeft != (Expr *)0x0) {
      sqlite3VdbeAddOp(p,0xb,1,0);
    }
    if (pExpr->pRight == (Expr *)0x0) {
      sqlite3VdbeAddOp(p,0x7a,0,0);
    }
    else {
      sqlite3ExprCode(pParse,pExpr->pRight);
    }
    sqlite3VdbeResolveLabel(p,iVar8);
    break;
  case 0x95:
  case 0x99:
                    /* Unresolved local var: int nId@[???]
                       Unresolved local var: char * zId@[???]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: u8 enc@[???] */
    pList_00 = pExpr->pList;
    nExpr_1 = 0;
    if (pList_00 != (ExprList *)0x0) {
      nExpr_1 = pList_00->nExpr;
    }
    constMask = 0;
    pColl = (CollSeq *)0x0;
    pDef = sqlite3FindFunction(pParse->db,(char *)(pExpr->token).z,(pExpr->token).n,nExpr_1,
                               pParse->db->aDb->pSchema->enc,0);
    iVar5 = sqlite3ExprCodeExprList(pParse,pList_00);
    if ((iVar5 < 2) || ((pExpr->flags & 0x80) == 0)) {
      if (0 < iVar5) {
        pEVar10 = pList_00->a->pExpr;
        goto LAB_0003afa4;
      }
    }
    else {
      pEVar10 = pList_00->a[1].pExpr;
LAB_0003afa4:
      pDef = sqlite3VtabOverloadFunction(pDef,iVar5,pEVar10);
    }
    iVar8 = 0;
    if (0 < iVar5) {
      iVar9 = 0;
      do {
        iVar6 = sqlite3ExprIsConstant(*(Expr **)((int)&pList_00->a->pExpr + iVar9));
        if (iVar6 != 0) {
          constMask = constMask | 1 << ((byte)iVar8 & 0x1f);
        }
        if ((pDef->needCollSeq != '\0') && (pColl == (CollSeq *)0x0)) {
          pColl = sqlite3ExprCollSeq(pParse,*(Expr **)((int)&pList_00->a->pExpr + iVar9));
        }
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0xc;
      } while ((iVar8 < iVar5) && (iVar8 < 0x20));
    }
    if (pDef->needCollSeq != '\0') {
      if (pColl == (CollSeq *)0x0) {
        pColl = pParse->db->pDfltColl;
      }
      sqlite3VdbeOp3(p,0xd,0,0,(char *)pColl,-4);
    }
    sqlite3VdbeOp3(p,0x14,constMask,iVar5,(char *)pDef,-5);
    stackChng = 1 - iVar5;
    break;
  case 0x96:
switchD_0003ab9c_caseD_96:
    if (pExpr->iTable < 0) {
      iVar5 = 1;
      iVar8 = (pParse->ckOffset - pExpr->iColumn) + -1;
      iVar9 = 0x5e;
    }
    else {
      iVar5 = pExpr->iColumn;
      if (iVar5 < 0) {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)]
                       Unresolved local var: int op@[DW_OP_reg2(EDX)] */
        if ((pExpr->pTab == (Table *)0x0) || (iVar9 = 0xc, pExpr->pTab->isVirtual == '\0')) {
          iVar9 = 0x26;
        }
        iVar5 = 0;
        iVar8 = pExpr->iTable;
      }
      else {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)]
                       Unresolved local var: int iCol@[???]
                       Unresolved local var: int op@[DW_OP_reg0(EAX)] */
        pTab = pExpr->pTab;
        if ((pTab == (Table *)0x0) || (iVar8 = 0x33, pTab->isVirtual == '\0')) {
          iVar8 = 3;
        }
        sqlite3VdbeAddOp(p,iVar8,pExpr->iTable,iVar5);
        sqlite3ColumnDefault(p,pTab,iVar5);
        if ((pTab == (Table *)0x0) || (pTab->aCol[iVar5].affinity != 'e')) break;
        iVar5 = 0;
        iVar8 = 0;
        iVar9 = 0x1b;
      }
    }
    goto LAB_0003acc2;
  case 0x97:
                    /* Unresolved local var: AggInfo * pInfo@[DW_OP_reg2(EDX)] */
    if (pExpr->pAggInfo == (AggInfo *)0x0) {
      sqlite3ErrorMsg(pParse,"misuse of aggregate: %T",&pExpr->span);
      break;
    }
    iVar5 = 0;
    iVar8 = pExpr->pAggInfo->aFunc[pExpr->iAgg].iMem;
    iVar9 = 1;
    goto LAB_0003acc2;
  case 0x98:
    pAVar3 = pExpr->pAggInfo;
    if (pAVar3->directMode == '\0') {
      iVar5 = 0;
      iVar8 = pAVar3->aCol[pExpr->iAgg].iMem;
      iVar9 = 1;
    }
    else {
      if (pAVar3->useSortingIdx == '\0') goto switchD_0003ab9c_caseD_96;
      iVar5 = pAVar3->aCol[pExpr->iAgg].iSorterColumn;
      iVar8 = pAVar3->sortingIdx;
      iVar9 = 3;
    }
LAB_0003acc2:
                    /* Unresolved local var: AggInfo * pAggInfo@[DW_OP_reg1(ECX)]
                       Unresolved local var: AggInfo_col * pCol@[DW_OP_reg0(EAX)] */
    sqlite3VdbeAddOp(p,iVar9,iVar8,iVar5);
  }
switchD_0003ab9c_caseD_12:
  if (pParse->ckOffset != 0) {
    pParse->ckOffset = pParse->ckOffset + stackChng;
  }
  return;
switchD_0003ab9c_caseD_10:
  sqlite3ExprCode(pParse,pExpr->pLeft);
LAB_0003abc4:
  sqlite3VdbeAddOp(p,uVar7,0,0);
                    /* Unresolved local var: int addr@[DW_OP_reg3(EBX)]
                       Unresolved local var: int ckOffset@[DW_OP_reg3(EBX)] */
  stackChng = 0;
  goto switchD_0003ab9c_caseD_12;
}



