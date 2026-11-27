/* FUNCTION setJoinExpr @ 080725e4 */

void setJoinExpr(Expr *p,int32_t iTable)

{
  for (; p != (Expr *)0x0; p = p->pRight) {
    p->flags = p->flags | 1;
    p->iRightJoinTable = iTable;
    setJoinExpr(p->pLeft,iTable);
  }
  return;
}



