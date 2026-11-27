/* FUNCTION generateSortTail @ 000456f8 */

void __regparm2 generateSortTail(Parse *pParse,Select *p,Vdbe *v,int nColumn,int eDest,int iParm)

{
  ExprList *pEVar1;
  int p1;
  int p2;
  int iContinue;
  int iVar2;
  int iVar3;
  int op;
  ExprList *pOrderBy;
  int pseudoTab;
  int iTab;
  int addr;
  int cont;
  int brk;
  int iParm_local;
  int nColumn_local;
  Select *p_local;
  
  p2 = sqlite3VdbeMakeLabel(v);
  iContinue = sqlite3VdbeMakeLabel(v);
  pEVar1 = p->pOrderBy;
  p1 = pEVar1->iECursor;
  if ((eDest == 4) || (eDest == 9)) {
    pseudoTab = pParse->nTab;
    pParse->nTab = pseudoTab + 1;
    sqlite3VdbeAddOp(v,0x78,pseudoTab,0);
    sqlite3VdbeAddOp(v,0x68,pseudoTab,nColumn);
  }
  iVar2 = sqlite3VdbeAddOp(v,0x13,p1,p2);
  codeOffset(v,p,iContinue,0);
  if ((eDest == 4) || (eDest == 9)) {
    sqlite3VdbeAddOp(v,0x30,1,0);
  }
  sqlite3VdbeAddOp(v,3,p1,pEVar1->nExpr + 1);
  switch(eDest) {
  case 4:
  case 9:
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
    iVar3 = 0;
    sqlite3VdbeAddOp(v,0x71,pseudoTab,0);
    if (0 < nColumn) {
      do {
        sqlite3VdbeAddOp(v,3,pseudoTab,iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < nColumn);
    }
    if (eDest == 4) {
      iVar3 = 0;
      op = 0x3a;
    }
    else {
      nColumn = 0;
      op = 0x2f;
      iVar3 = iParm;
    }
    break;
  case 5:
    iVar3 = 1;
    op = 0x7c;
    nColumn = iParm;
    break;
  case 6:
    iVar3 = sqlite3VdbeCurrentAddr(v);
    sqlite3VdbeAddOp(v,0x43,-1,iVar3 + 3);
    sqlite3VdbeAddOp(v,0xb,1,0);
    iVar3 = sqlite3VdbeCurrentAddr(v);
    sqlite3VdbeAddOp(v,0x5f,0,iVar3 + 3);
    sqlite3VdbeOp3(v,0x5b,1,0,"c",-2);
    iVar3 = 0;
    nColumn = iParm & 0xffff;
    op = 0x6f;
    break;
  case 7:
  case 8:
    sqlite3VdbeAddOp(v,0x17,iParm,0);
    sqlite3VdbeAddOp(v,0x67,1,0);
    iVar3 = 0;
    op = 0x71;
    nColumn = iParm;
    break;
  default:
    goto switchD_000457a5_default;
  }
  sqlite3VdbeAddOp(v,op,nColumn,iVar3);
switchD_000457a5_default:
  if (-1 < p->iLimit) {
    sqlite3VdbeAddOp(v,0x2e,-1,p->iLimit);
    sqlite3VdbeAddOp(v,0x77,p->iLimit,p2);
  }
  sqlite3VdbeResolveLabel(v,iContinue);
  sqlite3VdbeAddOp(v,0x6e,p1,iVar2 + 1);
  sqlite3VdbeResolveLabel(v,p2);
  if ((eDest == 4) || (eDest == 9)) {
    sqlite3VdbeAddOp(v,0x1e,pseudoTab,0);
    return;
  }
  return;
}



