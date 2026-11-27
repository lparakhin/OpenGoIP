/* FUNCTION selectInnerLoop @ 000452c8 */

int __regparm2
selectInnerLoop(Parse *pParse,Select *p,ExprList *pEList,int srcTab,int nColumn,ExprList *pOrderBy,
               int distinct,int eDest,int iParm,int iContinue,int iBreak,char *aff)

{
  Vdbe *v;
  bool bVar1;
  int iVar2;
  int op;
  int hasDistinct;
  Select *p_local;
  Parse *pParse_local;
  char affinity;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  v = pParse->pVdbe;
  if (v == (Vdbe *)0x0) {
    return 0;
  }
  bVar1 = false;
  if ((-1 < distinct) && (0 < pEList->nExpr)) {
    bVar1 = true;
  }
  if ((pOrderBy == (ExprList *)0x0) && (!bVar1)) {
    codeOffset(v,p,iContinue,0);
  }
  if (nColumn < 1) {
    nColumn = pEList->nExpr;
    sqlite3ExprCodeExprList(pParse,pEList);
  }
  else {
    iVar2 = 0;
    if (0 < nColumn) {
      do {
        sqlite3VdbeAddOp(v,3,srcTab,iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < nColumn);
    }
  }
  if ((bVar1) && (codeDistinct(v,distinct,iContinue,nColumn), pOrderBy == (ExprList *)0x0)) {
    codeOffset(v,p,iContinue,nColumn);
  }
  switch(eDest) {
  default:
    op = 0xb;
    iVar2 = 0;
    break;
  case 1:
    sqlite3VdbeAddOp(v,0x5b,nColumn,0);
    if (aff != (char *)0x0) {
      sqlite3VdbeChangeP3(v,-1,aff,-2);
    }
    iVar2 = 0;
    op = 0x6f;
    nColumn = iParm;
    break;
  case 2:
                    /* Unresolved local var: int addr@[DW_OP_reg3(EBX)] */
    iVar2 = sqlite3VdbeAddOp(v,0x5b,nColumn,0);
    sqlite3VdbeChangeP3(v,-1,aff,-2);
    sqlite3VdbeAddOp(v,0x22,iParm,iVar2 + 3);
    iVar2 = 0x5c;
    nColumn = iParm;
    goto LAB_000453b8;
  case 4:
  case 9:
    if (pOrderBy != (ExprList *)0x0) {
      sqlite3VdbeAddOp(v,0x5b,nColumn,0);
LAB_000453f8:
      pushOntoSorter(pParse,pOrderBy,p);
      goto LAB_00045356;
    }
    if (eDest == 9) {
      nColumn = 0;
      op = 0x2f;
      iVar2 = iParm;
    }
    else {
      op = 0x3a;
      iVar2 = 0;
    }
    break;
  case 5:
    if (pOrderBy != (ExprList *)0x0) goto LAB_000453f8;
    iVar2 = 1;
    op = 0x7c;
    nColumn = iParm;
    break;
  case 6:
                    /* Unresolved local var: int addr1@[DW_OP_reg0(EAX)]
                       Unresolved local var: int addr2@[DW_OP_reg3(EBX)] */
    iVar2 = sqlite3VdbeCurrentAddr(v);
    sqlite3VdbeAddOp(v,0x43,-1,iVar2 + 3);
    sqlite3VdbeAddOp(v,0xb,1,0);
    iVar2 = sqlite3VdbeAddOp(v,0x5f,0,0);
    if (pOrderBy == (ExprList *)0x0) {
      affinity = (char)((uint)iParm >> 0x10);
      affinity = sqlite3CompareAffinity(pEList->a->pExpr,affinity);
      sqlite3VdbeOp3(v,0x5b,1,0,&affinity,1);
      sqlite3VdbeAddOp(v,0x6f,iParm & 0xffff,0);
    }
    else {
      pushOntoSorter(pParse,pOrderBy,p);
    }
    sqlite3VdbeJumpHere(v,iVar2);
    goto LAB_00045356;
  case 7:
  case 8:
    sqlite3VdbeAddOp(v,0x5b,nColumn,0);
    if (pOrderBy != (ExprList *)0x0) goto LAB_000453f8;
    sqlite3VdbeAddOp(v,0x17,iParm,0);
    sqlite3VdbeAddOp(v,0x67,1,0);
    iVar2 = 0;
    op = 0x71;
    nColumn = iParm;
    break;
  case 10:
    sqlite3VdbeAddOp(v,0x31,1,iParm);
    iVar2 = 0xb;
LAB_000453b8:
    sqlite3VdbeAddOp(v,iVar2,nColumn,0);
    goto LAB_00045356;
  }
  sqlite3VdbeAddOp(v,op,nColumn,iVar2);
LAB_00045356:
  if ((-1 < p->iLimit) && (pOrderBy == (ExprList *)0x0)) {
    sqlite3VdbeAddOp(v,0x2e,-1,p->iLimit);
    sqlite3VdbeAddOp(v,0x77,p->iLimit,iBreak);
  }
  return 0;
}



