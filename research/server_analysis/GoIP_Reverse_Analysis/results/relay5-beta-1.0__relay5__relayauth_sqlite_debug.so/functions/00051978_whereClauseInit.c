/* FUNCTION whereClauseInit @ 00051978 */

void __regparm3 whereClauseInit(WhereClause *pWC,Parse *pParse)

{
  pWC->pParse = pParse;
  pWC->nTerm = 0;
  pWC->nSlot = 10;
  pWC->a = pWC->aStatic;
  return;
}



