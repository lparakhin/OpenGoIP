/* FUNCTION sqlite3DequoteExpr @ 000399a4 */

void sqlite3DequoteExpr(Expr *p)

{
  undefined1 uVar1;
  
  if ((p->flags & 0x40) != 0) {
    return;
  }
  p->flags = p->flags | 0x40;
  if ((p->token).dyn == 0) {
    sqlite3TokenCopy(&p->token,&p->token);
  }
  sqlite3Dequote((char *)(p->token).z);
  return;
}



