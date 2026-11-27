/* FUNCTION sqlite3ExprCollSeq @ 08067018 */

CollSeq * sqlite3ExprCollSeq(Parse *pParse,Expr *pExpr)

{
  int32_t iVar1;
  CollSeq *pColl;
  
  for (; pColl = (CollSeq *)0x0, pExpr != (Expr *)0x0; pExpr = pExpr->pLeft) {
    pColl = pExpr->pColl;
    if (((pExpr->op != '\x1c') && (pExpr->op != '&')) || (pColl != (CollSeq *)0x0)) break;
  }
  iVar1 = sqlite3CheckCollSeq(pParse,pColl);
  return (CollSeq *)((uint)pColl & (iVar1 != 0) - 1);
}



