/* FUNCTION exprAnalyzeAll @ 0807d9a0 */

void exprAnalyzeAll(SrcList *pTabList,ExprMaskSet *pMaskSet,WhereClause *pWC)

{
  int idxTerm;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  idxTerm = pWC->nTerm;
  while (idxTerm = idxTerm + -1, -1 < idxTerm) {
    exprAnalyze(pTabList,pMaskSet,pWC,idxTerm);
  }
  return;
}



