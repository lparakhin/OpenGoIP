/* FUNCTION sqlite3ErrorClear @ 00027190 */

void sqlite3ErrorClear(Parse *pParse)

{
  sqlite3FreeX(pParse->zErrMsg);
  pParse->zErrMsg = (char *)0x0;
  pParse->nErr = 0;
  return;
}



