/* FUNCTION pushOntoSorter @ 08072d78 */

void pushOntoSorter(Parse *pParse,Vdbe *v,ExprList *pOrderBy)

{
  sqlite3ExprCodeExprList(pParse,pOrderBy);
  sqlite3VdbeAddOp(v,0x3d,pOrderBy->iECursor,0);
  sqlite3VdbeAddOp(v,0x69,pOrderBy->nExpr + 1,0);
  sqlite3VdbeAddOp(v,0x3f,pOrderBy->nExpr + 2,0);
  sqlite3VdbeAddOp(v,5,pOrderBy->iECursor,0);
  return;
}



