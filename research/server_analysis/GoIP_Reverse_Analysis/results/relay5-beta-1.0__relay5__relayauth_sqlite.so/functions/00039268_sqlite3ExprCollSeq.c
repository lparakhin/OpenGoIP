/* FUNCTION sqlite3ExprCollSeq @ 00039268 */

CollSeq * sqlite3ExprCollSeq(Parse *pParse,Expr *pExpr)

{
  int iVar1;
  CollSeq *pColl;
  
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg3(EBX)] */
  for (; pColl = (CollSeq *)0x0, pExpr != (Expr *)0x0; pExpr = pExpr->pLeft) {
    pColl = pExpr->pColl;
    if (((pExpr->op != '\x15') && (pExpr->op != '\x1f')) || (pColl != (CollSeq *)0x0)) break;
  }
  iVar1 = sqlite3CheckCollSeq(pParse,pColl);
  if (iVar1 != 0) {
    pColl = (CollSeq *)0x0;
  }
  return pColl;
}



