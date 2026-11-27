/* FUNCTION whereClauseInit @ 0807d9fc */

void whereClauseInit(WhereClause *pWC,Parse *pParse)

{
  pWC->pParse = pParse;
  pWC->nTerm = 0;
  pWC->nSlot = 10;
  pWC->a = pWC->aStatic;
  return;
}



