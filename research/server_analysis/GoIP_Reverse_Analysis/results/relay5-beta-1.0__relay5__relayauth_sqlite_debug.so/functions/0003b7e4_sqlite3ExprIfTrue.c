/* FUNCTION sqlite3ExprIfTrue @ 0003b7e4 */

void sqlite3ExprIfTrue(Parse *pParse,Expr *pExpr,int dest,int jumpIfNull)

{
  Vdbe *p;
  int iVar1;
  Expr *pExpr_00;
  Expr *pEVar2;
  int iVar3;
  uint opcode;
  Expr *pRight;
  int addr;
  int ckOffset;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)]
                       Unresolved local var: int op@[DW_OP_reg3(EBX)] */
  p = pParse->pVdbe;
  iVar1 = pParse->ckOffset;
  if (p == (Vdbe *)0x0) {
    return;
  }
  if (pExpr == (Expr *)0x0) {
    return;
  }
  opcode = (uint)pExpr->op;
  switch(opcode) {
  case 0x10:
    sqlite3ExprIfFalse(pParse,pExpr->pLeft,dest,jumpIfNull);
    break;
  default:
    sqlite3ExprCode(pParse,pExpr);
    opcode = 10;
    goto LAB_0003b82c;
  case 0x3d:
    sqlite3ExprIfTrue(pParse,pExpr->pLeft,dest,jumpIfNull);
    sqlite3ExprIfTrue(pParse,pExpr->pRight,dest,jumpIfNull);
    break;
  case 0x3e:
                    /* Unresolved local var: int d2@[DW_OP_reg3(EBX)] */
    iVar3 = sqlite3VdbeMakeLabel(p);
    sqlite3ExprIfFalse(pParse,pExpr->pLeft,iVar3,(uint)(jumpIfNull == 0));
    sqlite3ExprIfTrue(pParse,pExpr->pRight,dest,jumpIfNull);
    sqlite3VdbeResolveLabel(p,iVar3);
    break;
  case 0x40:
                    /* Unresolved local var: Expr * pLeft@[DW_OP_reg3(EBX)] */
    pExpr_00 = pExpr->pLeft;
    pEVar2 = pExpr->pList->a->pExpr;
    sqlite3ExprCode(pParse,pExpr_00);
    sqlite3VdbeAddOp(p,0x5e,0,0);
    sqlite3ExprCode(pParse,pEVar2);
    iVar3 = codeCompare(pParse,pExpr_00,pEVar2,0x48,0,(uint)(jumpIfNull == 0));
    pEVar2 = pExpr->pList->a[1].pExpr;
    sqlite3ExprCode(pParse,pEVar2);
    codeCompare(pParse,pExpr_00,pEVar2,0x47,dest,jumpIfNull);
    sqlite3VdbeAddOp(p,0x30,0,0);
    sqlite3VdbeJumpHere(p,iVar3);
    dest = 0;
    jumpIfNull = 1;
    opcode = 0xb;
    goto LAB_0003b82c;
  case 0x42:
  case 0x43:
    sqlite3ExprCode(pParse,pExpr->pLeft);
    jumpIfNull = 1;
LAB_0003b82c:
    sqlite3VdbeAddOp(p,opcode,jumpIfNull,dest);
    break;
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
    sqlite3ExprCode(pParse,pExpr->pLeft);
    sqlite3ExprCode(pParse,pExpr->pRight);
    codeCompare(pParse,pExpr->pLeft,pExpr->pRight,opcode,dest,jumpIfNull);
  }
  pParse->ckOffset = iVar1;
  return;
}



