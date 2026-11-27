/* FUNCTION sqliteAuthBadReturnCode @ 0002da48 */

void __regparm3 sqliteAuthBadReturnCode(Parse *pParse,int rc)

{
  sqlite3ErrorMsg(pParse,
                  "illegal return value (%d) from the authorization function - should be SQLITE_OK, SQLITE_IGNORE, or SQLITE_DENY"
                  ,rc);
  pParse->rc = 1;
  return;
}



