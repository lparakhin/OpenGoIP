/* FUNCTION sqlite3ExprCode @ 08068b24 */

void sqlite3ExprCode(Parse *pParse,Expr *pExpr)

{
  Vdbe *p;
  AggInfo *pAVar1;
  ExprList *pList_00;
  Expr *pEVar2;
  ExprList_item *pEVar3;
  char cVar4;
  char *param0;
  uint p3type;
  int32_t iVar5;
  int32_t iVar6;
  FuncDef *zP3;
  uint uVar7;
  int iVar8;
  int iVar9;
  Expr *pEVar10;
  int local_48;
  ExprList_item *aListelem;
  int32_t i;
  int32_t nExpr;
  int32_t expr_end_label;
  Expr *pRight;
  CollSeq *pColl;
  int32_t constMask;
  FuncDef *pDef;
  int32_t nExpr_1;
  ExprList *pList;
  Expr *pLeft;
  int32_t op;
  char affinity;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t op@[DW_OP_reg3(EBX)] */
  p = pParse->pVdbe;
  if (p == (Vdbe *)0x0) {
    return;
  }
  if (pExpr == (Expr *)0x0) {
    sqlite3VdbeAddOp(p,0x33,0,0);
    return;
  }
  uVar7 = (uint)pExpr->op;
  switch(uVar7) {
  case 6:
  case 10:
                    /* Unresolved local var: int32_t nId@[???]
                       Unresolved local var: char * zId@[???]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: u8 enc@[???] */
    pList_00 = pExpr->pList;
    nExpr_1 = 0;
    if (pList_00 != (ExprList *)0x0) {
      nExpr_1 = pList_00->nExpr;
    }
    constMask = 0;
    pColl = (CollSeq *)0x0;
    zP3 = sqlite3FindFunction(pParse->db,(char *)(pExpr->token).z,(pExpr->token).n,nExpr_1,
                              pParse->db->enc,0);
    iVar5 = sqlite3ExprCodeExprList(pParse,pList_00);
    iVar8 = 0;
    if (0 < iVar5) {
      iVar9 = 0;
      do {
        iVar6 = sqlite3ExprIsConstant(*(Expr **)((int)&pList_00->a->pExpr + iVar9));
        if (iVar6 != 0) {
          constMask = constMask | 1 << ((byte)iVar8 & 0x1f);
        }
        if ((zP3->needCollSeq != '\0') && (pColl == (CollSeq *)0x0)) {
          pColl = sqlite3ExprCollSeq(pParse,*(Expr **)((int)&pList_00->a->pExpr + iVar9));
        }
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0xc;
      } while ((iVar8 < iVar5) && (iVar8 < 0x20));
    }
    if (zP3->needCollSeq != '\0') {
      if (pColl == (CollSeq *)0x0) {
        pColl = pParse->db->pDfltColl;
      }
      sqlite3VdbeOp3(p,0x71,0,0,(char *)pColl,-4);
    }
    p3type = 0xfffffffb;
    uVar7 = 0x7b;
    goto LAB_08068cb5;
  case 7:
switchD_08068b4f_caseD_7:
    if (-1 < pExpr->iColumn) {
      sqlite3VdbeAddOp(p,0x60,pExpr->iTable,pExpr->iColumn);
      sqlite3ColumnDefault(p,pExpr->pTab,pExpr->iColumn);
      return;
    }
    iVar6 = 0;
    iVar5 = pExpr->iTable;
    op = 0x3c;
    goto LAB_08068ba8;
  case 8:
    iVar5 = pExpr->pAggInfo->aFunc[pExpr->iAgg].iMem;
    goto LAB_08068bbf;
  case 9:
                    /* Unresolved local var: AggInfo * pAggInfo@[DW_OP_reg1(ECX)]
                       Unresolved local var: AggInfo_col * pCol@[DW_OP_reg0(EAX)] */
    pAVar1 = pExpr->pAggInfo;
    if (pAVar1->directMode == '\0') {
      iVar5 = pAVar1->aCol[pExpr->iAgg].iMem;
      goto LAB_08068bbf;
    }
    if (pAVar1->useSortingIdx == '\0') goto switchD_08068b4f_caseD_7;
    iVar6 = pAVar1->aCol[pExpr->iAgg].iSorterColumn;
    iVar5 = pAVar1->sortingIdx;
    op = 0x60;
    goto LAB_08068ba8;
  case 0x1c:
  case 0x5d:
    sqlite3ExprCode(pParse,pExpr->pLeft);
    break;
  case 0x26:
                    /* Unresolved local var: int32_t aff@[DW_OP_reg0(EAX)] */
    sqlite3ExprCode(pParse,pExpr->pLeft);
    cVar4 = sqlite3AffinityType(&pExpr->token);
    if (cVar4 == 'n') {
      op = 0x7a;
    }
    else if (cVar4 < 'o') {
      if (cVar4 == 'i') {
        op = 0x68;
      }
    }
    else if (cVar4 == 'o') {
      op = 0x38;
    }
    else if (cVar4 == 't') {
      op = 0x40;
    }
    iVar6 = 0;
    iVar5 = 0;
    goto LAB_08068ba8;
  case 0x37:
    if (pParse->trigStack == (TriggerStack *)0x0) {
      sqlite3ErrorMsg(pParse,"RAISE() may only be used within a trigger-program");
      return;
    }
    if (pExpr->iColumn == 4) {
      sqlite3VdbeAddOp(p,1,0,0);
      iVar5 = pParse->trigStack->ignoreJump;
      iVar6 = 0;
      uVar7 = 0x42;
      goto LAB_08068da3;
    }
    sqlite3DequoteExpr(pExpr);
    p3type = (pExpr->token).n;
    zP3 = (FuncDef *)(pExpr->token).z;
    iVar5 = pExpr->iColumn;
    constMask = 0x13;
    uVar7 = 0x1a;
    goto LAB_08068cb5;
  case 0x43:
  case 0x44:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
    sqlite3ExprCode(pParse,pExpr->pLeft);
    pEVar10 = pExpr->pRight;
    goto LAB_08068f72;
  case 0x45:
  case 0x5e:
    goto switchD_08068b4f_caseD_45;
  case 0x47:
    pEVar10 = pExpr->pLeft;
    pEVar3 = pExpr->pList->a;
    pEVar2 = pEVar3->pExpr;
    sqlite3ExprCode(pParse,pEVar10);
    sqlite3VdbeAddOp(p,10,0,0);
    sqlite3ExprCode(pParse,pEVar2);
    codeCompare(pParse,pEVar10,pEVar2,0x50,0,0);
    sqlite3VdbeAddOp(p,0x69,1,0);
    pEVar2 = pEVar3[1].pExpr;
    sqlite3ExprCode(pParse,pEVar2);
    codeCompare(pParse,pEVar10,pEVar2,0x4e,0,0);
    iVar6 = 0;
    iVar5 = 0;
    op = 0x44;
    goto LAB_08068ba8;
  case 0x48:
                    /* Unresolved local var: int32_t addr@[DW_OP_reg3(EBX)] */
    sqlite3CodeSubselect(pParse,pExpr);
    affinity = comparisonAffinity(pExpr);
    sqlite3VdbeAddOp(p,0x27,1,0);
    sqlite3ExprCode(pParse,pExpr->pLeft);
    iVar5 = sqlite3VdbeCurrentAddr(p);
    sqlite3VdbeAddOp(p,0x4a,-1,iVar5 + 4);
    sqlite3VdbeAddOp(p,0x19,2,0);
    sqlite3VdbeAddOp(p,0x33,0,0);
    sqlite3VdbeAddOp(p,0x42,0,iVar5 + 7);
    sqlite3VdbeOp3(p,0x3f,1,0,&affinity,1);
    sqlite3VdbeAddOp(p,99,pExpr->iTable,iVar5 + 7);
    iVar5 = 0;
    iVar6 = -1;
    uVar7 = 0x32;
    goto LAB_08068da3;
  case 0x49:
  case 0x4a:
                    /* Unresolved local var: int32_t dest@[DW_OP_reg0(EAX)] */
    sqlite3VdbeAddOp(p,0x27,1,0);
    sqlite3ExprCode(pParse,pExpr->pLeft);
    iVar5 = sqlite3VdbeCurrentAddr(p);
    sqlite3VdbeAddOp(p,uVar7,1,iVar5 + 2);
    iVar6 = 0;
    iVar5 = -1;
    op = 0x32;
    goto LAB_08068ba8;
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
    sqlite3ExprCode(pParse,pExpr->pLeft);
    sqlite3ExprCode(pParse,pExpr->pRight);
    codeCompare(pParse,pExpr->pLeft,pExpr->pRight,uVar7,0,0);
    break;
  case 0x5c:
    pEVar10 = pExpr->pLeft;
    if ((byte)(pEVar10->op + 0x7c) < 2) {
                    /* Unresolved local var: Token * p@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * z@[DW_OP_reg6(ESI)] */
      param0 = sqlite3Malloc((pEVar10->token).n + 2);
      sprintf(param0,"-%.*s",(pEVar10->token).n,(char *)(pEVar10->token).z);
      if (pEVar10->op == 0x85) {
        sqlite3VdbeOp3(p,0x85,0,0,param0,(pEVar10->token).n + 1);
      }
      else {
        codeInteger(p,param0,(pEVar10->token).n + 1);
      }
      sqlite3FreeX(param0);
      return;
    }
    goto switchD_08068b4f_caseD_45;
  case 0x5f:
  case 0x85:
    sqlite3DequoteExpr(pExpr);
    p3type = (pExpr->token).n;
    zP3 = (FuncDef *)(pExpr->token).z;
    goto LAB_0806905b;
  case 99:
    iVar6 = 0;
    iVar5 = 0;
    op = 0x33;
    goto LAB_08068ba8;
  case 0x76:
  case 0x89:
    sqlite3CodeSubselect(pParse,pExpr);
    iVar5 = 0;
    iVar6 = pExpr->iColumn;
    uVar7 = 0x2e;
LAB_08068da3:
    sqlite3VdbeAddOp(p,uVar7,iVar6,iVar5);
    break;
  case 0x84:
    codeInteger(p,(char *)(pExpr->token).z,(pExpr->token).n);
    break;
  case 0x86:
    zP3 = (FuncDef *)((pExpr->token).z + 2);
    p3type = (pExpr->token).n - 3;
    if (p3type == 0) {
      zP3 = (FuncDef *)0x8089822;
    }
LAB_0806905b:
                    /* Unresolved local var: int32_t n@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * z@[DW_OP_reg2(EDX)] */
    iVar5 = 0;
    constMask = 0;
LAB_08068cb5:
    sqlite3VdbeOp3(p,uVar7,constMask,iVar5,(char *)zP3,p3type);
    break;
  case 0x87:
    iVar5 = pExpr->iTable;
LAB_08068bbf:
    iVar6 = 0;
                    /* Unresolved local var: AggInfo * pInfo@[DW_OP_reg0(EAX)] */
    op = 0x2e;
LAB_08068ba8:
                    /* Unresolved local var: Expr * pLeft@[DW_OP_reg3(EBX)]
                       Unresolved local var: ExprList_item * pLItem@[DW_OP_reg6(ESI)] */
    sqlite3VdbeAddOp(p,op,iVar5,iVar6);
    break;
  case 0x88:
    sqlite3VdbeAddOp(p,0x21,pExpr->iTable,0);
    uVar7 = (pExpr->token).n;
    if (1 < uVar7) {
      sqlite3VdbeChangeP3(p,-1,(char *)(pExpr->token).z,uVar7);
    }
    break;
  case 0x8a:
    pEVar3 = pExpr->pList->a;
    iVar8 = pExpr->pList->nExpr;
    iVar5 = sqlite3VdbeMakeLabel(p);
    if (pExpr->pLeft != (Expr *)0x0) {
      sqlite3ExprCode(pParse,pExpr->pLeft);
    }
    i = 0;
    if (0 < iVar8) {
      local_48 = 0;
      do {
        sqlite3ExprCode(pParse,*(Expr **)((int)&pEVar3->pExpr + local_48));
        if (pExpr->pLeft == (Expr *)0x0) {
          iVar6 = sqlite3VdbeAddOp(p,0x67,1,0);
        }
        else {
          sqlite3VdbeAddOp(p,10,1,1);
          iVar6 = codeCompare(pParse,pExpr->pLeft,*(Expr **)((int)&pEVar3->pExpr + local_48),0x4b,0,
                              1);
          sqlite3VdbeAddOp(p,0x19,1,0);
        }
        sqlite3ExprCode(pParse,*(Expr **)((int)&pEVar3[1].pExpr + local_48));
        sqlite3VdbeAddOp(p,0x42,0,iVar5);
        sqlite3VdbeJumpHere(p,iVar6);
        i = i + 2;
        local_48 = local_48 + 0x18;
      } while (i < iVar8);
    }
    if (pExpr->pLeft != (Expr *)0x0) {
      sqlite3VdbeAddOp(p,0x19,1,0);
    }
    if (pExpr->pRight == (Expr *)0x0) {
      sqlite3VdbeAddOp(p,0x33,0,0);
    }
    else {
      sqlite3ExprCode(pParse,pExpr->pRight);
    }
    sqlite3VdbeResolveLabel(p,iVar5);
  }
  return;
switchD_08068b4f_caseD_45:
  pEVar10 = pExpr->pLeft;
LAB_08068f72:
  sqlite3ExprCode(pParse,pEVar10);
  iVar5 = 0;
  iVar6 = 0;
  goto LAB_08068da3;
}



