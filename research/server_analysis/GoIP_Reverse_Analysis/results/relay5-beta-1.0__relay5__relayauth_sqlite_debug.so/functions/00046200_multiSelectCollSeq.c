/* FUNCTION multiSelectCollSeq @ 00046200 */

CollSeq * __regparm2 multiSelectCollSeq(Parse *pParse,Select *p,int iCol)

{
  CollSeq *pCVar1;
  
                    /* Unresolved local var: CollSeq * pRet@[DW_OP_reg0(EAX)] */
  if (p->pPrior != (Select *)0x0) {
    pCVar1 = multiSelectCollSeq(pParse,p->pPrior,iCol);
    if (pCVar1 != (CollSeq *)0x0) {
      return pCVar1;
    }
  }
  pCVar1 = sqlite3ExprCollSeq(pParse,p->pEList->a[iCol].pExpr);
  return pCVar1;
}



