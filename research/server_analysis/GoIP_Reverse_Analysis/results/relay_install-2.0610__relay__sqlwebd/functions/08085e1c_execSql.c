/* FUNCTION execSql @ 08085e1c */

int32_t execSql(sqlite3 *db,char *zSql)

{
  int32_t iVar1;
  sqlite3_stmt *pStmt;
  
  iVar1 = sqlite3_prepare(db,zSql,-1,&pStmt,(char **)0x0);
  if (iVar1 == 0) {
    do {
      iVar1 = sqlite3_step(pStmt);
    } while (iVar1 == 100);
    iVar1 = sqlite3_finalize(pStmt);
  }
  else {
    iVar1 = sqlite3_errcode(db);
  }
  return iVar1;
}



