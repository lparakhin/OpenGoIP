/* FUNCTION setJoinExpr @ 00045138 */

void __regparm3 setJoinExpr(Expr *p,int iTable)

{
  for (; p != (Expr *)0x0; p = p->pRight) {
    p->flags = p->flags | 1;
    p->iRightJoinTable = iTable;
    setJoinExpr(p->pLeft,iTable);
  }
  return;
}



