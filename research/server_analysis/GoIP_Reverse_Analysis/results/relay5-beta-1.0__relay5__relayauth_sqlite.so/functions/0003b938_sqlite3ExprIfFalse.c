/* FUNCTION sqlite3ExprIfFalse @ 0003b938 */

void sqlite3ExprIfFalse(Parse *pParse,Expr *pExpr,int dest,int jumpIfNull)

{
  Vdbe *p;
  int iVar1;
  int iVar2;
  uint opcode;
  Expr *pExpr_00;
  Expr *pEVar3;
  Expr *pRight;
  Expr *pLeft;
  int d2;
  int ckOffset;
  int op;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)] */
  p = pParse->pVdbe;
  iVar1 = pParse->ckOffset;
  if (p == (Vdbe *)0x0) {
    return;
  }
  if (pExpr == (Expr *)0x0) {
    return;
  }
  opcode = (uint)(pExpr->op ^ 1);
  switch(pExpr->op) {
  case '\x10':
    sqlite3ExprIfTrue(pParse,pExpr->pLeft,dest,jumpIfNull);
    break;
  default:
    sqlite3ExprCode(pParse,pExpr);
    opcode = 0x59;
    goto LAB_0003b98a;
  case '=':
    iVar2 = sqlite3VdbeMakeLabel(p);
    sqlite3ExprIfTrue(pParse,pExpr->pLeft,iVar2,(uint)(jumpIfNull == 0));
    sqlite3ExprIfFalse(pParse,pExpr->pRight,dest,jumpIfNull);
    sqlite3VdbeResolveLabel(p,iVar2);
    break;
  case '>':
    sqlite3ExprIfFalse(pParse,pExpr->pLeft,dest,jumpIfNull);
    sqlite3ExprIfFalse(pParse,pExpr->pRight,dest,jumpIfNull);
    break;
  case '@':
    pExpr_00 = pExpr->pLeft;
    pEVar3 = pExpr->pList->a->pExpr;
    sqlite3ExprCode(pParse,pExpr_00);
    sqlite3VdbeAddOp(p,0x5e,0,0);
    sqlite3ExprCode(pParse,pEVar3);
    iVar2 = sqlite3VdbeCurrentAddr(p);
    codeCompare(pParse,pExpr_00,pEVar3,0x49,iVar2 + 3,(uint)(jumpIfNull == 0));
    sqlite3VdbeAddOp(p,0xb,1,0);
    sqlite3VdbeAddOp(p,0x5f,0,dest);
    pEVar3 = pExpr->pList->a[1].pExpr;
    sqlite3ExprCode(pParse,pEVar3);
    opcode = 0x46;
    goto LAB_0003b9c7;
  case 'B':
  case 'C':
    sqlite3ExprCode(pParse,pExpr->pLeft);
    jumpIfNull = 1;
LAB_0003b98a:
    sqlite3VdbeAddOp(p,opcode,jumpIfNull,dest);
    break;
  case 'D':
  case 'E':
  case 'F':
  case 'G':
  case 'H':
  case 'I':
    sqlite3ExprCode(pParse,pExpr->pLeft);
    sqlite3ExprCode(pParse,pExpr->pRight);
    pExpr_00 = pExpr->pLeft;
    pEVar3 = pExpr->pRight;
LAB_0003b9c7:
                    /* Unresolved local var: int addr@[DW_OP_reg0(EAX)] */
    codeCompare(pParse,pExpr_00,pEVar3,opcode,dest,jumpIfNull);
  }
  pParse->ckOffset = iVar1;
  return;
}



