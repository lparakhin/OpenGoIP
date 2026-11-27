/* FUNCTION exprAnalyzeAll @ 000526c4 */

void __regparm2 exprAnalyzeAll(SrcList *pTabList,ExprMaskSet *pMaskSet,WhereClause *pWC)

{
  int idxTerm;
  SrcList *pTabList_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  idxTerm = pWC->nTerm;
  while (idxTerm = idxTerm + -1, -1 < idxTerm) {
    exprAnalyze(pTabList,pMaskSet,pWC,idxTerm);
  }
  return;
}



