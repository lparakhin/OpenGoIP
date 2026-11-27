/* FUNCTION binaryCompareCollSeq @ 00039414 */

CollSeq * __regparm2 binaryCompareCollSeq(Parse *pParse,Expr *pLeft,Expr *pRight)

{
  CollSeq *pCVar1;
  
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)] */
  pCVar1 = sqlite3ExprCollSeq(pParse,pLeft);
  if (pCVar1 == (CollSeq *)0x0) {
    pCVar1 = sqlite3ExprCollSeq(pParse,pRight);
    return pCVar1;
  }
  return pCVar1;
}



