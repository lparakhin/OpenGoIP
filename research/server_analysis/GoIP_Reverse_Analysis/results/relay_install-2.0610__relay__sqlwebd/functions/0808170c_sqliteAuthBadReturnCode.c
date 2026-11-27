/* FUNCTION sqliteAuthBadReturnCode @ 0808170c */

void sqliteAuthBadReturnCode(Parse *pParse,int32_t rc)

{
  sqlite3ErrorMsg(pParse,
                  "illegal return value (%d) from the authorization function - should be SQLITE_OK, SQLITE_IGNORE, or SQLITE_DENY"
                  ,rc);
  pParse->rc = 1;
  return;
}



