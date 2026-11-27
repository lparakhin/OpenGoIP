/* FUNCTION sqlite3ExprIfTrue @ 080692f8 */

void sqlite3ExprIfTrue(Parse *pParse,Expr *pExpr,int32_t dest,int32_t jumpIfNull)

{
  Vdbe *p;
  Expr *pEVar1;
  int32_t iVar2;
  Expr *pEVar3;
  Expr *pRight;
  int32_t addr;
  Vdbe *v;
  int32_t jumpIfNull_local;
  int32_t dest_local;
  
                    /* Unresolved local var: int32_t op@[DW_OP_reg3(EBX)] */
  iVar2 = jumpIfNull;
LAB_08069313:
  p = pParse->pVdbe;
  if (p == (Vdbe *)0x0) {
    return;
  }
  if (pExpr == (Expr *)0x0) {
    return;
  }
  pEVar3 = (Expr *)(uint)pExpr->op;
  switch(pEVar3) {
  case (Expr *)0x43:
    goto switchD_08069338_caseD_43;
  case (Expr *)0x44:
                    /* Unresolved local var: int32_t d2@[DW_OP_reg3(EBX)] */
    iVar2 = sqlite3VdbeMakeLabel(p);
    sqlite3ExprIfFalse(pParse,pExpr->pLeft,iVar2,(uint)(jumpIfNull == 0));
    sqlite3ExprIfTrue(pParse,pExpr->pRight,dest,jumpIfNull);
    sqlite3VdbeResolveLabel(p,iVar2);
    return;
  case (Expr *)0x45:
    sqlite3ExprIfFalse(pParse,pExpr->pLeft,dest,jumpIfNull);
    return;
  default:
    sqlite3ExprCode(pParse,pExpr);
    jumpIfNull = dest;
    dest = iVar2;
    pExpr = (Expr *)0x37;
    break;
  case (Expr *)0x47:
                    /* Unresolved local var: Expr * pLeft@[DW_OP_reg3(EBX)] */
    pEVar3 = pExpr->pLeft;
    pEVar1 = pExpr->pList->a->pExpr;
    sqlite3ExprCode(pParse,pEVar3);
    sqlite3VdbeAddOp(p,10,0,0);
    sqlite3ExprCode(pParse,pEVar1);
    iVar2 = codeCompare(pParse,pEVar3,pEVar1,0x4f,0,(uint)(jumpIfNull == 0));
    pEVar1 = pExpr->pList->a[1].pExpr;
    sqlite3ExprCode(pParse,pEVar1);
    codeCompare(pParse,pEVar3,pEVar1,0x4e,dest,jumpIfNull);
    sqlite3VdbeAddOp(p,0x27,0,0);
    sqlite3VdbeJumpHere(p,iVar2);
    jumpIfNull = 0;
    dest = 1;
    pExpr = (Expr *)0x19;
    break;
  case (Expr *)0x49:
  case (Expr *)0x4a:
    sqlite3ExprCode(pParse,pExpr->pLeft);
    jumpIfNull = dest;
    dest = 1;
    pExpr = pEVar3;
    break;
  case (Expr *)0x4b:
  case (Expr *)0x4c:
  case (Expr *)0x4d:
  case (Expr *)0x4e:
  case (Expr *)0x4f:
  case (Expr *)0x50:
    sqlite3ExprCode(pParse,pExpr->pLeft);
    sqlite3ExprCode(pParse,pExpr->pRight);
    codeCompare(pParse,pExpr->pLeft,pExpr->pRight,(int32_t)pEVar3,dest,jumpIfNull);
    return;
  }
  sqlite3VdbeAddOp(p,(int32_t)pExpr,dest,jumpIfNull);
  return;
switchD_08069338_caseD_43:
  sqlite3ExprIfTrue(pParse,pExpr->pLeft,dest,jumpIfNull);
  pExpr = pExpr->pRight;
  goto LAB_08069313;
}



