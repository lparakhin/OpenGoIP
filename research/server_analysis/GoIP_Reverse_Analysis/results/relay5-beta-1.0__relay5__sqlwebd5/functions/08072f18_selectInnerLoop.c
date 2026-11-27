/* FUNCTION selectInnerLoop @ 08072f18 */

int32_t selectInnerLoop(Parse *pParse,Select *p,ExprList *pEList,int32_t srcTab,int32_t nColumn,
                       ExprList *pOrderBy,int32_t distinct,int32_t eDest,int32_t iParm,
                       int32_t iContinue,int32_t iBreak,char *aff)

{
  Vdbe *v;
  bool bVar1;
  int p2;
  int iVar2;
  int32_t iVar3;
  int32_t op;
  int32_t hasDistinct;
  char aff_1;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  v = pParse->pVdbe;
  if (v == (Vdbe *)0x0) {
    return 0;
  }
  bVar1 = false;
  if (((-1 < distinct) && (pEList != (ExprList *)0x0)) && (0 < pEList->nExpr)) {
    bVar1 = true;
  }
  if ((pOrderBy == (ExprList *)0x0) && (!bVar1)) {
    codeLimiter(v,p,iContinue,iBreak,0);
  }
  if (nColumn < 1) {
    nColumn = pEList->nExpr;
    sqlite3ExprCodeExprList(pParse,pEList);
  }
  else {
    p2 = 0;
    if (0 < nColumn) {
      do {
        iVar2 = p2 + 1;
        sqlite3VdbeAddOp(v,0x60,srcTab,p2);
        p2 = iVar2;
      } while (iVar2 < nColumn);
    }
  }
                    /* Unresolved local var: int32_t n@[DW_OP_reg2(EDX)] */
  if ((bVar1) &&
     (codeDistinct(v,distinct,iContinue,pEList->nExpr,pEList->nExpr + 1),
     pOrderBy == (ExprList *)0x0)) {
    codeLimiter(v,p,iContinue,iBreak,nColumn);
  }
  switch(eDest) {
  default:
    op = 0x19;
    iVar3 = 0;
    break;
  case 1:
    sqlite3VdbeAddOp(v,0x3f,nColumn,0);
    if (aff != (char *)0x0) {
      sqlite3VdbeChangeP3(v,-1,aff,-2);
    }
    iVar3 = 0;
    op = 5;
    nColumn = iParm;
    break;
  case 2:
                    /* Unresolved local var: int32_t addr@[DW_OP_reg3(EBX)] */
    iVar3 = sqlite3VdbeAddOp(v,0x3f,nColumn,0);
    sqlite3VdbeChangeP3(v,-1,aff,-2);
    sqlite3VdbeAddOp(v,0x3e,iParm,iVar3 + 3);
    iBreak = 0;
    iVar3 = 6;
    goto LAB_08073005;
  case 4:
  case 9:
    if (pOrderBy != (ExprList *)0x0) {
      sqlite3VdbeAddOp(v,0x3f,nColumn,0);
LAB_080730ce:
      pushOntoSorter(pParse,v,pOrderBy);
      return 0;
    }
    if (eDest == 9) {
      nColumn = 0;
      op = 0x72;
      iVar3 = iParm;
    }
    else {
      op = 0x39;
      iVar3 = 0;
    }
    break;
  case 5:
  case 10:
    if (pOrderBy != (ExprList *)0x0) goto LAB_080730ce;
    sqlite3VdbeAddOp(v,0x6b,iParm,1);
    iParm = 0;
    iVar3 = 0x42;
LAB_08073005:
    sqlite3VdbeAddOp(v,iVar3,iParm,iBreak);
    return 0;
  case 6:
                    /* Unresolved local var: int32_t addr1@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t addr2@[DW_OP_reg3(EBX)] */
    iVar3 = sqlite3VdbeCurrentAddr(v);
    sqlite3VdbeAddOp(v,0x4a,-1,iVar3 + 3);
    sqlite3VdbeAddOp(v,0x19,1,0);
    iVar3 = sqlite3VdbeAddOp(v,0x42,0,0);
    if (pOrderBy == (ExprList *)0x0) {
      aff_1 = (char)((uint)iParm >> 0x10);
      aff_1 = sqlite3CompareAffinity(pEList->a->pExpr,aff_1);
      sqlite3VdbeOp3(v,0x3f,1,0,&aff_1,1);
      sqlite3VdbeAddOp(v,5,iParm & 0xffff,0);
    }
    else {
      pushOntoSorter(pParse,v,pOrderBy);
    }
    sqlite3VdbeJumpHere(v,iVar3);
    return 0;
  case 7:
  case 8:
    sqlite3VdbeAddOp(v,0x3f,nColumn,0);
    if (pOrderBy != (ExprList *)0x0) goto LAB_080730ce;
    sqlite3VdbeAddOp(v,0x2a,iParm,0);
    sqlite3VdbeAddOp(v,0x69,1,0);
    iVar3 = 0;
    op = 0x5d;
    nColumn = iParm;
  }
  sqlite3VdbeAddOp(v,op,nColumn,iVar3);
  return 0;
}



