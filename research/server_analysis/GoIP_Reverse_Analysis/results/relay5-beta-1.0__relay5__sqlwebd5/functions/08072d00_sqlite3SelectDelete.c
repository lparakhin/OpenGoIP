/* FUNCTION sqlite3SelectDelete @ 08072d00 */

void sqlite3SelectDelete(Select *p)

{
  if (p == (Select *)0x0) {
    return;
  }
  sqlite3ExprListDelete(p->pEList);
  sqlite3SrcListDelete(p->pSrc);
  sqlite3ExprDelete(p->pWhere);
  sqlite3ExprListDelete(p->pGroupBy);
  sqlite3ExprDelete(p->pHaving);
  sqlite3ExprListDelete(p->pOrderBy);
  sqlite3SelectDelete(p->pPrior);
  sqlite3ExprDelete(p->pLimit);
  sqlite3ExprDelete(p->pOffset);
  sqlite3FreeX(p);
  return;
}



