/* FUNCTION sqlite3ExprDelete @ 0003967c */

void sqlite3ExprDelete(Expr *p)

{
  byte bVar1;
  
  if (p == (Expr *)0x0) {
    return;
  }
  if ((p->span).dyn == 0) {
    bVar1 = (p->token).field_0x4;
  }
  else {
    sqlite3FreeX((p->span).z);
    bVar1 = (p->token).field_0x4;
  }
  if ((bVar1 & 1) != 0) {
    sqlite3FreeX((p->token).z);
  }
  sqlite3ExprDelete(p->pLeft);
  sqlite3ExprDelete(p->pRight);
  sqlite3ExprListDelete(p->pList);
  sqlite3SelectDelete(p->pSelect);
  sqlite3FreeX(p);
  return;
}



