/* FUNCTION execSql @ 0005be8c */

int __regparm3 execSql(sqlite3 *db,char *zSql)

{
  int iVar1;
  sqlite3_stmt *pStmt;
  
  iVar1 = sqlite3_prepare(db,zSql,-1,&pStmt,(char **)0x0);
  if (iVar1 != 0) {
    iVar1 = sqlite3_errcode(db);
    return iVar1;
  }
  do {
    iVar1 = sqlite3_step(pStmt);
  } while (iVar1 == 100);
  iVar1 = sqlite3_finalize(pStmt);
  return iVar1;
}



