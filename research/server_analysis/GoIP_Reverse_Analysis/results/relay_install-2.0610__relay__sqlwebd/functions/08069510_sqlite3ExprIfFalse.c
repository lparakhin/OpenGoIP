/* FUNCTION sqlite3ExprIfFalse @ 08069510 */

void sqlite3ExprIfFalse(Parse *pParse,Expr *pExpr,int32_t dest,int32_t jumpIfNull)

{
  Vdbe *p;
  Expr *pEVar1;
  int32_t iVar2;
  Expr *pExpr_00;
  Expr *pExpr_01;
  Expr *pRight;
  Expr *pLeft;
  int32_t d2;
  int32_t op;
  int32_t jumpIfNull_local;
  int32_t dest_local;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)] */
  iVar2 = dest;
LAB_0806952b:
  p = pParse->pVdbe;
  if ((p != (Vdbe *)0x0) && (pExpr != (Expr *)0x0)) {
    pEVar1 = (Expr *)((pExpr->op + 1 ^ 1) - 1);
    switch((uint)pExpr->op) {
    case 0x43:
      iVar2 = sqlite3VdbeMakeLabel(p);
      sqlite3ExprIfTrue(pParse,pExpr->pLeft,iVar2,(uint)(jumpIfNull == 0));
      sqlite3ExprIfFalse(pParse,pExpr->pRight,dest,jumpIfNull);
      sqlite3VdbeResolveLabel(p,iVar2);
      return;
    case 0x44:
      goto switchD_08069557_caseD_44;
    case 0x45:
      sqlite3ExprIfTrue(pParse,pExpr->pLeft,dest,jumpIfNull);
      return;
    default:
      sqlite3ExprCode(pParse,pExpr);
      dest = jumpIfNull;
      pExpr = (Expr *)0x67;
      goto LAB_080696b8;
    case 0x47:
                    /* Unresolved local var: int32_t addr@[DW_OP_reg0(EAX)] */
      pExpr_00 = pExpr->pLeft;
      pEVar1 = pExpr->pList->a->pExpr;
      sqlite3ExprCode(pParse,pExpr_00);
      sqlite3VdbeAddOp(p,10,0,0);
      sqlite3ExprCode(pParse,pEVar1);
      iVar2 = sqlite3VdbeCurrentAddr(p);
      codeCompare(pParse,pExpr_00,pEVar1,0x50,iVar2 + 3,(uint)(jumpIfNull == 0));
      sqlite3VdbeAddOp(p,0x19,1,0);
      sqlite3VdbeAddOp(p,0x42,0,dest);
      pExpr_01 = pExpr->pList->a[1].pExpr;
      sqlite3ExprCode(pParse,pExpr_01);
      pEVar1 = (Expr *)0x4d;
      break;
    case 0x49:
    case 0x4a:
      sqlite3ExprCode(pParse,pExpr->pLeft);
      dest = 1;
      pExpr = pEVar1;
LAB_080696b8:
      sqlite3VdbeAddOp(p,(int32_t)pExpr,dest,iVar2);
      return;
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      sqlite3ExprCode(pParse,pExpr->pLeft);
      sqlite3ExprCode(pParse,pExpr->pRight);
      pExpr_01 = pExpr->pRight;
      pExpr_00 = pExpr->pLeft;
    }
    codeCompare(pParse,pExpr_00,pExpr_01,(int32_t)pEVar1,dest,jumpIfNull);
  }
  return;
switchD_08069557_caseD_44:
  sqlite3ExprIfFalse(pParse,pExpr->pLeft,dest,jumpIfNull);
  pExpr = pExpr->pRight;
  goto LAB_0806952b;
}



