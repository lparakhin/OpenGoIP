/* FUNCTION sqlite3ExprDelete @ 08067a8c */

void sqlite3ExprDelete(Expr *p)

{
  if (p == (Expr *)0x0) {
    return;
  }
  if ((p->span).dyn != 0) {
    sqlite3FreeX((p->span).z);
  }
  if ((p->token).dyn != 0) {
    sqlite3FreeX((p->token).z);
  }
  sqlite3ExprDelete(p->pLeft);
  sqlite3ExprDelete(p->pRight);
  sqlite3ExprListDelete(p->pList);
  sqlite3SelectDelete(p->pSelect);
  sqlite3FreeX(p);
  return;
}



