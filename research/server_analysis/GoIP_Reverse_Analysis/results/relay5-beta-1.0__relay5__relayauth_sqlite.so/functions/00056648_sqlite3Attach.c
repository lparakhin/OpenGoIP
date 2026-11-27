/* FUNCTION sqlite3Attach @ 00056648 */

void sqlite3Attach(Parse *pParse,Expr *p,Expr *pDbname,Expr *pKey)

{
  codeAttach(pParse,0x18,"sqlite_attach",3,p,p,pDbname,pKey);
  return;
}



