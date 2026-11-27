/* FUNCTION exprCommute @ 0807d81c */

void exprCommute(Expr *pExpr)

{
  Expr *pEVar1;
  Expr *pEVar2;
  CollSeq *pCVar3;
  CollSeq *pCVar4;
  
                    /* Unresolved local var: CollSeq * t@[DW_OP_reg3(EBX)] */
  pEVar1 = pExpr->pLeft;
  pEVar2 = pExpr->pRight;
  pCVar3 = pEVar1->pColl;
  pCVar4 = pEVar2->pColl;
                    /* Unresolved local var: Expr * t@[???] */
  pExpr->pRight = pEVar1;
  pEVar2->pColl = pCVar3;
  pEVar1->pColl = pCVar4;
  pExpr->pLeft = pEVar2;
  if (0x4c < pExpr->op) {
    pExpr->op = (pExpr->op + 0xb3 ^ 2) + 0x4d;
  }
  return;
}



