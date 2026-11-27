/* FUNCTION sqlite3Detach @ 000566a0 */

void sqlite3Detach(Parse *pParse,Expr *pDbname)

{
  codeAttach(pParse,0x19,"sqlite_detach",1,pDbname,(Expr *)0x0,(Expr *)0x0,pDbname);
  return;
}



